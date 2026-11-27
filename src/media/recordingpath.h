// SPDX-FileCopyrightText: 2026 UnionTech Software Technology Co., Ltd.
//
// SPDX-License-Identifier: GPL-3.0-or-later

#ifndef RECORDINGPATH_H
#define RECORDINGPATH_H

#include <QString>

/**
 * @brief 录制中间文件的真实格式路径。
 *
 * 录制先生成 <保存目录>/<文件名>.<ext>.rec，停止后再重命名为最终文件；
 * 封装/编码器仍按外层扩展名选择容器，因此判断格式前先去掉 ".rec" 后缀。
 */
inline QString recordingFormatPath(const QString &path)
{
    static const QString suffix = QStringLiteral(".rec");
    return path.endsWith(suffix, Qt::CaseInsensitive)
            ? path.left(path.size() - suffix.size())
            : path;
}

#endif // RECORDINGPATH_H

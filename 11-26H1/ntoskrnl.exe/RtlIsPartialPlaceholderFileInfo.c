/*
 * XREFs of RtlIsPartialPlaceholderFileInfo
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

NTSTATUS RtlIsPartialPlaceholderFileInfo(
        PVOID InfoBuffer,
        FILE_INFORMATION_CLASS InfoClass,
        PBOOLEAN IsPartialPlaceholder)
{
  __int32 v3; // edx
  __int32 v4; // edx
  __int32 v5; // edx
  __int32 v6; // edx
  int v7; // edx
  int v8; // edx
  int v9; // eax

  if ( InfoClass <= FileStatInformation )
  {
    if ( InfoClass == FileStatInformation )
    {
      goto LABEL_10;
    }
    v3 = InfoClass - 2;
    if ( !v3 )
    {
      goto LABEL_13;
    }
    v4 = v3 - 1;
    if ( !v4 )
    {
      goto LABEL_13;
    }
    v5 = v4 - 32;
    if ( !v5 )
    {
      v9 = *(_DWORD *)InfoBuffer;
      goto LABEL_11;
    }
    v6 = v5 - 2;
    if ( !v6 || (v7 = v6 - 1) == 0 )
    {
LABEL_13:
      v9 = *((_DWORD *)InfoBuffer + 14);
      goto LABEL_11;
    }
    v8 = v7 - 22;
    if ( !v8 || v8 == 3 )
    {
LABEL_10:
      v9 = *((_DWORD *)InfoBuffer + 14);
LABEL_11:
      *IsPartialPlaceholder = (v9 & 0x440000) != 0;
      return 0;
    }
    return STATUS_NOT_SUPPORTED;
  }
  if ( InfoClass == FileStatLxInformation
    || InfoClass == (FileMaximumInformation|FileDirectoryInformation)
    || InfoClass == (FileMaximumInformation|FileFullDirectoryInformation)
    || InfoClass == (FileMaximumInformation|FileBothDirectoryInformation)
    || (unsigned int)(InfoClass - 80) < 2 )
  {
    goto LABEL_10;
  }
  if ( InfoClass < (FileStatInformation|FileModeInformation) )
  {
    return STATUS_NOT_SUPPORTED;
  }
  return STATUS_INVALID_INFO_CLASS;
}

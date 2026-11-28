/*
 * XREFs of IsWorkaroundForDeleteFileOnOldSambaNeeded @ 0x1801EB544
 * Callers:
 *     SHFastDeleteFile @ 0x1801EB778 (SHFastDeleteFile.c)
 * Callees:
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     memset_0 @ 0x180165936 (memset_0.c)
 */

__int64 __fastcall IsWorkaroundForDeleteFileOnOldSambaNeeded(HANDLE hFile)
{
  unsigned int v1; // ebx
  __int64 FsInformation; // [rsp+30h] [rbp-59h] BYREF
  _IO_STATUS_BLOCK IoStatusBlock; // [rsp+38h] [rbp-51h] BYREF
  __int16 FileInformation; // [rsp+50h] [rbp-39h] BYREF
  _BYTE v7[2]; // [rsp+52h] [rbp-37h] BYREF
  int v8; // [rsp+54h] [rbp-35h]
  unsigned __int16 v9; // [rsp+58h] [rbp-31h]

  v1 = 0;
  FsInformation = 0LL;
  IoStatusBlock.Pointer = 0LL;
  IoStatusBlock.Information = 0LL;
  if ( NtQueryVolumeInformationFile(hFile, &IoStatusBlock, &FsInformation, 8u, FileFsDeviceInformation) < 0 )
    return 1;
  if ( (FsInformation & 0x1000000000LL) != 0 )
  {
    FileInformation = 0;
    memset_0(v7, 0, 0x72uLL);
    if ( !GetFileInformationByHandleEx(hFile, FileRemoteProtocolInfo, &FileInformation, 0x74u)
      || v8 != 0x20000
      || v9 < 2u )
    {
      return 1;
    }
  }
  return v1;
}

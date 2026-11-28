/*
 * XREFs of BaseMarkFileForDelete @ 0x180095B20
 * Callers:
 *     ReplaceFileExInternal @ 0x180041BF0 (ReplaceFileExInternal.c)
 *     BasepCopyFileExW @ 0x180045090 (BasepCopyFileExW.c)
 *     BaseCopyStream @ 0x180047104 (BaseCopyStream.c)
 *     BasepCopyCompression @ 0x18007521C (BasepCopyCompression.c)
 *     BasepOpenRestartableFile @ 0x180096C40 (BasepOpenRestartableFile.c)
 *     CreateDirectoryExW @ 0x1800989C0 (CreateDirectoryExW.c)
 * Callees:
 *     __security_check_cookie @ 0x180075A90 (__security_check_cookie.c)
 *     memset_0 @ 0x1800791A8 (memset_0.c)
 */

NTSTATUS __fastcall BaseMarkFileForDelete(HANDLE FileHandle, int a2)
{
  char v4[8]; // [rsp+30h] [rbp-58h] BYREF
  _IO_STATUS_BLOCK IoStatusBlock; // [rsp+38h] [rbp-50h] BYREF
  _BYTE FileInformation[32]; // [rsp+48h] [rbp-40h] BYREF
  int v7; // [rsp+68h] [rbp-20h]

  if ( !a2 )
  {
    v7 = 0;
    NtQueryInformationFile(FileHandle, &IoStatusBlock, FileInformation, 0x28u, FileBasicInformation);
    LOBYTE(a2) = v7;
  }
  if ( (a2 & 1) != 0 )
  {
    memset_0(FileInformation, 0, 0x28uLL);
    v7 = 128;
    NtSetInformationFile(FileHandle, &IoStatusBlock, FileInformation, 0x28u, FileBasicInformation);
  }
  v4[0] = 1;
  return NtSetInformationFile(FileHandle, &IoStatusBlock, v4, 1u, FileDispositionInformation);
}

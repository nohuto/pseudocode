/*
 * XREFs of BasepOpenFileForWrite @ 0x180096A58
 * Callers:
 *     BasepOpenRestartableFile @ 0x180096C40 (BasepOpenRestartableFile.c)
 * Callees:
 *     BaseSetLastNTError @ 0x180020460 (BaseSetLastNTError.c)
 *     CloseHandle @ 0x180020660 (CloseHandle.c)
 *     CreateFileW @ 0x180023690 (CreateFileW.c)
 *     GetLastError @ 0x180024130 (GetLastError.c)
 *     __security_check_cookie @ 0x180075A90 (__security_check_cookie.c)
 *     memset_0 @ 0x1800791A8 (memset_0.c)
 */

__int64 __fastcall BasepOpenFileForWrite(
        LPCWSTR lpFileName,
        DWORD dwFlagsAndAttributes,
        HANDLE hTemplateFile,
        _DWORD *a4)
{
  __int64 v8; // rdi
  int v9; // esi
  HANDLE FileW; // rbx
  HANDLE v11; // rax
  _IO_STATUS_BLOCK IoStatusBlock; // [rsp+40h] [rbp-29h] BYREF
  int FileInformation; // [rsp+50h] [rbp-19h] BYREF
  _BYTE v15[28]; // [rsp+54h] [rbp-15h] BYREF
  int v16; // [rsp+70h] [rbp+7h]

  FileInformation = 0;
  memset_0(v15, 0, 0x24uLL);
  IoStatusBlock.Pointer = 0LL;
  v8 = -1LL;
  IoStatusBlock.Information = 0LL;
  v9 = 0;
  if ( a4 )
    *a4 = 0;
  FileW = CreateFileW(lpFileName, 0xC0010000, 3u, 0LL, 3u, dwFlagsAndAttributes, hTemplateFile);
  if ( FileW == (HANDLE)-1LL )
  {
    if ( GetLastError() != 5 )
      return (__int64)FileW;
    if ( (dwFlagsAndAttributes & 1) == 0 )
      return (__int64)FileW;
    v11 = CreateFileW(lpFileName, 0x80000180, 7u, 0LL, 3u, dwFlagsAndAttributes, 0LL);
    v8 = (__int64)v11;
    if ( v11 == (HANDLE)-1LL )
      return (__int64)FileW;
    v9 = NtQueryInformationFile(v11, &IoStatusBlock, &FileInformation, 0x28u, FileBasicInformation);
    if ( v9 >= 0 && (v16 & 1) != 0 )
    {
      v16 &= ~1u;
      v9 = NtSetInformationFile((HANDLE)v8, &IoStatusBlock, &FileInformation, 0x28u, FileBasicInformation);
      if ( v9 >= 0 )
      {
        FileW = CreateFileW(lpFileName, 0xC0010000, 3u, 0LL, 3u, dwFlagsAndAttributes, hTemplateFile);
        if ( FileW != (HANDLE)-1LL )
        {
          v16 |= 1u;
          v9 = NtSetInformationFile((HANDLE)v8, &IoStatusBlock, &FileInformation, 0x28u, FileBasicInformation);
        }
      }
    }
  }
  if ( a4 )
    *a4 = 1;
  if ( v8 != -1 )
    CloseHandle((HANDLE)v8);
  if ( v9 < 0 )
  {
    BaseSetLastNTError(v9);
    if ( FileW != (HANDLE)-1LL )
    {
      CloseHandle(FileW);
      return -1LL;
    }
  }
  return (__int64)FileW;
}

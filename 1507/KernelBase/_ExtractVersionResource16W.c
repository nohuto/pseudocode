/*
 * XREFs of _ExtractVersionResource16W @ 0x180005CD8
 * Callers:
 *     GetFileVersionInfoExW @ 0x18000DF00 (GetFileVersionInfoExW.c)
 *     GetFileVersionInfoSizeExW @ 0x18000E150 (GetFileVersionInfoSizeExW.c)
 * Callees:
 *     _ExtractVersionResource16WByHandle @ 0x180005D58 (_ExtractVersionResource16WByHandle.c)
 *     SetLastError_0 @ 0x180017390 (SetLastError_0.c)
 *     CloseHandle @ 0x180020660 (CloseHandle.c)
 *     CreateFileW @ 0x180023690 (CreateFileW.c)
 *     GetLastError @ 0x180024130 (GetLastError.c)
 */

__int64 __fastcall ExtractVersionResource16W(const WCHAR *a1)
{
  HANDLE FileW; // rax
  void *v2; // rsi
  unsigned int VersionResource16WByHandle; // edi
  DWORD LastError; // ebx

  FileW = CreateFileW(a1, 0x80000000, 1u, 0LL, 3u, 0x80u, 0LL);
  v2 = FileW;
  if ( FileW == (HANDLE)-1LL )
    return 0LL;
  VersionResource16WByHandle = ExtractVersionResource16WByHandle(FileW);
  LastError = GetLastError();
  CloseHandle(v2);
  SetLastError_0(LastError);
  return VersionResource16WByHandle;
}

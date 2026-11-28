/*
 * XREFs of ?_IsLink@@YAHPEBGK@Z @ 0x180209E14
 * Callers:
 *     PathIsShortcut @ 0x18020D404 (PathIsShortcut.c)
 * Callees:
 *     SHGetFileInfoW_0 @ 0x1800C0FE0 (SHGetFileInfoW_0.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     memset_0 @ 0x180165936 (memset_0.c)
 */

__int64 __fastcall _IsLink(LPCWSTR pszPath, DWORD dwFileAttributes)
{
  UINT v4; // r9d
  UINT uFlags; // eax
  DWORD_PTR v6; // rax
  unsigned int v7; // ecx
  SHFILEINFOW psfi; // [rsp+30h] [rbp-2D8h] BYREF

  memset_0(&psfi, 0, sizeof(psfi));
  uFlags = 133120;
  psfi.dwAttributes = 0x10000;
  if ( dwFileAttributes != -1 )
    uFlags = 133136;
  v6 = SHGetFileInfoW_0(pszPath, dwFileAttributes, &psfi, v4, uFlags);
  v7 = 0;
  if ( v6 )
    return (psfi.dwAttributes & 0x10000) != 0;
  return v7;
}

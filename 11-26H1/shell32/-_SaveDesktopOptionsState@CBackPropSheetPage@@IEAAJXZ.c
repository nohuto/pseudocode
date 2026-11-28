/*
 * XREFs of ?_SaveDesktopOptionsState@CBackPropSheetPage@@IEAAJXZ @ 0x180510308
 * Callers:
 *     ?OnApply@CBackPropSheetPage@@UEAAJW4tagPropPageOnApply@@@Z @ 0x18050E7D0 (-OnApply@CBackPropSheetPage@@UEAAJW4tagPropPageOnApply@@@Z.c)
 * Callees:
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x180014970 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 */

__int64 __fastcall CBackPropSheetPage::_SaveDesktopOptionsState(CBackPropSheetPage *this)
{
  int v1; // r12d
  __int64 v2; // rdi
  signed int v4; // ebp
  char *v5; // r15
  HWND ShellWindow; // rax
  __int64 v8; // [rsp+30h] [rbp-488h]
  const WCHAR *v9; // [rsp+38h] [rbp-480h]
  WCHAR pszSubKey[264]; // [rsp+40h] [rbp-478h] BYREF
  WCHAR v11[264]; // [rsp+250h] [rbp-268h] BYREF

  v1 = 0;
  v2 = 0LL;
  v8 = 0LL;
  do
  {
    StringCchPrintfW(
      pszSubKey,
      0x104uLL,
      L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\HideDesktopIcons\\%s",
      off_180626A20[v2]);
    v4 = 0;
    v5 = (char *)this + 48 * v2;
    do
    {
      if ( *(_DWORD *)&v5[8 * v4 + 5300] )
      {
        v9 = (&off_180626B78)[4 * v4];
        SHSetValueW(HKEY_CURRENT_USER, pszSubKey, v9, 4u, (char *)this + 48 * v2 + 8 * v4 + 5296, 4u);
        *(_DWORD *)&v5[8 * v4 + 5300] = 0;
        v1 = 1;
        if ( dword_180626B88[8 * v4] )
        {
          if ( (*((_DWORD *)this + 2 * v4 + 1349) & 0x100000) != 0 && !*(_DWORD *)&v5[8 * v4 + 5296] )
          {
            StringCchPrintfW(
              v11,
              0x104uLL,
              L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\CLSID\\%s\\ShellFolder",
              v9);
            *((_DWORD *)this + 2 * v4 + 1349) &= ~0x100000u;
            SHSetValueW(HKEY_CURRENT_USER, v11, L"Attributes", 4u, (char *)this + 8 * v4 + 5396, 4u);
          }
        }
      }
      ++v4;
    }
    while ( (unsigned int)v4 < 6 );
    v2 = v8 + 1;
    v8 = v2;
  }
  while ( v2 != 2 );
  if ( v1 )
  {
    ShellWindow = GetShellWindow();
    PostMessageW(ShellWindow, 0x111u, 0xA220uLL, 0LL);
  }
  *((_DWORD *)this + 1348) = 0;
  return 0LL;
}

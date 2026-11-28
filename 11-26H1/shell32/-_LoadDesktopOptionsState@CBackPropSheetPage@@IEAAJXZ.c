/*
 * XREFs of ?_LoadDesktopOptionsState@CBackPropSheetPage@@IEAAJXZ @ 0x18050FBF4
 * Callers:
 *     ?_LoadState@CBackPropSheetPage@@IEAAJXZ @ 0x18050FF00 (-_LoadState@CBackPropSheetPage@@IEAAJXZ.c)
 * Callees:
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x180014970 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 */

__int64 __fastcall CBackPropSheetPage::_LoadDesktopOptionsState(CBackPropSheetPage *this)
{
  int v1; // esi
  signed int v3; // r15d
  char *v4; // r13
  wchar_t *v5; // r12
  int v7; // [rsp+30h] [rbp-488h]
  DWORD pcbData[3]; // [rsp+34h] [rbp-484h] BYREF
  WCHAR pszKey[264]; // [rsp+40h] [rbp-478h] BYREF
  WCHAR pwszKey[264]; // [rsp+250h] [rbp-268h] BYREF

  v1 = 0;
  v7 = 0;
  do
  {
    StringCchPrintfW(
      pszKey,
      0x104uLL,
      L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\HideDesktopIcons\\%s",
      off_180626A20[v1]);
    v3 = 0;
    v4 = (char *)this + 48 * (unsigned int)v1;
    do
    {
      v5 = (&off_180626B78)[4 * v3];
      if ( !*(_DWORD *)&v4[8 * v3 + 5300] )
      {
        *(_DWORD *)&v4[8 * v3 + 5296] = SHRegGetBoolValueFromHKCUHKLM(pszKey, (&off_180626B78)[4 * v3], 0);
        *(_DWORD *)&v4[8 * v3 + 5300] = 0;
      }
      if ( dword_180626B88[8 * v3] && v1 == 1 )
      {
        pcbData[0] = 4;
        StringCchPrintfW(
          pwszKey,
          0x104uLL,
          L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\CLSID\\%s\\ShellFolder",
          v5);
        if ( SHRegGetValueFromHKCUHKLM(pwszKey, L"Attributes", 0xFFFF, 0LL, (char *)this + 8 * v3 + 5396, pcbData) )
          *((_DWORD *)this + 2 * v3 + 1349) = 0;
        if ( (*((_DWORD *)this + 2 * v3 + 1349) & 0x100000) != 0 )
        {
          *((_DWORD *)this + 2 * v3 + 1324) = 1;
          *((_DWORD *)this + 2 * v3 + 1336) = 1;
        }
      }
      if ( dword_180626B8C[8 * v3] && v1 == 1 && (unsigned int)IsNonEnumPolicySet((&off_180626B80)[4 * v3]) )
      {
        *((_DWORD *)this + 2 * v3 + 1350) = 1;
        *((_DWORD *)this + 2 * v3 + 1324) = 1;
        *((_DWORD *)this + 2 * v3 + 1336) = 1;
      }
      ++v3;
    }
    while ( (unsigned int)v3 < 6 );
    v1 = v7 + 1;
    v7 = v1;
  }
  while ( v1 <= 1 );
  return 0LL;
}

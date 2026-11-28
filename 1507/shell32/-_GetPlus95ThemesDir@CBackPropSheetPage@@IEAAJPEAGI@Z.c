/*
 * XREFs of ?_GetPlus95ThemesDir@CBackPropSheetPage@@IEAAJPEAGI@Z @ 0x1804C2908
 * Callers:
 *     ?_SizeCheckerThreadProc@CBackPropSheetPage@@IEAAKXZ @ 0x1804C3BAC (-_SizeCheckerThreadProc@CBackPropSheetPage@@IEAAKXZ.c)
 * Callees:
 *     SHRegGetStringExW @ 0x1800B28F0 (SHRegGetStringExW.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 */

LSTATUS __fastcall CBackPropSheetPage::_GetPlus95ThemesDir(CBackPropSheetPage *this, unsigned __int16 *a2)
{
  LSTATUS result; // eax
  LPWSTR FileNameW; // rax
  WCHAR Buffer[264]; // [rsp+30h] [rbp-228h] BYREF

  result = SHRegGetStringExW(HKEY_LOCAL_MACHINE, L"Software\\Microsoft\\Plus!\\Setup", L"DestPath", 2u, a2, 0x104u);
  if ( result >= 0 )
  {
    FileNameW = PathFindFileNameW(a2);
    if ( FileNameW )
      *FileNameW = 0;
    LoadStringW(g_hinst, 0x76A6u, Buffer, 260);
    return PathCchAppend(a2, 0x104uLL, Buffer);
  }
  return result;
}

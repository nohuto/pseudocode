/*
 * XREFs of ?_GetKidsThemesDir@CBackPropSheetPage@@IEAAJPEAGI@Z @ 0x18050F778
 * Callers:
 *     ?_SizeCheckerThreadProc@CBackPropSheetPage@@IEAAKXZ @ 0x180510B84 (-_SizeCheckerThreadProc@CBackPropSheetPage@@IEAAKXZ.c)
 * Callees:
 *     ?SHRegGetStringEx@@YAJPEAUHKEY__@@PEBG1HPEAGK@Z @ 0x1801185D0 (-SHRegGetStringEx@@YAJPEAUHKEY__@@PEBG1HPEAGK@Z.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 */

HRESULT __fastcall CBackPropSheetPage::_GetKidsThemesDir(CBackPropSheetPage *this, unsigned __int16 *a2)
{
  HRESULT result; // eax
  WCHAR Buffer[264]; // [rsp+30h] [rbp-228h] BYREF

  result = SHRegGetStringEx(
             HKEY_LOCAL_MACHINE,
             L"Software\\Microsoft\\Microsoft Kids\\Kids Plus!",
             L"InstallDir",
             2u,
             a2,
             0x104u);
  if ( result >= 0 )
  {
    result = PathCchAppend(a2, 0x104uLL, L"Plus! for Kids");
    if ( result >= 0 )
    {
      LoadStringW(g_hinst, 0x76A6u, Buffer, 260);
      return PathCchAppend(a2, 0x104uLL, Buffer);
    }
  }
  return result;
}

/*
 * XREFs of ?_IconGetRegValueString@@YAHHPEBU_GUID@@PEBG1PEAGI@Z @ 0x18050DA7C
 * Callers:
 *     ?_CreateListView@CDesktopIconPropSheetPage@@IEAAPEAUHWND__@@PEAU2@@Z @ 0x1804F8C54 (-_CreateListView@CDesktopIconPropSheetPage@@IEAAPEAUHWND__@@PEAU2@@Z.c)
 *     ?_LoadIconState@CBackPropSheetPage@@IEAAJXZ @ 0x18050FDDC (-_LoadIconState@CBackPropSheetPage@@IEAAJXZ.c)
 * Callees:
 *     ?SHRegGetStringEx@@YAJPEAUHKEY__@@PEBG1HPEAGK@Z @ 0x1801185D0 (-SHRegGetStringEx@@YAJPEAUHKEY__@@PEBG1HPEAGK@Z.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     ?SHLoadLegacyRegUIStringW@@YAJPEAUHKEY__@@PEBGPEAGI@Z @ 0x18035C464 (-SHLoadLegacyRegUIStringW@@YAJPEAUHKEY__@@PEBGPEAGI@Z.c)
 */

_BOOL8 __fastcall _IconGetRegValueString(
        int a1,
        const struct _GUID *a2,
        const unsigned __int16 *a3,
        const unsigned __int16 *a4,
        unsigned __int16 *a5)
{
  const unsigned __int16 *v9; // rdx
  BOOL v10; // ebx
  int String; // eax
  HKEY hKey; // [rsp+30h] [rbp-38h] BYREF

  hKey = 0LL;
  if ( (int)SHRegGetCLSIDKey(a2, a3, 1LL, 0LL, 1, &hKey) >= 0
    || (v10 = 0, (int)SHRegGetCLSIDKey(a2, a3, 0LL, 0LL, 1, &hKey) >= 0) )
  {
    if ( a1 )
      String = SHLoadLegacyRegUIStringW(hKey, v9, a5);
    else
      String = SHRegGetStringEx(hKey, 0LL, a4, 2u, a5, 0x104u);
    v10 = String >= 0;
    RegCloseKey(hKey);
  }
  return v10;
}

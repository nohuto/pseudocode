/*
 * XREFs of SHLoadLegacyRegUIStringW @ 0x1804F1900
 * Callers:
 *     ?_AddStatic@CFindExtensionsMenu@@AEAAIPEAUHMENU__@@IIPEAUHKEY__@@@Z @ 0x180291068 (-_AddStatic@CFindExtensionsMenu@@AEAAIPEAUHMENU__@@IIPEAUHKEY__@@@Z.c)
 *     ?_IconGetRegValueString@@YAHHPEBU_GUID@@PEBG1PEAGI@Z @ 0x1804BCDF4 (-_IconGetRegValueString@@YAHHPEBU_GUID@@PEBG1PEAGI@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall SHLoadLegacyRegUIStringW(__int64 a1, __int64 a2, _WORD *a3)
{
  int v5; // edi

  *a3 = 0;
  v5 = SHLoadRegUIStringW(a1, L"LocalizedString", a3, 260LL);
  if ( v5 < 0 || !*a3 )
    return (unsigned int)SHLoadRegUIStringW(a1, &pvParam, a3, 260LL);
  return (unsigned int)v5;
}

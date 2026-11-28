/*
 * XREFs of ?GetAccentFlags@CAccentResources@@SAKI@Z @ 0x180298854
 * Callers:
 *     ?_RebuildScene@CAccentBackground@@AEAAJIW4StartMotionBackgroundFlags@@@Z @ 0x18029A100 (-_RebuildScene@CAccentBackground@@AEAAJIW4StartMotionBackgroundFlags@@@Z.c)
 *     ?OnListenedPropertyChanged@CLauncherPersonalizeUI@@EEAAXPEAVElement@DirectUI@@PEBUPropertyInfo@3@HPEAVValue@3@2@Z @ 0x1804550C0 (-OnListenedPropertyChanged@CLauncherPersonalizeUI@@EEAAXPEAVElement@DirectUI@@PEBUPropertyInfo@3.c)
 *     ?_InitAccentBackgroundButton@CLauncherPersonalizeUI@@AEAAJPEAVTouchButton@DirectUI@@HHHW4UIGroupState@@@Z @ 0x1804563D8 (-_InitAccentBackgroundButton@CLauncherPersonalizeUI@@AEAAJPEAVTouchButton@DirectUI@@HHHW4UIGroup.c)
 * Callees:
 *     ?IsMotionAccentId@CAccentResources@@SA_NI@Z @ 0x18028F2AC (-IsMotionAccentId@CAccentResources@@SA_NI@Z.c)
 *     ?GetAccentIndex@CAccentResources@@SAII@Z @ 0x18029888C (-GetAccentIndex@CAccentResources@@SAII@Z.c)
 */

__int64 __fastcall CAccentResources::GetAccentFlags(int a1)
{
  unsigned int v1; // ecx
  unsigned int v2; // r9d

  if ( CAccentResources::IsMotionAccentId(a1) )
    return *((unsigned int *)&unk_18068CE3C + 16 * (unsigned __int64)CAccentResources::GetAccentIndex(v1));
  return v2;
}

/*
 * XREFs of ?GetMotionAccentResources@CAccentResources@@SAJIPEAPEBG0PEAI0@Z @ 0x1802988D4
 * Callers:
 *     ?_RebuildScene@CAccentBackground@@AEAAJIW4StartMotionBackgroundFlags@@@Z @ 0x18029A100 (-_RebuildScene@CAccentBackground@@AEAAJIW4StartMotionBackgroundFlags@@@Z.c)
 *     ?_InitAccentBackgroundButton@CLauncherPersonalizeUI@@AEAAJPEAVTouchButton@DirectUI@@HHHW4UIGroupState@@@Z @ 0x1804563D8 (-_InitAccentBackgroundButton@CLauncherPersonalizeUI@@AEAAJPEAVTouchButton@DirectUI@@HHHW4UIGroup.c)
 * Callees:
 *     ?IsMotionAccentId@CAccentResources@@SA_NI@Z @ 0x18028F2AC (-IsMotionAccentId@CAccentResources@@SA_NI@Z.c)
 *     ?GetAccentIndex@CAccentResources@@SAII@Z @ 0x18029888C (-GetAccentIndex@CAccentResources@@SAII@Z.c)
 */

__int64 __fastcall CAccentResources::GetMotionAccentResources(
        int a1,
        const unsigned __int16 **a2,
        const unsigned __int16 **a3,
        unsigned int *a4,
        const unsigned __int16 **a5)
{
  int v8; // ecx
  unsigned int v9; // r11d
  unsigned __int64 v10; // rdx

  *a2 = 0LL;
  *a3 = 0LL;
  *a4 = 0;
  *a5 = 0LL;
  if ( CAccentResources::IsMotionAccentId(a1) )
  {
    v10 = (unsigned __int64)(unsigned int)CAccentResources::GetAccentIndex(v8) << 6;
    *a2 = *(const unsigned __int16 **)((char *)&unk_18068CE00 + v10 + 8);
    *a3 = *(const unsigned __int16 **)((char *)&unk_18068CE00 + v10 + 16);
    *a4 = *(_DWORD *)((char *)&unk_18068CE00 + v10 + 24);
    *a5 = *(const unsigned __int16 **)((char *)&unk_18068CE00 + v10 + 32);
  }
  return v9;
}

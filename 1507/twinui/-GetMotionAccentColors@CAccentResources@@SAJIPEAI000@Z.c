/*
 * XREFs of ?GetMotionAccentColors@CAccentResources@@SAJIPEAI000@Z @ 0x180454378
 * Callers:
 *     ?OnListenedPropertyChanged@CLauncherPersonalizeUI@@EEAAXPEAVElement@DirectUI@@PEBUPropertyInfo@3@HPEAVValue@3@2@Z @ 0x1804550C0 (-OnListenedPropertyChanged@CLauncherPersonalizeUI@@EEAAXPEAVElement@DirectUI@@PEBUPropertyInfo@3.c)
 *     ?_SelectAccent@CLauncherPersonalizeUI@@AEAAJH@Z @ 0x18045871C (-_SelectAccent@CLauncherPersonalizeUI@@AEAAJH@Z.c)
 * Callees:
 *     ?IsMotionAccentId@CAccentResources@@SA_NI@Z @ 0x18028F2AC (-IsMotionAccentId@CAccentResources@@SA_NI@Z.c)
 *     ?GetAccentIndex@CAccentResources@@SAII@Z @ 0x18029888C (-GetAccentIndex@CAccentResources@@SAII@Z.c)
 */

__int64 __fastcall CAccentResources::GetMotionAccentColors(
        int a1,
        unsigned int *a2,
        unsigned int *a3,
        unsigned int *a4,
        unsigned int *a5)
{
  int v8; // ecx
  unsigned int v9; // r11d
  unsigned __int64 v10; // rdx
  unsigned int v11; // eax

  *a2 = 0;
  *a3 = 0;
  *a4 = 0;
  *a5 = 0;
  if ( CAccentResources::IsMotionAccentId(a1) )
  {
    v10 = (unsigned __int64)(unsigned int)CAccentResources::GetAccentIndex(v8) << 6;
    v11 = *(_DWORD *)((char *)&unk_1806A12D0 + v10 + 40);
    *a3 = *(_DWORD *)((char *)&unk_1806A12D0 + v10 + 44);
    *a4 = *(_DWORD *)((char *)&unk_1806A12D0 + v10 + 48);
    *a5 = *(_DWORD *)((char *)&unk_1806A12D0 + v10 + 52);
    *a2 = v11;
  }
  return v9;
}

/*
 * XREFs of ?ForEachGroup@CTileLayout@@UEAAXP6A_N_K_J@Z1@Z @ 0x180594C50
 * Callers:
 *     ?ForEachGroup@CTileLayout@@W7EAAXP6A_N_K_J@Z1@Z @ 0x180161780 (-ForEachGroup@CTileLayout@@W7EAAXP6A_N_K_J@Z1@Z.c)
 * Callees:
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ?GetAdjacent@?$CTileLayoutContainer@VCTileLayoutGroup@@@@QEAAJAEB_KW4GRID_LAYOUT_ENUMERATION_DIRECTION@@W4GRID_LAYOUT_ENUMERATION_OPTIONS@@PEA_K@Z @ 0x180594E6C (-GetAdjacent@-$CTileLayoutContainer@VCTileLayoutGroup@@@@QEAAJAEB_KW4GRID_LAYOUT_ENUMERATION_DIR.c)
 *     ?GetFirst@?$CTileLayoutContainer@VCTileLayoutGroup@@@@QEBAJPEA_K@Z @ 0x180595668 (-GetFirst@-$CTileLayoutContainer@VCTileLayoutGroup@@@@QEBAJPEA_K@Z.c)
 */

void __fastcall CTileLayout::ForEachGroup(
        CTileLayout *this,
        unsigned __int8 (__fastcall *a2)(__int64, __int64),
        __int64 a3,
        __int64 a4)
{
  int v4; // esi
  int i; // eax
  __int64 v8; // rbx
  __int64 v9; // [rsp+50h] [rbp+8h] BYREF
  __int64 v10; // [rsp+68h] [rbp+20h] BYREF

  v4 = (_DWORD)this + 64;
  for ( i = CTileLayoutContainer<CTileLayoutGroup>::GetFirst((char *)this + 64, &v9, a3, a4);
        i >= 0;
        i = CTileLayoutContainer<CTileLayoutGroup>::GetAdjacent(v4, (unsigned int)&v10, 0, 0, (__int64)&v9) )
  {
    v8 = v9;
    if ( !a2(v9, a3) )
      break;
    v10 = v8;
  }
}

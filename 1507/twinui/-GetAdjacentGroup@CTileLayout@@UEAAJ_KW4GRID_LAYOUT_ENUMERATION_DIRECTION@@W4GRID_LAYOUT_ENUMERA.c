/*
 * XREFs of ?GetAdjacentGroup@CTileLayout@@UEAAJ_KW4GRID_LAYOUT_ENUMERATION_DIRECTION@@W4GRID_LAYOUT_ENUMERATION_OPTIONS@@PEA_K@Z @ 0x180594F30
 * Callers:
 *     ?GetAdjacentGroup@CTileLayout@@W7EAAJ_KW4GRID_LAYOUT_ENUMERATION_DIRECTION@@W4GRID_LAYOUT_ENUMERATION_OPTIONS@@PEA_K@Z @ 0x1801617C0 (-GetAdjacentGroup@CTileLayout@@W7EAAJ_KW4GRID_LAYOUT_ENUMERATION_DIRECTION@@W4GRID_LAYOUT_ENUMER.c)
 * Callees:
 *     ?GetAdjacent@?$CTileLayoutContainer@VCTileLayoutGroup@@@@QEAAJAEB_KW4GRID_LAYOUT_ENUMERATION_DIRECTION@@W4GRID_LAYOUT_ENUMERATION_OPTIONS@@PEA_K@Z @ 0x180594E6C (-GetAdjacent@-$CTileLayoutContainer@VCTileLayoutGroup@@@@QEAAJAEB_KW4GRID_LAYOUT_ENUMERATION_DIR.c)
 */

__int64 __fastcall CTileLayout::GetAdjacentGroup(__int64 a1, __int64 a2, __int64 a3, char a4, _QWORD *a5)
{
  __int64 v6; // [rsp+48h] [rbp+10h] BYREF

  v6 = a2;
  return CTileLayoutContainer<CTileLayoutGroup>::GetAdjacent((_QWORD *)(a1 + 64), (__int64)&v6, a3, a4, a5);
}

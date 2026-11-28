/*
 * XREFs of ?GetTotalHeightFromRows@CTileLayout@@UEAAII@Z @ 0x180117E70
 * Callers:
 *     ?GetHeightForRowCount@CStartMenuHost@@UEAAII@Z @ 0x180121600 (-GetHeightForRowCount@CStartMenuHost@@UEAAII@Z.c)
 *     ?GetTotalHeightFromRows@CTileLayout@@W7EAAII@Z @ 0x180161AB0 (-GetTotalHeightFromRows@CTileLayout@@W7EAAII@Z.c)
 * Callees:
 *     ?HeightFromCells@CTileLayoutMetrics@@QEBA?AUCTileLayoutSize1D@@H@Z @ 0x1801185E4 (-HeightFromCells@CTileLayoutMetrics@@QEBA-AUCTileLayoutSize1D@@H@Z.c)
 */

__int64 __fastcall CTileLayout::GetTotalHeightFromRows(CTileLayout *this, int a2)
{
  __int64 v2; // rax
  _DWORD *v3; // r9
  char v5; // [rsp+30h] [rbp+8h] BYREF

  v2 = CTileLayoutMetrics::HeightFromCells((char *)this + 108, &v5, (unsigned int)(a2 * *((_DWORD *)this + 41)));
  return (unsigned int)(v3[26] + v3[34] + v3[35] + *(_DWORD *)(v2 + 4));
}

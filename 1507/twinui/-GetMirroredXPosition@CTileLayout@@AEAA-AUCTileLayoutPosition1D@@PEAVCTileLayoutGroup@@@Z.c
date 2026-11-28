/*
 * XREFs of ?GetMirroredXPosition@CTileLayout@@AEAA?AUCTileLayoutPosition1D@@PEAVCTileLayoutGroup@@@Z @ 0x1805963F8
 * Callers:
 *     _lambda_3fe8b81286084d6b1a87e4583440b00a_::operator() @ 0x180593298 (_lambda_3fe8b81286084d6b1a87e4583440b00a_--operator().c)
 *     ?GetItemData@CTileLayout@@UEAAJIW4GRID_LAYOUT_COORDINATE_SPACE@@PEAVCTileLayoutData@@PEAUCRect@Geometry@@2@Z @ 0x180595B20 (-GetItemData@CTileLayout@@UEAAJIW4GRID_LAYOUT_COORDINATE_SPACE@@PEAVCTileLayoutData@@PEAUCRect@G.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CTileLayout::GetMirroredXPosition(__int64 a1, __int64 a2, __int64 a3)
{
  bool v3; // zf
  __int64 v4; // rax
  __int64 v6; // [rsp+8h] [rbp+8h]

  v3 = *(_DWORD *)(a1 + 24) == 1;
  v4 = *(_QWORD *)(a3 + 76);
  *(_QWORD *)a2 = v4;
  if ( v3 )
  {
    LODWORD(v6) = v4;
    HIDWORD(v6) = *(_DWORD *)(a1 + 496) - HIDWORD(*(_QWORD *)(a3 + 84)) - *(_DWORD *)(a2 + 4);
    *(_QWORD *)a2 = v6;
  }
  return a2;
}

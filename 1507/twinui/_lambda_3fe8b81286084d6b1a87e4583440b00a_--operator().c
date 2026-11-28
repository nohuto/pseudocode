/*
 * XREFs of _lambda_3fe8b81286084d6b1a87e4583440b00a_::operator() @ 0x180593298
 * Callers:
 *     ?GetAdjacentItemFromPoint@CTileLayout@@UEAAJAEBUCPoint@Geometry@@_N1W4GRID_LAYOUT_ENUMERATION_DIRECTION@@PEAI@Z @ 0x180594FC0 (-GetAdjacentItemFromPoint@CTileLayout@@UEAAJAEBUCPoint@Geometry@@_N1W4GRID_LAYOUT_ENUMERATION_DI.c)
 * Callees:
 *     __security_check_cookie @ 0x18013ABF0 (__security_check_cookie.c)
 *     ?GetMirroredBoundsPixels@CTileLayout@@AEAA?AUCRect@Geometry@@PEAVCTileLayoutGroup@@@Z @ 0x1805963B4 (-GetMirroredBoundsPixels@CTileLayout@@AEAA-AUCRect@Geometry@@PEAVCTileLayoutGroup@@@Z.c)
 *     ?GetMirroredXPosition@CTileLayout@@AEAA?AUCTileLayoutPosition1D@@PEAVCTileLayoutGroup@@@Z @ 0x1805963F8 (-GetMirroredXPosition@CTileLayout@@AEAA-AUCTileLayoutPosition1D@@PEAVCTileLayoutGroup@@@Z.c)
 *     ?GetAdjacentItemFromPoint@CTileLayoutGroup@@QEAAJAEBUCPoint@Geometry@@W4GRID_LAYOUT_ENUMERATION_DIRECTION@@AEBVCTileLayoutMetrics@@AEBUCTileLayoutConstraints@@W4GRID_LAYOUT_DIRECTION@@PEAI@Z @ 0x18059B490 (-GetAdjacentItemFromPoint@CTileLayoutGroup@@QEAAJAEBUCPoint@Geometry@@W4GRID_LAYOUT_ENUMERATION_.c)
 */

__int64 __fastcall lambda_3fe8b81286084d6b1a87e4583440b00a_::operator()(__int64 a1, __int64 a2, __int64 a3)
{
  _DWORD *v5; // r11
  int v6; // r9d
  __int64 result; // rax
  int v8; // ecx
  __int64 MirroredXPosition; // rax
  __int64 v10; // r8
  int v11; // r9d
  __int64 v12; // r11
  __int64 v13; // [rsp+40h] [rbp-28h] BYREF
  int v14; // [rsp+48h] [rbp-20h] BYREF
  int v15; // [rsp+50h] [rbp-18h]

  CTileLayout::GetMirroredBoundsPixels(*(_QWORD *)a1, &v14, a3);
  v13 = **(_QWORD **)(a1 + 8);
  v6 = v13;
  HIDWORD(v13) -= v5[136];
  if ( !**(_BYTE **)(a1 + 16) && (int)v13 >= v15 && (int)v13 < v15 + v5[47] )
    v6 = v15 - 1;
  result = *(_QWORD *)(a1 + 24);
  if ( *(_BYTE *)result )
  {
    if ( v6 >= v15 )
    {
      v8 = v5[28];
      result = (unsigned int)(v8 + v15);
      if ( v6 < (int)result )
        v6 = v15 - v8;
    }
  }
  if ( v6 >= v14 && v6 < v15 )
  {
    MirroredXPosition = CTileLayout::GetMirroredXPosition(v5, &v14, a3);
    v10 = **(unsigned int **)(a1 + 40);
    LODWORD(v13) = v11 - *(_DWORD *)(MirroredXPosition + 4);
    result = CTileLayoutGroup::GetAdjacentItemFromPoint(a3, &v13, v10, v12 + 108);
    **(_DWORD **)(a1 + 32) = result;
  }
  return result;
}

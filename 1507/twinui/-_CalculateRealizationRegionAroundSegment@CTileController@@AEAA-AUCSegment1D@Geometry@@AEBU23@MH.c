/*
 * XREFs of ?_CalculateRealizationRegionAroundSegment@CTileController@@AEAA?AUCSegment1D@Geometry@@AEBU23@MH@Z @ 0x1801166EC
 * Callers:
 *     ?_CalculateRealizationRegion@CTileController@@AEAA?AVCRegion1D@@XZ @ 0x1801165E0 (-_CalculateRealizationRegion@CTileController@@AEAA-AVCRegion1D@@XZ.c)
 *     ?_CalculateRealizationRegionAroundVisibleSegment@CTileController@@AEAA?AUCSegment1D@Geometry@@AEBU23@@Z @ 0x1801167F8 (-_CalculateRealizationRegionAroundVisibleSegment@CTileController@@AEAA-AUCSegment1D@Geometry@@AE.c)
 *     ?_CalculateLayeringRegion@CTileController@@AEAA?AUCSegment1D@Geometry@@XZ @ 0x180116880 (-_CalculateLayeringRegion@CTileController@@AEAA-AUCSegment1D@Geometry@@XZ.c)
 *     ?_CalculateRealizationRegionAtBeginning@CTileController@@AEAA?AUCSegment1D@Geometry@@XZ @ 0x18011695C (-_CalculateRealizationRegionAtBeginning@CTileController@@AEAA-AUCSegment1D@Geometry@@XZ.c)
 * Callees:
 *     ?GetSize@CTileLayout@@UEAAJPEAUCTileLayoutSize1D@@0@Z @ 0x180117DF0 (-GetSize@CTileLayout@@UEAAJPEAUCTileLayoutSize1D@@0@Z.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

_DWORD *__fastcall CTileController::_CalculateRealizationRegionAroundSegment(
        __int64 a1,
        _DWORD *a2,
        __int64 *a3,
        float a4,
        int a5)
{
  __int64 v5; // rax
  int v8; // ebx
  __int64 (__fastcall *v10)(CTileLayout *__hidden, struct CTileLayoutSize1D *, struct CTileLayoutSize1D *); // rbp
  int Size; // eax
  bool v12; // sf
  int v13; // eax
  __int64 v14; // rtt
  int v15; // r9d
  int v16; // ecx
  bool v17; // zf
  int v18; // eax
  int v20; // [rsp+60h] [rbp+8h] BYREF
  int v21; // [rsp+64h] [rbp+Ch]
  __int64 v22; // [rsp+68h] [rbp+10h]

  v5 = *a3;
  v22 = *a3;
  v8 = v22;
  if ( (int)v22 < 0 )
  {
    v13 = HIDWORD(v5) - v22;
    v8 = 0;
  }
  else
  {
    v20 = 0;
    v21 = 0;
    v10 = *(__int64 (__fastcall **)(CTileLayout *__hidden, struct CTileLayoutSize1D *, struct CTileLayoutSize1D *))(**(_QWORD **)(a1 + 144) + 240LL);
    if ( v10 == CTileLayout::GetSize )
      Size = CTileLayout::GetSize(*(CTileLayout **)(a1 + 144), (struct CTileLayoutSize1D *)&v20, 0LL);
    else
      Size = v10(*(CTileLayout **)(a1 + 144), (struct CTileLayoutSize1D *)&v20, 0LL);
    v12 = Size < 0;
    v13 = HIDWORD(v22);
    if ( !v12 && SHIDWORD(v22) > v21 )
    {
      v13 = v21;
      v8 += v21 - HIDWORD(v22);
    }
  }
  a2[1] = 0;
  v14 = (int)(float)((float)(v13 - v8) * a4);
  v15 = v14 + *(_DWORD *)a3 + (*((_DWORD *)a3 + 1) - *(_DWORD *)a3) / 2 - v14 / 2;
  v16 = a5;
  v17 = *(_BYTE *)(a1 + 136) >= 0;
  *a2 = a5
      * ((*(_DWORD *)a3 + (*((_DWORD *)a3 + 1) - *(_DWORD *)a3) / 2 - (int)(float)((float)(v13 - v8) * a4) / 2)
       / a5);
  if ( v17 )
    v18 = v15;
  else
    v18 = v15 + v16 - 1;
  a2[1] = v16 * (v18 / v16);
  return a2;
}

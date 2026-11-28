/*
 * XREFs of ?_AdjustPanningPerformance@CTileController@@AEAAXAEBVCRegion1D@@@Z @ 0x18011646C
 * Callers:
 *     ?_PerformRealization@CTileController@@AEAAJW4REALIZATION_FLAGS@@@Z @ 0x180115EA0 (-_PerformRealization@CTileController@@AEAAJW4REALIZATION_FLAGS@@@Z.c)
 * Callees:
 *     ?SetCheapMode@CTileModel@@UEAAX_N@Z @ 0x180063CF0 (-SetCheapMode@CTileModel@@UEAAX_N@Z.c)
 *     ?Contains@CRegion1D@@QEBA_NAEBUCSegment1D@Geometry@@@Z @ 0x1801152BC (-Contains@CRegion1D@@QEBA_NAEBUCSegment1D@Geometry@@@Z.c)
 *     ?GetVisibleSegment@CTileView@@UEAA?AUCSegment1D@Geometry@@XZ @ 0x18011A5F0 (-GetVisibleSegment@CTileView@@UEAA-AUCSegment1D@Geometry@@XZ.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

void __fastcall CTileController::_AdjustPanningPerformance(CTileController *this, const struct CRegion1D *a2)
{
  CRegion1D *v2; // rbp
  CTileModel *v4; // rdi
  char v5; // si
  void (__fastcall *v6)(CTileModel *, char); // rbx
  __int64 v7; // rdi
  void (__fastcall *v8)(_QWORD, int *); // rsi
  float v9; // xmm2_4
  float v10; // xmm1_4
  CRegion1D *v11; // rcx
  int v12; // r9d
  int v13; // r10d
  float v14; // xmm0_4
  int v15; // [rsp+40h] [rbp+8h] BYREF
  int v16; // [rsp+44h] [rbp+Ch]

  v2 = a2;
  if ( *((_BYTE *)this + 270) || *((_BYTE *)this + 736) || *((_QWORD *)this + 93) || *((_BYTE *)this + 768) )
    goto LABEL_2;
  if ( *((_BYTE *)this + 477) || *((_BYTE *)this + 478) )
  {
    *((_BYTE *)this + 476) = *((_BYTE *)this + 478);
    goto LABEL_3;
  }
  if ( !*(_QWORD *)a2 || *((_BYTE *)this + 689) || *((_DWORD *)this + 111) )
  {
LABEL_2:
    *((_BYTE *)this + 476) = 0;
    goto LABEL_3;
  }
  v7 = *((_QWORD *)this + 10);
  v8 = *(void (__fastcall **)(_QWORD, int *))(*(_QWORD *)v7 + 144LL);
  if ( (char *)v8 == (char *)CTileView::GetVisibleSegment )
    CTileView::GetVisibleSegment(v7, &v15);
  else
    v8(*((_QWORD *)this + 10), &v15);
  v9 = *((float *)this + 43);
  v10 = (float)(v16 - v15);
  v15 -= (int)(float)(v9 * v10);
  v16 += (int)(float)(v9 * v10);
  if ( *((_BYTE *)this + 688) )
    goto LABEL_20;
  if ( !CRegion1D::Contains(v2, (const struct Geometry::CSegment1D *)&v15) )
  {
    *((_BYTE *)this + 476) = 1;
    goto LABEL_18;
  }
  if ( *((_BYTE *)this + 476) )
  {
    v14 = (float)(*((float *)this + 44) - v9) * v10;
    v15 = v13 - (int)v14;
    v16 = (int)v14 + v12;
    if ( CRegion1D::Contains(v11, (const struct Geometry::CSegment1D *)&v15) )
LABEL_20:
      *((_BYTE *)this + 476) = 0;
  }
LABEL_18:
  if ( !*((_BYTE *)this + 475) )
    *((_BYTE *)this + 476) = 0;
LABEL_3:
  v4 = (CTileModel *)*((_QWORD *)this + 8);
  v5 = *((_BYTE *)this + 476);
  v6 = *(void (__fastcall **)(CTileModel *, char))(*(_QWORD *)v4 + 296LL);
  if ( v6 == CTileModel::SetCheapMode )
  {
    CTileModel::SetCheapMode(v4, v5);
  }
  else
  {
    LOBYTE(a2) = v5;
    v6(v4, (char)a2);
  }
}

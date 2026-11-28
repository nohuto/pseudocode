/*
 * XREFs of ?_UpdateWaterlineState@COperationStatusTileRateChart@@AEAANN@Z @ 0x1800C9708
 * Callers:
 *     ?_UpdateDisplayRate@COperationStatusTileRateChart@@AEAAXPEA_N0@Z @ 0x1800C94D0 (-_UpdateDisplayRate@COperationStatusTileRateChart@@AEAAXPEA_N0@Z.c)
 * Callees:
 *     ?_GetWaterlineCaptionHeight@COperationStatusTileRateChart@@AEAAJXZ @ 0x1800C8040 (-_GetWaterlineCaptionHeight@COperationStatusTileRateChart@@AEAAJXZ.c)
 *     ?_CanFitWaterlineCaption@COperationStatusTileRateChart@@AEAA_NXZ @ 0x1800C8218 (-_CanFitWaterlineCaption@COperationStatusTileRateChart@@AEAA_NXZ.c)
 *     ?_UpdateWaterlineCaptionMessage@COperationStatusTileRateChart@@AEAAJN@Z @ 0x1800CA6B0 (-_UpdateWaterlineCaptionMessage@COperationStatusTileRateChart@@AEAAJN@Z.c)
 *     sqrt @ 0x1802ABB08 (sqrt.c)
 */

double __fastcall COperationStatusTileRateChart::_UpdateWaterlineState(COperationStatusTileRateChart *this, double a2)
{
  __int64 v2; // rdi
  double v3; // xmm6_8
  double v5; // xmm6_8
  __int64 v6; // rax
  double v7; // xmm8_8
  double v8; // xmm10_8
  double v9; // xmm1_8
  double v10; // xmm2_8
  double v11; // xmm2_8
  double v12; // xmm8_8
  double v13; // xmm6_8
  double v14; // xmm1_8
  double v15; // xmm6_8
  ULONGLONG v16; // rdi
  ULONGLONG TickCount64; // rax
  __int64 v18; // rax
  bool CanFitWaterlineCaption; // al

  v2 = *((_QWORD *)this + 266);
  v3 = a2;
  if ( v2 )
  {
    if ( *(_BYTE *)(v2 + 96) )
    {
      *(_BYTE *)(v2 + 96) = 0;
    }
    else
    {
      v5 = a2 - *(double *)(v2 + 80);
      v6 = 24LL;
      if ( *(double *)(v2 + 88) * *(double *)(v2 + 88) / *(double *)(v2 + 40) >= v5 )
        v6 = 40LL;
      v7 = *(double *)(v2 + v6);
      v8 = fmin(
             COERCE_DOUBLE(*(_QWORD *)&v5 & _xmm),
             fmin(*(double *)(v2 + 8), sqrt(COERCE_DOUBLE(COERCE_UNSIGNED_INT64(v7 * v5) & _xmm))));
      v9 = DOUBLE_1_0;
      if ( v5 < 0.0 )
        v10 = DOUBLE_N1_0;
      else
        v10 = DOUBLE_1_0;
      v11 = v10 * v8 - *(double *)(v2 + 88);
      v12 = fmin(v7, COERCE_DOUBLE(*(_QWORD *)&v11 & _xmm));
      if ( v11 < 0.0 )
        v9 = DOUBLE_N1_0;
      v13 = *(double *)(v2 + 80);
      v14 = v9 * v12 + *(double *)(v2 + 88);
      *(double *)(v2 + 88) = v14;
      v3 = v13 + v14;
    }
    *(double *)(v2 + 80) = v3;
    v15 = fmax(v3, 0.0);
  }
  else
  {
    v15 = 0.0;
  }
  v16 = *((_QWORD *)this + 20);
  TickCount64 = GetTickCount64();
  if ( v16 >= TickCount64 || TickCount64 - v16 < 0xFA )
  {
    if ( *((_WORD *)this + 752) )
      *((double *)this + 187) = v15;
  }
  else
  {
    *((_QWORD *)this + 20) = TickCount64;
    if ( (int)COperationStatusTileRateChart::_UpdateWaterlineCaptionMessage(this, v15) < 0 )
    {
      *((_WORD *)this + 752) = 0;
      CanFitWaterlineCaption = 0;
      *((_QWORD *)this + 187) = 0LL;
      *((_DWORD *)this + 506) = 0;
      *((_DWORD *)this + 38) = 0;
    }
    else
    {
      *((double *)this + 187) = v15;
      v18 = -1LL;
      do
        ++v18;
      while ( *((_WORD *)this + v18 + 752) );
      *((_DWORD *)this + 506) = v18;
      *((_DWORD *)this + 38) = COperationStatusTileRateChart::_GetWaterlineCaptionHeight(this);
      CanFitWaterlineCaption = COperationStatusTileRateChart::_CanFitWaterlineCaption((DirectUI::Element **)this);
    }
    *((_BYTE *)this + 64) = CanFitWaterlineCaption;
  }
  return v15;
}

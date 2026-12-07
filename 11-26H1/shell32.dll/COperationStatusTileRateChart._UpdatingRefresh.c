/*
 * XREFs of ?_UpdatingRefresh@COperationStatusTileRateChart@@AEAAXW4UpdatingChartStates@1@@Z
 * Callers:
 *     ?RefreshStatusElements@COperationStatusTile@@UEAAJXZ
 *     DirectUI::SimpleTimer::InvokeHelper__lambda_f408353da89df9fae38b94cd649aa00f___::DoInvoke
 * Callees:
 *     ?_IncreaseScale@COperationStatusTileRateChart@@AEAAXW4IncreaseScaleOptions@1@N@Z
 *     ?_InterpolateRateSeries@COperationStatusTileRateChart@@AEAAJ_KHHNN@Z
 *     ?_IsInUpdatingState@COperationStatusTileRateChart@@AEAA_NXZ
 *     ?_IsVisible@COperationStatusTileRateChart@@AEAA_NXZ
 *     ?_RaiseProgressStartEventIfNeeded@COperationStatusTileRateChart@@AEAAXXZ
 *     ?_RaiseRescaleEvent@COperationStatusTileRateChart@@AEAAXXZ
 *     ?_RaiseUpdateEvent@COperationStatusTileRateChart@@AEAAXXZ
 *     ?_RollbackRateSmoothers@COperationStatusTileRateChart@@AEAAJH@Z
 *     ?_RollbackSeries@COperationStatusTileRateChart@@AEAAJHH@Z
 *     ?_ShowIfNeeded@COperationStatusTileRateChart@@AEAAJXZ
 *     ?_StartUpdatingRefresh@COperationStatusTileRateChart@@AEAAJXZ
 *     ?_UpdateDisplayRate@COperationStatusTileRateChart@@AEAAXPEA_N0@Z
 *     ?_UpdateRateSeriesFilteredValue@COperationStatusTileRateChart@@AEAAJ_KNHH@Z
 *     ?Stop@SimpleTimer@DirectUI@@QEAA_NXZ
 */

void __fastcall COperationStatusTileRateChart::_UpdatingRefresh(__int64 a1, int a2)
{
  char v4; // si
  bool v5; // bl
  double *v6; // rax
  char v7; // r14
  char v8; // bl
  int v9; // ebx
  int v10; // r15d
  __int64 v11; // r12
  int v12; // eax
  int v13; // eax
  int v14; // ecx
  DirectUI::SimpleTimer *v15; // rdx
  COperationStatusTileRateChart *v16; // rcx
  int v17; // r14d
  double v18; // xmm1_8
  __int128 v19; // [rsp+30h] [rbp-20h] BYREF
  __int64 v20; // [rsp+40h] [rbp-10h]
  bool v21; // [rsp+80h] [rbp+30h] BYREF
  bool v22; // [rsp+88h] [rbp+38h] BYREF

  v21 = 0;
  v22 = 0;
  COperationStatusTileRateChart::_UpdateDisplayRate((COperationStatusTileRateChart *)a1, &v21, &v22);
  v4 = 1;
  v5 = v21;
  if ( a2 == 1 && *(_BYTE *)(a1 + 120) )
  {
    if ( (int)COperationStatusTileRateChart::_RollbackSeries(
                (COperationStatusTileRateChart *)a1,
                *(_DWORD *)(a1 + 76),
                *(_DWORD *)(a1 + 72)) < 0 )
    {
      goto LABEL_21;
    }
    v17 = *(_DWORD *)(a1 + 76) - 1;
    if ( (int)COperationStatusTileRateChart::_RollbackRateSmoothers((COperationStatusTileRateChart *)a1, v17) < 0 )
    {
      goto LABEL_21;
    }
    *(_DWORD *)(a1 + 72) = v17;
  }
  v6 = (double *)(a1 + 2144);
  if ( v22 || *v6 > *(double *)(a1 + 56) )
  {
    v8 = 1;
    COperationStatusTileRateChart::_IncreaseScale((double *)a1, 1, *v6);
    v7 = 1;
  }
  else
  {
    v7 = v5;
    if ( a2 != 1 )
    {
      v4 = 0;
      if ( !v5 )
      {
        goto LABEL_29;
      }
      goto LABEL_21;
    }
    v8 = 0;
  }
  if ( *(_QWORD *)(a1 + 88)
    && ((v19 = 0LL, *((_QWORD *)&v19 + 1) = *(_QWORD *)(a1 + 56), LOWORD(v19) = 5, *(_QWORD *)(a1 + 88) == 1LL)
     || v8 == 1
      ? (v9 = 0)
      : (v9 = *(_DWORD *)(a1 + 72) + 1),
        v10 = *(_DWORD *)(a1 + 76),
        v9 <= v10) )
  {
    v11 = *(_QWORD *)(a1 + 176);
    v12 = 0;
    v20 = 0LL;
    while ( v12 >= 0 )
    {
      v12 = CvSetData(v11, (unsigned int)v9++, (__int64)&v19);
      if ( v9 > v10 )
      {
        if ( v12 < 0 )
        {
          break;
        }
        goto LABEL_16;
      }
    }
  }
  else
  {
LABEL_16:
    if ( *(_QWORD *)(a1 + 96) )
    {
      v13 = *(_QWORD *)(a1 + 96) == 1LL && (*(_QWORD *)(a1 + 208) <= 2uLL || *(_QWORD *)(a1 + 88) <= 2uLL)
          ? 0
          : *(_DWORD *)(a1 + 72) + 1;
      v14 = *(_DWORD *)(a1 + 76);
      if ( v13 <= v14 )
      {
        if ( v13 <= 0 || v14 <= v13 || (v18 = *(double *)(a1 + 144), v18 == *(double *)(a1 + 136)) )
        {
          COperationStatusTileRateChart::_UpdateRateSeriesFilteredValue(
            (COperationStatusTileRateChart *)a1,
            *(_QWORD *)(a1 + 184),
            *(DOUBLE *)(a1 + 136),
            v13,
            v14);
        }
        else
        {
          COperationStatusTileRateChart::_InterpolateRateSeries(
            (COperationStatusTileRateChart *)a1,
            *(_QWORD *)(a1 + 184),
            v13,
            v14,
            v18,
            *(double *)(a1 + 136));
        }
      }
    }
  }
  v5 = v7;
LABEL_21:
  if ( COperationStatusTileRateChart::_IsVisible((COperationStatusTileRateChart *)a1) )
  {
    if ( v4 )
    {
      SendMessageW(*(HWND *)(a1 + 24), 0x410u, 0LL, 0LL);
    }
    RedrawWindow(*(HWND *)(a1 + 1456), 0LL, 0LL, 0x405u);
    COperationStatusTileRateChart::_ShowIfNeeded((COperationStatusTileRateChart *)a1);
    if ( v4 )
    {
      COperationStatusTileRateChart::_RaiseProgressStartEventIfNeeded((COperationStatusTileRateChart *)a1);
      if ( v22 )
      {
        COperationStatusTileRateChart::_RaiseRescaleEvent((COperationStatusTileRateChart *)a1);
      }
      COperationStatusTileRateChart::_RaiseUpdateEvent((COperationStatusTileRateChart *)a1);
    }
  }
LABEL_29:
  v15 = *(DirectUI::SimpleTimer **)(a1 + 2064);
  if ( *(_QWORD *)v15 )
  {
    if ( !v5 || !COperationStatusTileRateChart::_IsInUpdatingState((COperationStatusTileRateChart *)a1) )
    {
      DirectUI::SimpleTimer::Stop(v15);
    }
  }
  else if ( v5 && COperationStatusTileRateChart::_IsInUpdatingState((COperationStatusTileRateChart *)a1) )
  {
    COperationStatusTileRateChart::_StartUpdatingRefresh(v16);
  }
}

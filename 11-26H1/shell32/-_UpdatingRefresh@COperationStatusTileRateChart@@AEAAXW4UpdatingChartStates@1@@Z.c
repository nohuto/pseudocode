/*
 * XREFs of ?_UpdatingRefresh@COperationStatusTileRateChart@@AEAAXW4UpdatingChartStates@1@@Z @ 0x1800C91E8
 * Callers:
 *     DirectUI::SimpleTimer::InvokeHelper__lambda_f408353da89df9fae38b94cd649aa00f___::DoInvoke @ 0x1800C83F0 (DirectUI--SimpleTimer--InvokeHelper__lambda_f408353da89df9fae38b94cd649aa00f___--DoInvoke.c)
 *     ?RefreshStatusElements@COperationStatusTile@@UEAAJXZ @ 0x1800C8610 (-RefreshStatusElements@COperationStatusTile@@UEAAJXZ.c)
 * Callees:
 *     ?_RollbackRateSmoothers@COperationStatusTileRateChart@@AEAAJH@Z @ 0x1800C6508 (-_RollbackRateSmoothers@COperationStatusTileRateChart@@AEAAJH@Z.c)
 *     ?_UpdateDisplayRate@COperationStatusTileRateChart@@AEAAXPEA_N0@Z @ 0x1800C94D0 (-_UpdateDisplayRate@COperationStatusTileRateChart@@AEAAXPEA_N0@Z.c)
 *     ?_IsInUpdatingState@COperationStatusTileRateChart@@AEAA_NXZ @ 0x1800C9B64 (-_IsInUpdatingState@COperationStatusTileRateChart@@AEAA_NXZ.c)
 *     ?_IsVisible@COperationStatusTileRateChart@@AEAA_NXZ @ 0x1800C9B84 (-_IsVisible@COperationStatusTileRateChart@@AEAA_NXZ.c)
 *     ?_ShowIfNeeded@COperationStatusTileRateChart@@AEAAJXZ @ 0x1800C9BF8 (-_ShowIfNeeded@COperationStatusTileRateChart@@AEAAJXZ.c)
 *     ?_RaiseProgressStartEventIfNeeded@COperationStatusTileRateChart@@AEAAXXZ @ 0x1800CA650 (-_RaiseProgressStartEventIfNeeded@COperationStatusTileRateChart@@AEAAXXZ.c)
 *     ?_RaiseUpdateEvent@COperationStatusTileRateChart@@AEAAXXZ @ 0x1800CA690 (-_RaiseUpdateEvent@COperationStatusTileRateChart@@AEAAXXZ.c)
 *     ?_IncreaseScale@COperationStatusTileRateChart@@AEAAXW4IncreaseScaleOptions@1@N@Z @ 0x180156EB8 (-_IncreaseScale@COperationStatusTileRateChart@@AEAAXW4IncreaseScaleOptions@1@N@Z.c)
 *     ?_StartUpdatingRefresh@COperationStatusTileRateChart@@AEAAJXZ @ 0x18015EB6C (-_StartUpdatingRefresh@COperationStatusTileRateChart@@AEAAJXZ.c)
 *     ?Stop@SimpleTimer@DirectUI@@QEAA_NXZ @ 0x18015EC8C (-Stop@SimpleTimer@DirectUI@@QEAA_NXZ.c)
 *     ?_InterpolateRateSeries@COperationStatusTileRateChart@@AEAAJ_KHHNN@Z @ 0x18017240C (-_InterpolateRateSeries@COperationStatusTileRateChart@@AEAAJ_KHHNN@Z.c)
 *     ?_UpdateRateSeriesFilteredValue@COperationStatusTileRateChart@@AEAAJ_KNHH@Z @ 0x1801724A4 (-_UpdateRateSeriesFilteredValue@COperationStatusTileRateChart@@AEAAJ_KNHH@Z.c)
 *     ?_RaiseRescaleEvent@COperationStatusTileRateChart@@AEAAXXZ @ 0x1803FCED0 (-_RaiseRescaleEvent@COperationStatusTileRateChart@@AEAAXXZ.c)
 *     ?_RollbackSeries@COperationStatusTileRateChart@@AEAAJHH@Z @ 0x1803FD198 (-_RollbackSeries@COperationStatusTileRateChart@@AEAAJHH@Z.c)
 */

void __fastcall COperationStatusTileRateChart::_UpdatingRefresh(__int64 a1, int a2)
{
  char v4; // si
  bool v5; // bl
  char v6; // r14
  char v7; // bl
  signed int v8; // ebx
  signed int v9; // r15d
  unsigned __int64 v10; // r12
  int v11; // eax
  int v12; // eax
  int v13; // ecx
  DirectUI::SimpleTimer *v14; // rdx
  COperationStatusTileRateChart *v15; // rcx
  signed int v16; // r14d
  double v17; // xmm1_8
  struct tagVARIANT v18; // [rsp+30h] [rbp-20h] BYREF
  bool v19; // [rsp+80h] [rbp+30h] BYREF
  bool v20; // [rsp+88h] [rbp+38h] BYREF

  v19 = 0;
  v20 = 0;
  COperationStatusTileRateChart::_UpdateDisplayRate((COperationStatusTileRateChart *)a1, &v19, &v20);
  v4 = 1;
  v5 = v19;
  if ( a2 == 1 && *(_BYTE *)(a1 + 120) )
  {
    if ( COperationStatusTileRateChart::_RollbackSeries(
           (COperationStatusTileRateChart *)a1,
           *(_DWORD *)(a1 + 76),
           *(_DWORD *)(a1 + 72)) < 0 )
      goto LABEL_21;
    v16 = *(_DWORD *)(a1 + 76) - 1;
    if ( (int)COperationStatusTileRateChart::_RollbackRateSmoothers((COperationStatusTileRateChart *)a1, v16) < 0 )
      goto LABEL_21;
    *(_DWORD *)(a1 + 72) = v16;
  }
  if ( v20 || *(double *)(a1 + 2144) > *(double *)(a1 + 56) )
  {
    v7 = 1;
    COperationStatusTileRateChart::_IncreaseScale(a1, 1LL);
    v6 = 1;
  }
  else
  {
    v6 = v5;
    if ( a2 != 1 )
    {
      v4 = 0;
      if ( !v5 )
        goto LABEL_29;
      goto LABEL_21;
    }
    v7 = 0;
  }
  if ( *(_QWORD *)(a1 + 88)
    && ((*(_OWORD *)&v18.vt = 0LL, v18.llVal = *(_QWORD *)(a1 + 56), v18.vt = 5, *(_QWORD *)(a1 + 88) == 1LL) || v7 == 1
      ? (v8 = 0)
      : (v8 = *(_DWORD *)(a1 + 72) + 1),
        v9 = *(_DWORD *)(a1 + 76),
        v8 <= v9) )
  {
    v10 = *(_QWORD *)(a1 + 176);
    v11 = 0;
    v18.pRecInfo = 0LL;
    while ( v11 >= 0 )
    {
      v11 = CvSetData(v10, v8++, &v18);
      if ( v8 > v9 )
      {
        if ( v11 < 0 )
          break;
        goto LABEL_16;
      }
    }
  }
  else
  {
LABEL_16:
    if ( *(_QWORD *)(a1 + 96) )
    {
      v12 = *(_QWORD *)(a1 + 96) == 1LL && (*(_QWORD *)(a1 + 208) <= 2uLL || *(_QWORD *)(a1 + 88) <= 2uLL)
          ? 0
          : *(_DWORD *)(a1 + 72) + 1;
      v13 = *(_DWORD *)(a1 + 76);
      if ( v12 <= v13 )
      {
        if ( v12 <= 0 || v13 <= v12 || (v17 = *(double *)(a1 + 144), v17 == *(double *)(a1 + 136)) )
          COperationStatusTileRateChart::_UpdateRateSeriesFilteredValue(
            (COperationStatusTileRateChart *)a1,
            *(_QWORD *)(a1 + 184),
            *(double *)(a1 + 136),
            v12,
            v13);
        else
          COperationStatusTileRateChart::_InterpolateRateSeries(
            (COperationStatusTileRateChart *)a1,
            *(_QWORD *)(a1 + 184),
            v12,
            v13,
            v17,
            *(double *)(a1 + 136));
      }
    }
  }
  v5 = v6;
LABEL_21:
  if ( COperationStatusTileRateChart::_IsVisible((COperationStatusTileRateChart *)a1) )
  {
    if ( v4 )
      SendMessageW(*(HWND *)(a1 + 24), 0x410u, 0LL, 0LL);
    RedrawWindow(*(HWND *)(a1 + 1456), 0LL, 0LL, 0x405u);
    COperationStatusTileRateChart::_ShowIfNeeded((COperationStatusTileRateChart *)a1);
    if ( v4 )
    {
      COperationStatusTileRateChart::_RaiseProgressStartEventIfNeeded((COperationStatusTileRateChart *)a1);
      if ( v20 )
        COperationStatusTileRateChart::_RaiseRescaleEvent((COperationStatusTileRateChart *)a1);
      COperationStatusTileRateChart::_RaiseUpdateEvent((COperationStatusTileRateChart *)a1);
    }
  }
LABEL_29:
  v14 = *(DirectUI::SimpleTimer **)(a1 + 2064);
  if ( *(_QWORD *)v14 )
  {
    if ( !v5 || !COperationStatusTileRateChart::_IsInUpdatingState((COperationStatusTileRateChart *)a1) )
      DirectUI::SimpleTimer::Stop(v14);
  }
  else if ( v5 && COperationStatusTileRateChart::_IsInUpdatingState((COperationStatusTileRateChart *)a1) )
  {
    COperationStatusTileRateChart::_StartUpdatingRefresh(v15);
  }
}

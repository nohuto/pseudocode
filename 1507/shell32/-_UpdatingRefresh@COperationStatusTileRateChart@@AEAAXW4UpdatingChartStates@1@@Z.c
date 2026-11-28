/*
 * XREFs of ?_UpdatingRefresh@COperationStatusTileRateChart@@AEAAXW4UpdatingChartStates@1@@Z @ 0x180344ADC
 * Callers:
 *     ?DoInvoke@?$InvokeHelper@V_lambda_badb4fa829974f8aa9c754a6447c4be7_@@@SimpleTimer@DirectUI@@UEAAXXZ @ 0x1803315F0 (-DoInvoke@-$InvokeHelper@V_lambda_badb4fa829974f8aa9c754a6447c4be7_@@@SimpleTimer@DirectUI@@UEAA.c)
 *     ?Update@COperationStatusTileRateChart@@QEAAJ_K00000IIPEAN@Z @ 0x180337084 (-Update@COperationStatusTileRateChart@@QEAAJ_K00000IIPEAN@Z.c)
 * Callees:
 *     ?_IncreaseScale@COperationStatusTileRateChart@@AEAAXW4IncreaseScaleOptions@1@N@Z @ 0x18033C20C (-_IncreaseScale@COperationStatusTileRateChart@@AEAAXW4IncreaseScaleOptions@1@N@Z.c)
 *     ?_IsInUpdatingState@COperationStatusTileRateChart@@AEAA_NXZ @ 0x18033D808 (-_IsInUpdatingState@COperationStatusTileRateChart@@AEAA_NXZ.c)
 *     ?_IsVisible@COperationStatusTileRateChart@@AEAA_NXZ @ 0x18033DCDC (-_IsVisible@COperationStatusTileRateChart@@AEAA_NXZ.c)
 *     ?_RaiseProgressStartEventIfNeeded@COperationStatusTileRateChart@@AEAAXXZ @ 0x1803400E8 (-_RaiseProgressStartEventIfNeeded@COperationStatusTileRateChart@@AEAAXXZ.c)
 *     ?_RaiseRescaleEvent@COperationStatusTileRateChart@@AEAAXXZ @ 0x180340130 (-_RaiseRescaleEvent@COperationStatusTileRateChart@@AEAAXXZ.c)
 *     ?_RaiseUpdateEvent@COperationStatusTileRateChart@@AEAAXXZ @ 0x180340158 (-_RaiseUpdateEvent@COperationStatusTileRateChart@@AEAAXXZ.c)
 *     ?_RefreshCore@COperationStatusTileRateChart@@AEAAXW4RefreshTypes@1@@Z @ 0x18034032C (-_RefreshCore@COperationStatusTileRateChart@@AEAAXW4RefreshTypes@1@@Z.c)
 *     ?_RollbackRateSmoothers@COperationStatusTileRateChart@@AEAAJH@Z @ 0x180340A18 (-_RollbackRateSmoothers@COperationStatusTileRateChart@@AEAAJH@Z.c)
 *     ?_RollbackSeries@COperationStatusTileRateChart@@AEAAJHH@Z @ 0x180340AD0 (-_RollbackSeries@COperationStatusTileRateChart@@AEAAJHH@Z.c)
 *     ?_StartUpdatingRefresh@COperationStatusTileRateChart@@AEAAJXZ @ 0x180342BC0 (-_StartUpdatingRefresh@COperationStatusTileRateChart@@AEAAJXZ.c)
 *     ?_TryStopRefreshing@COperationStatusTileRateChart@@AEAA_NXZ @ 0x180342E34 (-_TryStopRefreshing@COperationStatusTileRateChart@@AEAA_NXZ.c)
 *     ?_UpdateDisplayRate@COperationStatusTileRateChart@@AEAAXPEA_N0@Z @ 0x1803432CC (-_UpdateDisplayRate@COperationStatusTileRateChart@@AEAAXPEA_N0@Z.c)
 *     ?_UpdateProgressSeriesIfNeeded@COperationStatusTileRateChart@@AEAAJW4UpdatingChartStates@1@W4RescalingStates@1@@Z @ 0x1803434EC (-_UpdateProgressSeriesIfNeeded@COperationStatusTileRateChart@@AEAAJW4UpdatingChartStates@1@W4Res.c)
 *     ?_UpdateRateSeriesIfNeeded@COperationStatusTileRateChart@@AEAAJW4UpdatingChartStates@1@@Z @ 0x1803436C8 (-_UpdateRateSeriesIfNeeded@COperationStatusTileRateChart@@AEAAJW4UpdatingChartStates@1@@Z.c)
 */

char __fastcall COperationStatusTileRateChart::_UpdatingRefresh(__int64 a1, int a2)
{
  char v4; // di
  bool v5; // si
  signed int v6; // r14d
  int v7; // r8d
  __int64 *v8; // rax
  __int64 v9; // rdx
  COperationStatusTileRateChart *v10; // rcx
  bool v12; // [rsp+50h] [rbp+8h] BYREF
  bool v13; // [rsp+58h] [rbp+10h] BYREF

  v12 = 0;
  v13 = 0;
  COperationStatusTileRateChart::_UpdateDisplayRate((COperationStatusTileRateChart *)a1, &v12, &v13);
  v4 = 1;
  v5 = v12;
  if ( a2 == 1 && *(_BYTE *)(a1 + 120) )
  {
    if ( (int)COperationStatusTileRateChart::_RollbackSeries(
                (COperationStatusTileRateChart *)a1,
                *(_DWORD *)(a1 + 76),
                *(_DWORD *)(a1 + 72)) < 0
      || (v6 = *(_DWORD *)(a1 + 76) - 1,
          (int)COperationStatusTileRateChart::_RollbackRateSmoothers((COperationStatusTileRateChart *)a1, v6) < 0) )
    {
LABEL_14:
      if ( COperationStatusTileRateChart::_IsVisible((COperationStatusTileRateChart *)a1) )
      {
        COperationStatusTileRateChart::_RefreshCore((HWND *)a1, v4 == 0);
        if ( v4 )
        {
          COperationStatusTileRateChart::_RaiseProgressStartEventIfNeeded((COperationStatusTileRateChart *)a1);
          if ( v13 )
            COperationStatusTileRateChart::_RaiseRescaleEvent((COperationStatusTileRateChart *)a1);
          COperationStatusTileRateChart::_RaiseUpdateEvent((COperationStatusTileRateChart *)a1);
        }
      }
      goto LABEL_19;
    }
    *(_DWORD *)(a1 + 72) = v6;
  }
  if ( v13 || *(double *)(a1 + 2104) > *(double *)(a1 + 56) )
  {
    COperationStatusTileRateChart::_IncreaseScale(a1, 1, *(double *)(a1 + 2104));
    v7 = 1;
    a2 = 1;
    v5 = 1;
  }
  else
  {
    v7 = 0;
  }
  if ( COperationStatusTileRateChart::_UpdateProgressSeriesIfNeeded(a1, a2, v7) >= 0 )
    COperationStatusTileRateChart::_UpdateRateSeriesIfNeeded(a1, a2);
  if ( a2 == 1 )
    goto LABEL_14;
  v4 = 0;
  if ( v5 )
    goto LABEL_14;
LABEL_19:
  v8 = *(__int64 **)(a1 + 2056);
  v9 = *v8;
  if ( !*v8 )
  {
    if ( v5 )
    {
      LOBYTE(v8) = COperationStatusTileRateChart::_IsInUpdatingState((COperationStatusTileRateChart *)a1);
      if ( (_BYTE)v8 )
      {
        LOBYTE(v8) = COperationStatusTileRateChart::_StartUpdatingRefresh(v10);
        return (char)v8;
      }
    }
    if ( !v9 )
      return (char)v8;
  }
  if ( !v5
    || (LOBYTE(v8) = COperationStatusTileRateChart::_IsInUpdatingState((COperationStatusTileRateChart *)a1), !(_BYTE)v8) )
  {
    LOBYTE(v8) = COperationStatusTileRateChart::_TryStopRefreshing((COperationStatusTileRateChart *)a1);
  }
  return (char)v8;
}

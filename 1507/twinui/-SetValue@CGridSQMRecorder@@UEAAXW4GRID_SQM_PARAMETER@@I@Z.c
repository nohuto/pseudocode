/*
 * XREFs of ?SetValue@CGridSQMRecorder@@UEAAXW4GRID_SQM_PARAMETER@@I@Z @ 0x180112960
 * Callers:
 *     ?SQMCurrentView@CGridSQMRecorder@@UEAAXPEAUIGridLayout@@PEAUITileModel@@PEAUITileView@@I@Z @ 0x1801129B0 (-SQMCurrentView@CGridSQMRecorder@@UEAAXPEAUIGridLayout@@PEAUITileModel@@PEAUITileView@@I@Z.c)
 *     ?SetPresentationMode@CTileModel@@UEAAJW4GRID_PRESENTATION_MODE@@W4LAUNCHER_VIEW_SWITCH_ITEM_SOURCE@@@Z @ 0x1801138E0 (-SetPresentationMode@CTileModel@@UEAAJW4GRID_PRESENTATION_MODE@@W4LAUNCHER_VIEW_SWITCH_ITEM_SOUR.c)
 *     ?_PerformRealization@CTileController@@AEAAJW4REALIZATION_FLAGS@@@Z @ 0x180115EA0 (-_PerformRealization@CTileController@@AEAAJW4REALIZATION_FLAGS@@@Z.c)
 *     ?ResetData@CGridSQMRecorder@@UEAAXXZ @ 0x1805843A0 (-ResetData@CGridSQMRecorder@@UEAAXXZ.c)
 *     ?SQMSecondaryCommand@CGridSQMRecorder@@UEAAXPEBGPEAUIShellItem@@IW4ListTileLifeCycleState@@PEAUITileViewSink@@0@Z @ 0x180584AE0 (-SQMSecondaryCommand@CGridSQMRecorder@@UEAAXPEBGPEAUIShellItem@@IW4ListTileLifeCycleState@@PEAUI.c)
 * Callees:
 *     ?_SQMSwitchAwayFromStartView@CGridSQMRecorder@@AEAAXXZ @ 0x1805856A0 (-_SQMSwitchAwayFromStartView@CGridSQMRecorder@@AEAAXXZ.c)
 */

void __fastcall CGridSQMRecorder::SetValue(CGridSQMRecorder *a1, int a2, int a3)
{
  __int64 v3; // rsi

  v3 = a2;
  if ( !a2 && *((_DWORD *)a1 + 148) == 1 && a3 != 1 )
    CGridSQMRecorder::_SQMSwitchAwayFromStartView(a1);
  *((_DWORD *)a1 + v3 + 148) = a3;
}

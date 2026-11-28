/*
 * XREFs of ?_OnManipulationCompleted@CTileView@@AEAAJW4Identifier@CSubView@@@Z @ 0x18011C87C
 * Callers:
 *     ?OnListenedEvent@CTileView@@UEAAXPEAVElement@DirectUI@@PEAUEvent@3@@Z @ 0x18011B920 (-OnListenedEvent@CTileView@@UEAAXPEAVElement@DirectUI@@PEAUEvent@3@@Z.c)
 * Callees:
 *     ?OnManipulationCompleted@CTileController@@UEAAJXZ @ 0x180115A70 (-OnManipulationCompleted@CTileController@@UEAAJXZ.c)
 *     ?InSummaryView@CTileView@@UEBA_NXZ @ 0x180118F40 (-InSummaryView@CTileView@@UEBA_NXZ.c)
 *     ?_GetCurrentContent@CTileView@@AEBAPEAVCGridContent@@XZ @ 0x18011BE04 (-_GetCurrentContent@CTileView@@AEBAPEAVCGridContent@@XZ.c)
 *     ?_ScrolledToEndOfCurrentView@CTileView@@AEAA_N_N@Z @ 0x18011BEA4 (-_ScrolledToEndOfCurrentView@CTileView@@AEAA_N_N@Z.c)
 *     ?_LockModelFromPreventableChangesOnInput@CTileView@@AEAAXXZ @ 0x18011BF70 (-_LockModelFromPreventableChangesOnInput@CTileView@@AEAAXXZ.c)
 *     ?_LockModelFromPreventableChanges@CTileView@@AEAAXW4MODEL_LOCK_REASON@@_N@Z @ 0x18011BFE8 (-_LockModelFromPreventableChanges@CTileView@@AEAAXW4MODEL_LOCK_REASON@@_N@Z.c)
 *     ?_HandleZoomStateChange@CTileView@@AEAAX_N@Z @ 0x18011C06C (-_HandleZoomStateChange@CTileView@@AEAAX_N@Z.c)
 *     ?_GetCurrentScrollViewer@CTileView@@AEBAPEAVTouchScrollViewer@DirectUI@@XZ @ 0x18011D0AC (-_GetCurrentScrollViewer@CTileView@@AEBAPEAVTouchScrollViewer@DirectUI@@XZ.c)
 *     ?ZoomLevelChanged@CTileRearrangeEngine@@UEAAXM_N@Z @ 0x18011D230 (-ZoomLevelChanged@CTileRearrangeEngine@@UEAAXM_N@Z.c)
 *     ?SetOverpanAmount@CTileRearrangeEngine@@UEAAXH@Z @ 0x18011D2B0 (-SetOverpanAmount@CTileRearrangeEngine@@UEAAXH@Z.c)
 *     ?OnManipulationCompleted@CZoom@@QEAAXW4DEVICE_SCALE_FACTOR@@PEAUITileViewSink@@PEA_N@Z @ 0x18011DF00 (-OnManipulationCompleted@CZoom@@QEAAXW4DEVICE_SCALE_FACTOR@@PEAUITileViewSink@@PEA_N@Z.c)
 *     ?SetOverpanAmount@CGroupRearrangeEngine@@UEAAXH@Z @ 0x18011FDE0 (-SetOverpanAmount@CGroupRearrangeEngine@@UEAAXH@Z.c)
 *     ??$Enumerate@_KPEAVCGridGroup@@V_lambda_d5f0ca5d452c622f74b9a48fc4f89a6b_@@@SimpleHashTableHelpers@@YA_NAEBV?$CSimpleHashTable@_KPEAVCGridGroup@@V?$CDefaultHashPolicy@_K@@V?$CDefaultKeyCompare@_K@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@AEBV_lambda_d5f0ca5d452c622f74b9a48fc4f89a6b_@@@Z @ 0x180130774 (--$Enumerate@_KPEAVCGridGroup@@V_lambda_d5f0ca5d452c622f74b9a48fc4f89a6b_@@@SimpleHashTableHelpe.c)
 *     ?SetPannedToEnd@CViewSwitchButtonManager@@QEAAX_N@Z @ 0x180130E08 (-SetPannedToEnd@CViewSwitchButtonManager@@QEAAX_N@Z.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ?_HandleSemanticSwitch@CTileView@@AEAAJ_N@Z @ 0x1802D595C (-_HandleSemanticSwitch@CTileView@@AEAAJ_N@Z.c)
 */

__int64 __fastcall CTileView::_OnManipulationCompleted(__int64 a1, int a2)
{
  int v2; // r15d
  __int64 v3; // rbx
  enum DEVICE_SCALE_FACTOR v5; // edx
  struct CGridContent *CurrentContent; // rax
  __int64 v7; // r12
  bool (__fastcall *v8)(CTileView *); // rbx
  char v9; // al
  __int64 v10; // r8
  __int64 v11; // rdx
  __int64 v12; // rbx
  void (__fastcall *v13)(CTileRearrangeEngine *__hidden, float, bool); // rdi
  bool v14; // bl
  DirectUI::TouchScrollViewer *CurrentScrollViewer; // rax
  __int64 v16; // rbx
  void (__fastcall *v17)(CTileRearrangeEngine *__hidden, int); // rdi
  __int64 v18; // rbx
  void (__fastcall *v19)(CGroupRearrangeEngine *__hidden, int); // rdi
  __int64 (__fastcall *v20)(CTileController *); // rdi
  bool v21; // al
  __int64 v23; // rdi
  __int64 v24; // [rsp+80h] [rbp+40h] BYREF
  bool v25; // [rsp+88h] [rbp+48h] BYREF
  __int64 v26; // [rsp+90h] [rbp+50h] BYREF

  v2 = 0;
  *(_BYTE *)(a1 + 1355) = 0;
  v3 = a2;
  if ( CTileView::_GetCurrentContent((CTileView *)a1) )
  {
    CurrentContent = CTileView::_GetCurrentContent((CTileView *)a1);
    SimpleHashTableHelpers::Enumerate<unsigned __int64,CGridGroup *,_lambda_d5f0ca5d452c622f74b9a48fc4f89a6b_>(
      (char *)CurrentContent + 192,
      &v25);
  }
  v7 = 2 * (v3 + 20);
  CZoom::OnManipulationCompleted(
    (CZoom *)(*(_QWORD *)(a1 + 16 * (v3 + 20)) + 344LL),
    v5,
    *(struct ITileViewSink **)(a1 + 240),
    &v25);
  v8 = *(bool (__fastcall **)(CTileView *))(*(_QWORD *)(a1 + 8) + 352LL);
  if ( v8 == CTileView::InSummaryView )
    v9 = CTileView::InSummaryView((CTileView *)(a1 + 8));
  else
    v9 = v8((CTileView *)(a1 + 8));
  CTileView::_HandleZoomStateChange((CTileView *)a1, v9, v10);
  v12 = *(_QWORD *)(a1 + 200);
  if ( v12 && *(_QWORD *)(a1 + 192) )
  {
    v13 = *(void (__fastcall **)(CTileRearrangeEngine *__hidden, float, bool))(*(_QWORD *)v12 + 88LL);
    if ( v13 == CTileRearrangeEngine::ZoomLevelChanged )
      CTileRearrangeEngine::ZoomLevelChanged(
        *(CTileRearrangeEngine **)(a1 + 200),
        *(float *)(*(_QWORD *)(a1 + 16 * (*(int *)(a1 + 1016) + 20LL)) + 372LL),
        0);
    else
      ((void (__fastcall *)(_QWORD, __int64, _QWORD))v13)(*(_QWORD *)(a1 + 200), v11, 0LL);
    (*(void (__fastcall **)(_QWORD, _QWORD, _QWORD))(**(_QWORD **)(a1 + 192) + 88LL))(
      *(_QWORD *)(a1 + 192),
      **(_QWORD **)(a1 + 192),
      0LL);
  }
  v14 = v25;
  if ( v25
    || *(_BYTE *)(a1 + 1343)
    || (CurrentScrollViewer = CTileView::_GetCurrentScrollViewer((CTileView *)a1),
        DirectUI::TouchScrollViewer::IsManualVisualSwapInProgress(CurrentScrollViewer)) )
  {
    v2 = CTileView::_HandleSemanticSwitch((CTileView *)a1, v14);
  }
  --*(_DWORD *)(*(_QWORD *)(a1 + 8 * v7) + 344LL);
  if ( v2 >= 0 )
  {
    if ( *(_BYTE *)(a1 + 1356) )
    {
      v23 = *(_QWORD *)(a1 + 248);
      *(_BYTE *)(a1 + 1356) = 0;
      *(_DWORD *)(a1 + 844) = 0x7FFFFFFF;
      v26 = 0LL;
      v24 = 0LL;
      v2 = (*(__int64 (__fastcall **)(__int64, __int64 *, __int64 *))(*(_QWORD *)v23 + 240LL))(v23, &v26, &v24);
      if ( v2 >= 0 )
        v2 = (*(__int64 (__fastcall **)(__int64, _QWORD, _QWORD, _QWORD, _DWORD))(*(_QWORD *)(a1 + 8) + 208LL))(
               a1 + 8,
               (unsigned int)v26,
               HIDWORD(v26),
               (unsigned int)v24,
               HIDWORD(v24));
    }
  }
  v16 = *(_QWORD *)(a1 + 200);
  if ( v16 )
  {
    v17 = *(void (__fastcall **)(CTileRearrangeEngine *__hidden, int))(*(_QWORD *)v16 + 80LL);
    if ( v17 == CTileRearrangeEngine::SetOverpanAmount )
      CTileRearrangeEngine::SetOverpanAmount(*(CTileRearrangeEngine **)(a1 + 200), 0);
    else
      v17(*(CTileRearrangeEngine **)(a1 + 200), 0);
  }
  v18 = *(_QWORD *)(a1 + 192);
  if ( v18 )
  {
    v19 = *(void (__fastcall **)(CGroupRearrangeEngine *__hidden, int))(*(_QWORD *)v18 + 80LL);
    if ( v19 == CGroupRearrangeEngine::SetOverpanAmount )
      CGroupRearrangeEngine::SetOverpanAmount(*(CGroupRearrangeEngine **)(a1 + 192), 0);
    else
      v19(*(CGroupRearrangeEngine **)(a1 + 192), 0);
  }
  v20 = *(__int64 (__fastcall **)(CTileController *))(**(_QWORD **)(a1 + 240) + 376LL);
  if ( v20 == CTileController::OnManipulationCompleted )
    CTileController::OnManipulationCompleted(*(CTileController **)(a1 + 240));
  else
    v20(*(CTileController **)(a1 + 240));
  CTileView::_LockModelFromPreventableChangesOnInput((CTileView *)a1);
  CTileView::_LockModelFromPreventableChanges(a1, 0x10u, 0LL);
  v21 = CTileView::_ScrolledToEndOfCurrentView((CTileView *)a1, 0);
  CViewSwitchButtonManager::SetPannedToEnd((CViewSwitchButtonManager *)(a1 + 1024), v21);
  return (unsigned int)v2;
}

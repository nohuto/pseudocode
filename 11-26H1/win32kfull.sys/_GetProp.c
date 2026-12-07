/*
 * XREFs of _GetProp
 * Callers:
 *     ??$GetProp@VCDwmWindowNotifyBatchProp@@@CWindowProp@@SAHPEBUtagWND@@PEAPEAVCDwmWindowNotifyBatchProp@@@Z
 *     ??$GetProp@VCHwndBitmapProp@@@CWindowProp@@SAHPEBUtagWND@@PEAPEAVCHwndBitmapProp@@@Z
 *     ??$GetProp@VCHwndTargetProp@@@CWindowProp@@SAHPEBUtagWND@@PEAPEAVCHwndTargetProp@@@Z
 *     ??$GetProp@VCInterceptWindowProp@@@CWindowProp@@SAHPEBUtagWND@@PEAPEAVCInterceptWindowProp@@@Z
 *     ??$GetProp@VCSwapChainProp@@@CWindowProp@@SAHPEBUtagWND@@PEAPEAVCSwapChainProp@@@Z
 *     ??1CSaveRestoreCheckPoint@@QEAA@XZ
 *     ?_AttachWindowCompositionTarget@@YAJPEAUtagWND@@KPEAUCompositionObject@@@Z
 *     ?_CopyWindowCheckpoint@@YA_NPEAUtagWND@@0@Z
 *     ?_DetachWindowCompositionTarget@@YAHPEAUtagWND@@K@Z
 *     ?_TTWindowPenalty@@YAIPEAUtagWND@@PEAUtagPNTRWINDOWHITTTESTARGS@@I@Z
 *     ?AddConvProp@@YAHPEAUtagWND@@0KPEAUtagDDECONV@@1@Z
 *     ?DDEImpDecRefInitWorker@@YAXPEAX@Z
 *     ?FindDdeConv@@YAPEAUtagDDECONV@@PEAUtagWND@@0@Z
 *     ?Get@CHECKPOINT@@SAPEAU1@PEBUtagWND@@@Z
 *     ?GetMiPWindowFlags@@YA_KPEAUtagWND@@@Z
 *     ?GetOrCreate@CWindowMarginProp@WindowMargins@@SAPEAV12@PEAUtagWND@@@Z
 *     ?GetRecalcProperty@CRecalcProp@@SAPEAV1@PEBUtagWND@@@Z
 *     ?HasFullscreenState@AdvancedWindowPos@@YA_NPEBUtagWND@@@Z
 *     ?InternalInvalidate2@@YAHPEAUtagWND@@PEAUHRGN__@@1PEAUtagRECT@@K@Z
 *     ?s_xxxOnWindowRestoreFromMinimizedOld@CRecalcProp@@SA_NPEAUtagWND@@_NPEA_NPEAKPEAUtagRECT@@@Z
 *     ?SetRedirectionBitmap@@YAHPEAUtagWND@@QEAUHBITMAP__@@H@Z
 *     ?SizeRect@@YAHPEAUMOVESIZEDATA@@KPEAUtagMONITOR@@PEAK@Z
 *     ?UnlinkConv@@YAPEAUtagDDECONV@@PEAU1@@Z
 *     ?WindowHasCompositionTarget@@YAHPEAUtagWND@@K@Z
 *     ?xxxApplyWindowPos@AdvancedWindowPos@@YAXPEAUtagWND@@AEBUWINDOWPOSANDSTATE@1@@Z
 *     ?xxxCalcValidRects@@YAHPEAUtagSMWP@@@Z
 *     ?xxxCleanupDdeConv@@YAXPEAUtagWND@@@Z
 *     ?xxxCommitMoveSizeOld@@YAXPEAUtagWND@@PEAUMOVESIZEDATA@@@Z
 *     ?xxxFreeWindow_Phase2@@YAXPEAUtagWND@@PEAUtagTHREADINFO@@@Z
 *     ?xxxFullscreenRestore@CRecalcState@@QEAAXPEAUtagWND@@AEBVCMonitorTopology@@PEAVCRecalcContext@@@Z
 *     ?xxxInitializeMoveSizeData@@YAXPEAUtagWND@@PEAUMOVESIZEDATA@@IK@Z
 *     ?xxxInterceptMigrateWindow@WindowActions@@YAXPEAUtagWND@@PEAUtagMONITOR@@AEBVCMonitorTopology@@PEBUtagRECT@@PEBV4@W4MigrateWindowOptions@@PEAK@Z
 *     ?xxxMigrateCheckpoint@AdvancedWindowPos@@YAXPEAUtagWND@@PEAUtagMONITOR@@@Z
 *     ?xxxMigrateWindow@AdvancedWindowPos@@YA?AW4MigrateWindowResult@@PEAUtagWND@@PEAUtagMONITOR@@AEBVCMonitorTopology@@PEBUtagRECT@@PEBV5@W4MigrateWindowOptions@@PEAKPEAU6@@Z
 *     ?xxxMinMaximizeEx@@YAXPEAUtagWND@@IW4MinMaxOptions@@PEAVCMinMaxParams@@@Z
 *     ?xxxRestoreToPosAndState@AdvancedWindowPos@@YA_NPEAUtagWND@@AEBUMonitorData@CMonitorTopology@@W4State@1@UtagRECT@@3W4ApplyOption@1@PEAK@Z
 *     ?xxxSendShutdownData@@YA_JPEAUHWND__@@_K@Z
 *     ?xxxSetWindowShowState@@YA_NPEAUtagWND@@EPEAUtagRECT@@@Z
 *     ?xxxSizeOrMoveRect@@YA_NPEAUMOVESIZEDATA@@UtagPOINT@@PEAUtagRECT@@PEAI@Z
 *     ?xxxWindowHitTestWithTargeting@@YAPEAUHWND__@@PEAUtagWND@@UtagPOINT@@PEAUtagPNTRWINDOWHITTTESTARGS@@UtagRECT@@W4tagTARGETING_PROPERTY@@@Z
 *     _anonymous_namespace_::CanSetForegroundWindow
 *     _anonymous_namespace_::GetStore
 *     _anonymous_namespace_::GetWindowVisualizationSetting
 *     _anonymous_namespace_::xxxMigrateWindowPosition
 *     _anonymous_namespace_::xxxNormalizeRect_0
 *     CreateSprite
 *     FeedbackGetWindowSetting
 *     FeedbackSetWindowSetting
 *     FlushWEFCOMPOSITEDDCEBounds
 *     GetDisplayAffinity
 *     GetInheritedMonitor
 *     GetOldRedirectionBitmap
 *     GetRedirectionFlags
 *     InvalidateGDIWindows
 *     NtUserfnDDEINIT
 *     NtUserGetAppImeLevel
 *     NtUserGetProp
 *     NtUserGetProp2
 *     NtUserGetWindowMinimizeRect
 *     NtUserIsTouchWindow
 *     NtUserSetBrokeredForeground
 *     NtUserSetWindowBand
 *     NtUserShutdownBlockReasonQuery
 *     ParkIcon
 *     SetOldRedirectionBitmap
 *     SetRedirectedWindow
 *     UnsetRedirectedWindow
 *     UserGetHwnd
 *     UserRemoveWindowedSwapChain
 *     WindowMargins::_anonymous_namespace_::GetWindowMargins
 *     xxxArrangeIconicWindows
 *     xxxCompositedPaint
 *     xxxFlashWindow
 *     xxxInitSendValidateMinMaxInfoEx
 *     xxxMetricsRecalc
 *     xxxPerformTargetingWithinPwnd
 *     xxxRestoreWindowFromDeferredStateIfNeeded
 *     xxxSetWindowData
 *     xxxTouchTargetWindow
 * Callees:
 *     ?GET_USERCRIT_DISPOSITION@@YA?AW4tagUserCritDisposition@@XZ
 *     ?LockRefactorStagingAssertOwned@@YAXAEBUtagObjLock@@@Z
 *     __security_check_cookie
 *     GetSharedPropForFilteredProcesses
 */

__int64 __fastcall GetProp(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 v4; // rdi
  unsigned int v5; // ebp
  __int64 v8; // rdx
  __int64 v9; // rcx
  __int64 v10; // rdx
  __int64 v11; // rcx
  __int64 v12; // r8
  __int64 v13; // r9
  __int64 UserSessionState; // rax
  int v15; // ebx
  __int64 v16; // rcx
  tagObjLock **v17; // rdi
  __int64 v18; // rdx
  __int64 Prop; // rbx
  __int64 v20; // r8
  __int64 v21; // r9
  __int64 v23; // rax
  __int128 v24; // [rsp+30h] [rbp-88h] BYREF
  char v25; // [rsp+40h] [rbp-78h]
  char v26; // [rsp+48h] [rbp-70h]
  _KAPC_STATE ApcState; // [rsp+50h] [rbp-68h] BYREF

  v4 = *(_QWORD *)(a1 + 144);
  v5 = a3;
  v25 = 0;
  W32GetUserSessionState(a1, a2, a3, a4);
  v24 = 0LL;
  v26 = 0;
  if ( (unsigned int)GET_USERCRIT_DISPOSITION(v9, v8) == 1 )
  {
    v26 = 1;
    UserSessionState = W32GetUserSessionState(v11, v10, v12, v13);
    v15 = 0;
    v16 = 0LL;
    if ( v4 != UserSessionState + 43624 )
    {
      v16 = v4;
    }
    *(_QWORD *)&v24 = v16;
    v17 = (tagObjLock **)&v24;
    do
    {
      if ( *v17 )
      {
        tagObjLock::LockExclusive(*v17);
      }
      ++v15;
      ++v17;
    }
    while ( !v15 );
    v25 = 1;
  }
  Prop = RealGetProp(*(_QWORD *)(a1 + 144), a2, v5);
  if ( !Prop && !v5 && (*(_DWORD *)(a1 + 384) & 1) != 0 )
  {
    if ( (_WORD)a2 == 0xA914 )
    {
      if ( v25 && v26 && (_QWORD)v24 )
      {
        tagObjLock::UnLockExclusive((tagObjLock *)v24);
      }
      return 0LL;
    }
    LockRefactorStagingAssertOwned(*(struct _KTHREAD ***)(a1 + 144), v18, v20, v21);
    v23 = *(_QWORD *)(a1 + 16);
    memset(&ApcState, 0, sizeof(ApcState));
    KeStackAttachProcess(**(PRKPROCESS **)(v23 + 456), &ApcState);
    Prop = GetSharedPropForFilteredProcesses((const struct tagWND *)a1, a2);
    KeUnstackDetachProcess(&ApcState);
  }
  if ( v25 && v26 )
  {
    if ( (_QWORD)v24 )
    {
      tagObjLock::UnLockExclusive((tagObjLock *)v24);
    }
  }
  return Prop;
}

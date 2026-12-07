/*
 * XREFs of ??0W32KIMPORTS@@QEAA@PEAX@Z
 * Callers:
 *     ?CreateWin32kImportTable@@YAJPEAXPEAPEAVDXGKW32KIMPORTS@@@Z
 * Callees:
 *     ??0?$Win32kFunction@$$A6AJPEAU_W32THREAD@@@Z@@QEAA@PEAXPEBDP6AJPEAU_W32THREAD@@@Z@Z
 */

W32KIMPORTS *__fastcall W32KIMPORTS::W32KIMPORTS(W32KIMPORTS *this, void *a2)
{
  PVOID ExportedRoutineByName; // rax
  PVOID v5; // rax
  PVOID v6; // rax
  PVOID v7; // rax
  PVOID v8; // rax
  PVOID v9; // rax
  PVOID v10; // rax
  PVOID v11; // rax
  PVOID v12; // rax
  PVOID v13; // rax
  PVOID v14; // rax
  PVOID v15; // rax
  PVOID v16; // rax
  PVOID v17; // rax
  PVOID v18; // rax
  PVOID v19; // rax
  PVOID v20; // rax
  PVOID v21; // rax
  PVOID v22; // rax
  PVOID v23; // rax
  PVOID v24; // rax
  PVOID v25; // rax
  PVOID v26; // rax
  PVOID v27; // rax
  PVOID v28; // rax
  PVOID v29; // rax
  PVOID v30; // rax
  PVOID v31; // rax
  PVOID v32; // rax
  PVOID v33; // rax
  PVOID v34; // rax
  PVOID v35; // rax
  PVOID v36; // rax
  PVOID v37; // rax
  PVOID v38; // rax
  PVOID v39; // rax
  PVOID v40; // rax
  PVOID v41; // rax

  Win32kFunction<long (_W32THREAD *)>::Win32kFunction<long (_W32THREAD *)>(
    this,
    a2,
    "UserIsCurrentProcessImmersive",
    (__int64)W32kStub_UserRemoveWindowedSwapChain);
  Win32kFunction<long (_W32THREAD *)>::Win32kFunction<long (_W32THREAD *)>(
    (_QWORD *)this + 1,
    a2,
    "ReferenceW32Thread",
    (__int64)W32kStub_UserRemoveWindowedSwapChain);
  Win32kFunction<long (_W32THREAD *)>::Win32kFunction<long (_W32THREAD *)>(
    (_QWORD *)this + 2,
    a2,
    "DereferenceW32Thread",
    (__int64)W32kStub_UserRemoveWindowedSwapChain);
  ExportedRoutineByName = RtlFindExportedRoutineByName(a2, "CheckAndProcessSurfaceComplete");
  *((_QWORD *)this + 3) = ExportedRoutineByName;
  if ( !ExportedRoutineByName )
  {
    *((_QWORD *)this + 3) = W32kStub_DxgkEngReleaseWin32kLocks;
  }
  v5 = RtlFindExportedRoutineByName(a2, "CreateRegion");
  *((_QWORD *)this + 4) = v5;
  if ( !v5 )
  {
    *((_QWORD *)this + 4) = W32kStub_GreSfmOpenTokenEvent;
  }
  v6 = RtlFindExportedRoutineByName(a2, "CreateRegionFromRect");
  *((_QWORD *)this + 5) = v6;
  if ( !v6 )
  {
    *((_QWORD *)this + 5) = W32kStub_GreSfmOpenTokenEvent;
  }
  Win32kFunction<long (_W32THREAD *)>::Win32kFunction<long (_W32THREAD *)>(
    (_QWORD *)this + 6,
    a2,
    "DCompositionNotifyPendingPresent",
    (__int64)W32kStub_DxgkEngReleaseWin32kLocks);
  Win32kFunction<long (_W32THREAD *)>::Win32kFunction<long (_W32THREAD *)>(
    (_QWORD *)this + 7,
    a2,
    "DCompositionNotifyCompletedPresent",
    (__int64)W32kStub_DxgkEngReleaseWin32kLocks);
  v7 = RtlFindExportedRoutineByName(a2, "DCompositionShouldDeferToken");
  *((_QWORD *)this + 8) = v7;
  if ( !v7 )
  {
    *((_QWORD *)this + 8) = W32kStub_UserRemoveWindowedSwapChain;
  }
  v8 = RtlFindExportedRoutineByName(a2, "DCompositionNotifyAdaptersChanged");
  *((_QWORD *)this + 9) = v8;
  if ( !v8 )
  {
    *((_QWORD *)this + 9) = W32kStub_UserRemoveWindowedSwapChain;
  }
  v9 = RtlFindExportedRoutineByName(a2, "DCompositionOpenLayoutSyncObject");
  *((_QWORD *)this + 10) = v9;
  if ( !v9 )
  {
    *((_QWORD *)this + 10) = W32kStub_DCompositionOpenLayoutSyncObject;
  }
  v10 = RtlFindExportedRoutineByName(a2, "DCompositionAcquireDwmStateLock");
  *((_QWORD *)this + 11) = v10;
  if ( !v10 )
  {
    *((_QWORD *)this + 11) = W32kStub_DCompositionAcquireDwmStateLock;
  }
  v11 = RtlFindExportedRoutineByName(a2, "DCompositionReleaseDwmStateLock");
  *((_QWORD *)this + 12) = v11;
  if ( !v11 )
  {
    *((_QWORD *)this + 12) = W32kStub_DxgkEngReleaseWin32kLocks;
  }
  Win32kFunction<long (_W32THREAD *)>::Win32kFunction<long (_W32THREAD *)>(
    (_QWORD *)this + 13,
    a2,
    "EtwTraceCompositionSurfaceObjectUpdateEvent",
    (__int64)W32kStub_DxgkEngReleaseWin32kLocks);
  v12 = RtlFindExportedRoutineByName(a2, "EtwTraceFlipManagerStartCompleteToken");
  *((_QWORD *)this + 14) = v12;
  if ( !v12 )
  {
    *((_QWORD *)this + 14) = W32kStub_DxgkEngReleaseWin32kLocks;
  }
  Win32kFunction<long (_W32THREAD *)>::Win32kFunction<long (_W32THREAD *)>(
    (_QWORD *)this + 15,
    a2,
    "EtwTraceFlipManagerStopCompleteToken",
    (__int64)W32kStub_DxgkEngReleaseWin32kLocks);
  Win32kFunction<long (_W32THREAD *)>::Win32kFunction<long (_W32THREAD *)>(
    (_QWORD *)this + 16,
    a2,
    "EtwTraceFlipManagerStartTokenReleaseToFrame",
    (__int64)W32kStub_DxgkEngReleaseWin32kLocks);
  Win32kFunction<long (_W32THREAD *)>::Win32kFunction<long (_W32THREAD *)>(
    (_QWORD *)this + 17,
    a2,
    "EtwTraceFlipManagerStopTokenReleaseToFrame",
    (__int64)W32kStub_DxgkEngReleaseWin32kLocks);
  Win32kFunction<long (_W32THREAD *)>::Win32kFunction<long (_W32THREAD *)>(
    (_QWORD *)this + 18,
    a2,
    "EtwTraceFlipManagerPresentProcessed",
    (__int64)W32kStub_DxgkEngReleaseWin32kLocks);
  Win32kFunction<long (_W32THREAD *)>::Win32kFunction<long (_W32THREAD *)>(
    (_QWORD *)this + 19,
    a2,
    "EtwTraceFlipManagerPresentDeferred",
    (__int64)W32kStub_DxgkEngReleaseWin32kLocks);
  Win32kFunction<long (_W32THREAD *)>::Win32kFunction<long (_W32THREAD *)>(
    (_QWORD *)this + 20,
    a2,
    "EtwTraceFlipManagerPresentCanceled",
    (__int64)W32kStub_DxgkEngReleaseWin32kLocks);
  Win32kFunction<long (_W32THREAD *)>::Win32kFunction<long (_W32THREAD *)>(
    (_QWORD *)this + 21,
    a2,
    "EtwTraceFlipManagerPresentSkipped",
    (__int64)W32kStub_DxgkEngReleaseWin32kLocks);
  v13 = RtlFindExportedRoutineByName(a2, "EtwTraceFlipManagerPresentPosted");
  *((_QWORD *)this + 22) = v13;
  if ( !v13 )
  {
    *((_QWORD *)this + 22) = W32kStub_DxgkEngReleaseWin32kLocks;
  }
  Win32kFunction<long (_W32THREAD *)>::Win32kFunction<long (_W32THREAD *)>(
    (_QWORD *)this + 23,
    a2,
    "EtwTraceFlipManagerPresentQueueDepth",
    (__int64)W32kStub_DxgkEngReleaseWin32kLocks);
  v14 = RtlFindExportedRoutineByName(a2, "EtwTraceFlipManagerContentRebind");
  *((_QWORD *)this + 24) = v14;
  if ( !v14 )
  {
    *((_QWORD *)this + 24) = W32kStub_DxgkEngReleaseWin32kLocks;
  }
  v15 = RtlFindExportedRoutineByName(a2, "EtwTraceFlipManagerPresentIFlipSubmitted");
  *((_QWORD *)this + 25) = v15;
  if ( !v15 )
  {
    *((_QWORD *)this + 25) = W32kStub_DxgkEngReleaseWin32kLocks;
  }
  v16 = RtlFindExportedRoutineByName(a2, "EtwTraceFlipManagerPresentIFlipCompleted");
  *((_QWORD *)this + 26) = v16;
  if ( !v16 )
  {
    *((_QWORD *)this + 26) = W32kStub_DxgkEngReleaseWin32kLocks;
  }
  Win32kFunction<long (_W32THREAD *)>::Win32kFunction<long (_W32THREAD *)>(
    (_QWORD *)this + 27,
    a2,
    "EtwTraceFlipManagerPresentIFlipPurgePreviousPresents",
    (__int64)W32kStub_DxgkEngReleaseWin32kLocks);
  Win32kFunction<long (_W32THREAD *)>::Win32kFunction<long (_W32THREAD *)>(
    (_QWORD *)this + 28,
    a2,
    "EtwTraceFlipManagerPresentConfirmed",
    (__int64)W32kStub_DxgkEngReleaseWin32kLocks);
  v17 = RtlFindExportedRoutineByName(a2, "EtwTraceFlipManagerPresentSignaled");
  *((_QWORD *)this + 29) = v17;
  if ( !v17 )
  {
    *((_QWORD *)this + 29) = W32kStub_DxgkEngReleaseWin32kLocks;
  }
  v18 = RtlFindExportedRoutineByName(a2, "EtwTraceFlipManagerProducerSetContent");
  *((_QWORD *)this + 30) = v18;
  if ( !v18 )
  {
    *((_QWORD *)this + 30) = W32kStub_DxgkEngReleaseWin32kLocks;
  }
  Win32kFunction<long (_W32THREAD *)>::Win32kFunction<long (_W32THREAD *)>(
    (_QWORD *)this + 31,
    a2,
    "EtwTraceFlipManagerProducerSetContent_Enabled",
    (__int64)W32kStub_UserRemoveWindowedSwapChain);
  v19 = RtlFindExportedRoutineByName(a2, "EtwTraceFlipManagerBufferAvailable");
  *((_QWORD *)this + 32) = v19;
  if ( !v19 )
  {
    *((_QWORD *)this + 32) = W32kStub_DxgkEngReleaseWin32kLocks;
  }
  v20 = RtlFindExportedRoutineByName(a2, "EtwTraceFlipManagerAddBuffer");
  *((_QWORD *)this + 33) = v20;
  if ( !v20 )
  {
    *((_QWORD *)this + 33) = W32kStub_DxgkEngReleaseWin32kLocks;
  }
  v21 = RtlFindExportedRoutineByName(a2, "EtwTraceFlipManagerRemoveBuffer");
  *((_QWORD *)this + 34) = v21;
  if ( !v21 )
  {
    *((_QWORD *)this + 34) = W32kStub_DxgkEngReleaseWin32kLocks;
  }
  Win32kFunction<long (_W32THREAD *)>::Win32kFunction<long (_W32THREAD *)>(
    (_QWORD *)this + 35,
    a2,
    "EtwTraceFlipManagerBindingStart",
    (__int64)W32kStub_DxgkEngReleaseWin32kLocks);
  Win32kFunction<long (_W32THREAD *)>::Win32kFunction<long (_W32THREAD *)>(
    (_QWORD *)this + 36,
    a2,
    "EtwTraceFlipManagerBindingInfo",
    (__int64)W32kStub_DxgkEngReleaseWin32kLocks);
  Win32kFunction<long (_W32THREAD *)>::Win32kFunction<long (_W32THREAD *)>(
    (_QWORD *)this + 37,
    a2,
    "EtwTraceFlipManagerBindingStop",
    (__int64)W32kStub_DxgkEngReleaseWin32kLocks);
  v22 = RtlFindExportedRoutineByName(a2, "EtwTraceFlipManagerAddRemoveContent");
  *((_QWORD *)this + 38) = v22;
  if ( !v22 )
  {
    *((_QWORD *)this + 38) = W32kStub_DxgkEngReleaseWin32kLocks;
  }
  v23 = RtlFindExportedRoutineByName(a2, "EtwTraceFlipManagerContentFlip");
  *((_QWORD *)this + 39) = v23;
  if ( !v23 )
  {
    *((_QWORD *)this + 39) = W32kStub_DxgkEngReleaseWin32kLocks;
  }
  Win32kFunction<long (_W32THREAD *)>::Win32kFunction<long (_W32THREAD *)>(
    (_QWORD *)this + 40,
    a2,
    "EtwTraceFlipManagerNoOpPresent",
    (__int64)W32kStub_DxgkEngReleaseWin32kLocks);
  Win32kFunction<long (_W32THREAD *)>::Win32kFunction<long (_W32THREAD *)>(
    (_QWORD *)this + 41,
    a2,
    "EtwTraceFlipManagerCancelPosted",
    (__int64)W32kStub_DxgkEngReleaseWin32kLocks);
  v24 = RtlFindExportedRoutineByName(a2, "EtwTraceFlipManagerContentUnbind");
  *((_QWORD *)this + 42) = v24;
  if ( !v24 )
  {
    *((_QWORD *)this + 42) = W32kStub_DxgkEngReleaseWin32kLocks;
  }
  Win32kFunction<long (_W32THREAD *)>::Win32kFunction<long (_W32THREAD *)>(
    (_QWORD *)this + 43,
    a2,
    "EtwTraceFlipManagerCreate",
    (__int64)W32kStub_DxgkEngReleaseWin32kLocks);
  Win32kFunction<long (_W32THREAD *)>::Win32kFunction<long (_W32THREAD *)>(
    (_QWORD *)this + 44,
    a2,
    "EtwTraceFlipManagerDestroy",
    (__int64)W32kStub_DxgkEngReleaseWin32kLocks);
  v25 = RtlFindExportedRoutineByName(a2, "EtwTraceTokenManagerDisableScanoutToken");
  *((_QWORD *)this + 45) = v25;
  if ( !v25 )
  {
    *((_QWORD *)this + 45) = W32kStub_DxgkEngReleaseWin32kLocks;
  }
  Win32kFunction<long (_W32THREAD *)>::Win32kFunction<long (_W32THREAD *)>(
    (_QWORD *)this + 46,
    a2,
    "EtwTraceFlipManagerLost",
    (__int64)W32kStub_DxgkEngReleaseWin32kLocks);
  Win32kFunction<long (_W32THREAD *)>::Win32kFunction<long (_W32THREAD *)>(
    (_QWORD *)this + 47,
    a2,
    "EtwTraceFlipManagerCanceledPresentShown",
    (__int64)W32kStub_DxgkEngReleaseWin32kLocks);
  Win32kFunction<long (_W32THREAD *)>::Win32kFunction<long (_W32THREAD *)>(
    (_QWORD *)this + 48,
    a2,
    "EtwTraceFlipManagerUpdateExpectedConsumerPresentId",
    (__int64)W32kStub_DxgkEngReleaseWin32kLocks);
  Win32kFunction<long (_W32THREAD *)>::Win32kFunction<long (_W32THREAD *)>(
    (_QWORD *)this + 49,
    a2,
    "EtwTraceFlipManagerDiscardPresentAfterDestroy",
    (__int64)W32kStub_DxgkEngReleaseWin32kLocks);
  v26 = RtlFindExportedRoutineByName(a2, "EtwTraceFlipManagerWaitForFrameRenderingComplete");
  *((_QWORD *)this + 50) = v26;
  if ( !v26 )
  {
    *((_QWORD *)this + 50) = W32kStub_DxgkEngReleaseWin32kLocks;
  }
  v27 = RtlFindExportedRoutineByName(a2, "EtwTraceFlipManagerWaitForFrameFlipAway");
  *((_QWORD *)this + 51) = v27;
  if ( !v27 )
  {
    *((_QWORD *)this + 51) = W32kStub_DxgkEngReleaseWin32kLocks;
  }
  Win32kFunction<long (_W32THREAD *)>::Win32kFunction<long (_W32THREAD *)>(
    (_QWORD *)this + 52,
    a2,
    "EtwTraceFlipManagerFlipAwayFenceCreate",
    (__int64)W32kStub_DxgkEngReleaseWin32kLocks);
  Win32kFunction<long (_W32THREAD *)>::Win32kFunction<long (_W32THREAD *)>(
    (_QWORD *)this + 53,
    a2,
    "EtwTraceFlipManagerFlipAwayFenceDestroy",
    (__int64)W32kStub_DxgkEngReleaseWin32kLocks);
  v28 = RtlFindExportedRoutineByName(a2, "EtwTraceTokenCompositionSurfaceObjectEvent");
  *((_QWORD *)this + 54) = v28;
  if ( !v28 )
  {
    *((_QWORD *)this + 54) = W32kStub_DxgkEngReleaseWin32kLocks;
  }
  v29 = RtlFindExportedRoutineByName(a2, "EtwTraceTokenIndependentFlipSkipCompleteEvent");
  *((_QWORD *)this + 55) = v29;
  if ( !v29 )
  {
    *((_QWORD *)this + 55) = W32kStub_DxgkEngReleaseWin32kLocks;
  }
  v30 = RtlFindExportedRoutineByName(a2, "EtwTraceTokenStateChangedEvent");
  *((_QWORD *)this + 56) = v30;
  if ( !v30 )
  {
    *((_QWORD *)this + 56) = W32kStub_DxgkEngReleaseWin32kLocks;
  }
  Win32kFunction<long (_W32THREAD *)>::Win32kFunction<long (_W32THREAD *)>(
    (_QWORD *)this + 57,
    a2,
    "GreDwmDesktopOverlaysEnabled",
    (__int64)W32kStub_UserRemoveWindowedSwapChain);
  Win32kFunction<long (_W32THREAD *)>::Win32kFunction<long (_W32THREAD *)>(
    (_QWORD *)this + 58,
    a2,
    "GreIsDwmStateLocked",
    (__int64)W32kStub_UserRemoveWindowedSwapChain);
  Win32kFunction<long (_W32THREAD *)>::Win32kFunction<long (_W32THREAD *)>(
    (_QWORD *)this + 59,
    a2,
    "GreLockDwmState",
    (__int64)W32kStub_DxgkEngReleaseWin32kLocks);
  Win32kFunction<long (_W32THREAD *)>::Win32kFunction<long (_W32THREAD *)>(
    (_QWORD *)this + 60,
    a2,
    "GreSfmCleanupPresentHistory",
    (__int64)W32kStub_DxgkEngReleaseWin32kLocks);
  v31 = RtlFindExportedRoutineByName(a2, "GreSfmGetNotificationTokens");
  *((_QWORD *)this + 61) = v31;
  if ( !v31 )
  {
    *((_QWORD *)this + 61) = W32kStub_GreSfmOpenTokenEvent;
  }
  v32 = RtlFindExportedRoutineByName(a2, "GreSfmGetPresentQueueEvent");
  *((_QWORD *)this + 62) = v32;
  if ( !v32 )
  {
    *((_QWORD *)this + 62) = W32kStub_GreSfmOpenTokenEvent;
  }
  v33 = RtlFindExportedRoutineByName(a2, "GreSfmOpenTokenEvent");
  *((_QWORD *)this + 63) = v33;
  if ( !v33 )
  {
    *((_QWORD *)this + 63) = W32kStub_GreSfmOpenTokenEvent;
  }
  Win32kFunction<long (_W32THREAD *)>::Win32kFunction<long (_W32THREAD *)>(
    (_QWORD *)this + 64,
    a2,
    "GreUnlockDwmState",
    (__int64)W32kStub_DxgkEngReleaseWin32kLocks);
  v34 = RtlFindExportedRoutineByName(a2, "UserAllocDefaultCompositionSecurityDescriptor");
  *((_QWORD *)this + 65) = v34;
  if ( !v34 )
  {
    *((_QWORD *)this + 65) = W32kStub_GreSfmOpenTokenEvent;
  }
  v35 = RtlFindExportedRoutineByName(a2, "UserDereferenceDwmProcess");
  *((_QWORD *)this + 66) = v35;
  if ( !v35 )
  {
    *((_QWORD *)this + 66) = W32kStub_DxgkEngReleaseWin32kLocks;
  }
  Win32kFunction<long (_W32THREAD *)>::Win32kFunction<long (_W32THREAD *)>(
    (_QWORD *)this + 67,
    a2,
    "UserEnterUserCritSecShared",
    (__int64)W32kStub_DxgkEngReleaseWin32kLocks);
  Win32kFunction<long (_W32THREAD *)>::Win32kFunction<long (_W32THREAD *)>(
    (_QWORD *)this + 68,
    a2,
    "UserIsCurrentProcessImmersive",
    (__int64)W32kStub_UserRemoveWindowedSwapChain);
  Win32kFunction<long (_W32THREAD *)>::Win32kFunction<long (_W32THREAD *)>(
    (_QWORD *)this + 69,
    a2,
    "UserIsCurrentThreadDesktopComposed",
    (__int64)W32kStub_UserRemoveWindowedSwapChain);
  Win32kFunction<long (_W32THREAD *)>::Win32kFunction<long (_W32THREAD *)>(
    (_QWORD *)this + 70,
    a2,
    "UserIsUserCritSecIn",
    (__int64)W32kStub_UserRemoveWindowedSwapChain);
  Win32kFunction<long (_W32THREAD *)>::Win32kFunction<long (_W32THREAD *)>(
    (_QWORD *)this + 71,
    a2,
    "UserIsDisconnectConnection",
    (__int64)W32kStub_UserIsDisconnectConnection);
  v36 = RtlFindExportedRoutineByName(a2, "UserIsWindowDesktopComposed");
  *((_QWORD *)this + 72) = v36;
  if ( !v36 )
  {
    *((_QWORD *)this + 72) = W32kStub_UserIsWindowDesktopComposed;
  }
  Win32kFunction<long (_W32THREAD *)>::Win32kFunction<long (_W32THREAD *)>(
    (_QWORD *)this + 73,
    a2,
    "UserLeaveUserCritSec",
    (__int64)W32kStub_DxgkEngReleaseWin32kLocks);
  v37 = RtlFindExportedRoutineByName(a2, "UserReferenceDwmApiPort");
  *((_QWORD *)this + 74) = v37;
  if ( !v37 )
  {
    *((_QWORD *)this + 74) = W32kStub_UserRemoveWindowedSwapChain;
  }
  v38 = RtlFindExportedRoutineByName(a2, "UserReferenceDwmProcess");
  *((_QWORD *)this + 75) = v38;
  if ( !v38 )
  {
    *((_QWORD *)this + 75) = W32kStub_UserRemoveWindowedSwapChain;
  }
  v39 = RtlFindExportedRoutineByName(a2, "UserRemoveWindowedSwapChain");
  *((_QWORD *)this + 76) = v39;
  if ( !v39 )
  {
    *((_QWORD *)this + 76) = W32kStub_UserRemoveWindowedSwapChain;
  }
  v40 = RtlFindExportedRoutineByName(a2, "UserSetWindowedSwapChainApiExt");
  *((_QWORD *)this + 77) = v40;
  if ( !v40 )
  {
    *((_QWORD *)this + 77) = W32kStub_UserRemoveWindowedSwapChain;
  }
  Win32kFunction<long (_W32THREAD *)>::Win32kFunction<long (_W32THREAD *)>(
    (_QWORD *)this + 78,
    a2,
    "UserUnsafeIsCurrentProcessDwm",
    (__int64)W32kStub_UserRemoveWindowedSwapChain);
  v41 = RtlFindExportedRoutineByName(a2, "UserUnsafeIsProcessDwm");
  *((_QWORD *)this + 79) = v41;
  if ( !v41 )
  {
    *((_QWORD *)this + 79) = W32kStub_UserRemoveWindowedSwapChain;
  }
  Win32kFunction<long (_W32THREAD *)>::Win32kFunction<long (_W32THREAD *)>(
    (_QWORD *)this + 80,
    a2,
    "Win32FreePool",
    (__int64)W32kStub_DxgkEngReleaseWin32kLocks);
  return this;
}

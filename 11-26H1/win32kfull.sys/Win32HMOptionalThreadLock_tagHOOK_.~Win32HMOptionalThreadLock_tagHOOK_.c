/*
 * XREFs of ??1?$Win32HMOptionalThreadLock@UtagHOOK@@@@QEAA@XZ
 * Callers:
 *     ?s_xxxProcessTopologyChange@CRecalcProp@@SAXPEAUHWND__@@PEAVCRecalcContext@@@Z
 *     ?TryAttachShellFrame@@YAXPEAUtagTHREADINFO@@I@Z
 *     ?xxxDCEWindowHitTestIndirect@@YAPEAUHWND__@@PEAUtagWND@@UtagPOINT@@_NPEAUtagDCE_WINDOW_HIT_TEST_ARGS@@@Z
 *     ?xxxGetDummyBitmap@@YAPEAXPEAUtagWINDOWSTATION@@PEAUtagGETCLIPBDATA@@@Z
 *     ?xxxHideGhostWindow@@YAXPEAUtagWND@@0@Z
 *     ?xxxImeWindowPosChanged@@YAXPEAUtagSMWP@@@Z
 *     ?xxxInternalDoPaint@@YAPEAUtagWND@@PEAU1@PEAUtagTHREADINFO@@@Z
 *     ?xxxReceiveMessage@@YAXPEAUtagTHREADINFO@@@Z
 *     ?xxxReportHotKeyToShell@@YAXPEAUtagWND@@_J_KPEAUHWND__@@W4ReportHotKeyHint@@@Z
 *     ?xxxScanSysQueue@@YA?AW4_SCANSYSQUEUERESULT@@PEAUtagTHREADINFO@@PEAUtagMSG@@PEAUtagWND@@IIKKPEAPEAUtagQMSG@@@Z
 *     ?xxxSendMessageToClient@@YAXPEAUtagWND@@I_K_JPEAUtagSMS@@HPEA_J@Z
 *     ?xxxSetParentWorker@@YAPEAUtagWND@@PEAU1@00H@Z
 *     ?xxxSetSnapArrangementPos@WindowArrangement@@YA_NPEAUtagWND@@PEAUtagRECT@@W4ArrangementPosOptions@1@K@Z
 *     ?zzzSetCursor@@YAPEAUtagCURSOR@@PEAU1@@Z
 *     EditionPointerWindowHitTest
 *     NtUserSetWindowBand
 *     TryDetachShellFrame
 *     xxxCreateDesktopEx
 *     xxxCreateWindowEx
 *     xxxDragObject
 *     xxxDW_SendDestroyMessages
 *     xxxHandleMenuMessages
 *     xxxInsertMenuItem
 *     xxxInterSendMsgEx
 *     xxxMenuDraw
 *     xxxMNInvertItem
 *     xxxMNMouseMove
 *     xxxMNOpenHierarchy
 *     xxxMNSelectItem
 *     xxxMNSetTop
 *     xxxScrollWindowEx
 *     xxxSetLayeredWindow
 *     xxxSnapWindow
 *     xxxTranslateAccelerator
 * Callees:
 *     <none>
 */

void __fastcall Win32HMOptionalThreadLock<tagHOOK>::~Win32HMOptionalThreadLock<tagHOOK>(
        _QWORD *BugCheckParameter3,
        __int64 a2)
{
  ULONG_PTR *CurrentThreadWin32Thread; // rax
  ULONG_PTR v4; // rdx
  _QWORD *v5; // rcx
  __int64 v6; // rcx

  if ( *BugCheckParameter3 != -1LL )
  {
    CurrentThreadWin32Thread = (ULONG_PTR *)PsGetCurrentThreadWin32Thread(BugCheckParameter3, a2);
    if ( CurrentThreadWin32Thread )
    {
      v4 = *CurrentThreadWin32Thread;
    }
    else
    {
      v4 = 0LL;
    }
    v5 = *(_QWORD **)(v4 + 448);
    if ( v5 != BugCheckParameter3 )
    {
      KeBugCheckEx(0x164u, 0x3BuLL, v4, (ULONG_PTR)BugCheckParameter3, 0LL);
    }
    *(_QWORD *)(v4 + 448) = *v5;
    v6 = v5[1];
    if ( v6 )
    {
      HMUnlockObject(v6);
    }
  }
}

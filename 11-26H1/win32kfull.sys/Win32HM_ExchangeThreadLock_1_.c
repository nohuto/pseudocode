/*
 * XREFs of ??$Win32HM_ExchangeThreadLock@$00@@YAPEAU_HEAD@@PEAU0@PEAU_Win32HMThreadLockItem@@@Z
 * Callers:
 *     ?xxxEnsureAllDpiCursors@@YAXXZ
 *     ?xxxInternalDoPaint@@YAPEAUtagWND@@PEAU1@PEAUtagTHREADINFO@@@Z
 *     ?xxxMouseActivate@@YAHPEAUtagTHREADINFO@@PEAUtagWND@@PEBUtagQMSG@@H@Z
 *     ?xxxScanSysQueue@@YA?AW4_SCANSYSQUEUERESULT@@PEAUtagTHREADINFO@@PEAUtagMSG@@PEAUtagWND@@IIKKPEAPEAUtagQMSG@@@Z
 *     ?xxxSendChildNCPaint@@YAXPEAUtagWND@@@Z
 *     ?xxxSetFocus@@YAPEAUtagWND@@PEAU1@@Z
 *     ?xxxUpdateOtherThreadsWindows@@YAXPEAUtagWND@@PEAUHRGN__@@@Z
 *     ?xxxUpdateWindowPositionsForDpiBoundaryChange@@YAXPEAUtagWLDBI@@@Z
 *     ?xxxWindowHitTest@@YAPEAUHWND__@@PEAUtagWND@@UtagPOINT@@PEAHW4WindowHitTestOption@@@Z
 *     ?xxxWindowHitTestWithTargeting@@YAPEAUHWND__@@PEAUtagWND@@UtagPOINT@@PEAUtagPNTRWINDOWHITTTESTARGS@@UtagRECT@@W4tagTARGETING_PROPERTY@@@Z
 *     _lambda_9a8c56010d4439f253c20c359e4261ef_::operator()
 *     EditionPointerParentNotify
 *     xxxDragObject
 *     xxxMenuDraw
 *     xxxMNChar
 *     xxxMNSetTop
 *     xxxScrollWindowEx
 *     xxxTimersProc
 *     xxxTimersProc_Old
 * Callees:
 *     <none>
 */

__int64 __fastcall Win32HM_ExchangeThreadLock<1>(__int64 a1, __int64 a2)
{
  __int64 v2; // rbx

  v2 = *(_QWORD *)(a2 + 8);
  *(_QWORD *)(a2 + 8) = a1;
  if ( a1 )
  {
    HMLockObject(a1);
  }
  if ( v2 )
  {
    return HMUnlockObject(v2);
  }
  else
  {
    return 0LL;
  }
}

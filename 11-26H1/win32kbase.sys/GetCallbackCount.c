/*
 * XREFs of ?GetCallbackCount@@YACXZ
 * Callers:
 *     EtwTraceBeginDelegatedInputWorker
 *     EtwTraceBeginDelegateInputCallback
 *     EtwTraceBeginInjectMouse
 *     EtwTraceBeginRetrieveSendMessage
 *     EtwTraceBeginSendMessage
 *     EtwTraceConvertTimeOutToBlocking
 *     EtwTraceEndDelegatedInputWorker
 *     EtwTraceEndDelegateInputCallback
 *     EtwTraceEndInjectMouse
 *     EtwTraceInputQueueLocked
 *     EtwTraceInputQueueLockedPeekRecursion
 *     EtwTraceInputQueueNoRemoveLocker
 *     EtwTraceInputQueueUnLocked
 *     EtwTracePostInjectedGestureMessage
 *     EtwTraceQueuePostMessage
 *     EtwTraceRetrievePseudoMessage
 *     EtwTraceWakePump
 *     EtwTraceWakeRIT
 * Callees:
 *     <none>
 */

signed __int8 __fastcall GetCallbackCount(__int64 a1, __int64 a2)
{
  __int64 *CurrentThreadWin32Thread; // rax
  __int64 v3; // rax

  CurrentThreadWin32Thread = (__int64 *)PsGetCurrentThreadWin32Thread(a1, a2);
  if ( CurrentThreadWin32Thread && (v3 = *CurrentThreadWin32Thread) != 0 )
  {
    return *(_BYTE *)(v3 + 1480);
  }
  else
  {
    return -1;
  }
}

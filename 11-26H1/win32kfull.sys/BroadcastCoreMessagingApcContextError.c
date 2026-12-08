/*
 * XREFs of ?BroadcastCoreMessagingApcContextError@@YAXPEBUtagTHREADINFO@@_K@Z
 * Callers:
 *     _GetQueueStatus
 *     NtUserGetQueueStatus
 *     xxxMsgWaitForMultipleObjectsEx
 *     xxxRemoveQueueCompletion
 * Callees:
 *     ??0?$Win32HMThreadLockBase@UtagMENU@@$00$0A@@@QEAA@PEAUtagMENU@@@Z
 *     ??1?$Win32HMThreadLock@UtagCURSOR@@@@QEAA@XZ
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 *     xxxSendMessage
 */

void __fastcall BroadcastCoreMessagingApcContextError(const struct tagTHREADINFO *a1, __int64 a2)
{
  __int64 *v2; // rbx
  char v4; // bp
  __int64 v5; // rdi
  _SLIST_HEADER **v6; // rsi
  __int64 v7; // rdx
  ULONG_PTR BugCheckParameter3[7]; // [rsp+20h] [rbp-38h] BYREF

  v2 = (__int64 *)((char *)a1 + 1712);
  v4 = 0;
  v5 = 2LL;
  do
  {
    v6 = (_SLIST_HEADER **)*v2;
    if ( *v2 )
    {
      v4 = 1;
      Win32HMThreadLockBase<tagMENU,1,0>::Win32HMThreadLockBase<tagMENU,1,0>(BugCheckParameter3, *v2);
      xxxSendMessage(v6, 96LL, 8uLL, (void **)a2);
      Win32HMThreadLock<tagCURSOR>::~Win32HMThreadLock<tagCURSOR>((__int64 *)BugCheckParameter3, v7);
    }
    ++v2;
    --v5;
  }
  while ( v5 );
  if ( !v4 )
  {
    MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 5932);
  }
}

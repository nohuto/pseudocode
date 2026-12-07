/*
 * XREFs of VidSchiProcessIsrMonitoredFenceSignaled
 * Callers:
 *     VidSchDdiNotifyInterruptWorker
 * Callees:
 *     DxgkLogInternalTriageEvent
 *     McTemplateK0dq_EtwWriteTransfer
 */

PSLIST_ENTRY __fastcall VidSchiProcessIsrMonitoredFenceSignaled(__int64 a1)
{
  _SLIST_HEADER *v1; // rdi
  PSLIST_ENTRY v3; // rax
  __int64 v4; // rcx
  __int64 v5; // r8
  __int64 v7; // rcx
  __int64 v8; // r8
  __int64 v9; // [rsp+20h] [rbp-38h]
  __int64 v10; // [rsp+20h] [rbp-38h]

  v1 = *(_SLIST_HEADER **)(a1 + 24);
  v3 = ExpInterlockedPopEntrySList((PSLIST_HEADER)(a1 + 3088));
  if ( v3 )
  {
    v3[2].Next = (_SLIST_ENTRY *)a1;
    LODWORD(v3->Next) = 11;
    return ExpInterlockedPushEntrySList(v1 + 129, v3 + 1);
  }
  else
  {
    if ( (byte_14008C2C2 & 1) != 0 )
    {
      LODWORD(v9) = 11;
      McTemplateK0dq_EtwWriteTransfer(v4, &FenceInterruptListFull, v5, *(unsigned __int16 *)(a1 + 4), v9);
    }
    WdLogSingleEntry1(1LL, *(unsigned __int16 *)(a1 + 4));
    v10 = *(unsigned __int16 *)(a1 + 4);
    WdLogGlobalForLineNumber = 364;
    return (PSLIST_ENTRY)DxgkLogInternalTriageEvent(
                           v7,
                           0x40000LL,
                           v8,
                           (__int64)L"The list of monitored fence signaled interrupts is full on node %d. There must be se"
                                     "vere contention on the scheduler spin lock. This interrupt will be ignored, and a p"
                                     "receding interrupt will poll the wait conditions for this interrupt.",
                           v10,
                           0LL,
                           0LL,
                           0LL);
  }
}

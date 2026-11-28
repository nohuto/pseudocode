/*
 * XREFs of WfpStopTimer @ 0x140186CC0
 * Callers:
 *     WfpAleBfeWatchDogShutdown @ 0x14017E95C (WfpAleBfeWatchDogShutdown.c)
 *     WfpStartTimer @ 0x140186B58 (WfpStartTimer.c)
 *     IPsecDeleteFwdStateEntry @ 0x14026F490 (IPsecDeleteFwdStateEntry.c)
 *     IPSecStopTimerSa @ 0x140274EB4 (IPSecStopTimerSa.c)
 *     IdpDeleteStateEntry @ 0x1402866F4 (IdpDeleteStateEntry.c)
 *     IdpQosDeleteFlow @ 0x140287028 (IdpQosDeleteFlow.c)
 * Callees:
 *     WfpReportSysErrorAsNtStatus @ 0x140014C30 (WfpReportSysErrorAsNtStatus.c)
 *     WfpReportError @ 0x14008ED40 (WfpReportError.c)
 *     WfpReleaseFastWriteLock @ 0x1400ABC30 (WfpReleaseFastWriteLock.c)
 *     WfpAcquireFastWriteLock @ 0x1400ABCA0 (WfpAcquireFastWriteLock.c)
 */

__int64 __fastcall WfpStopTimer(PNDIS_RW_LOCK_EX *a1, __int64 a2)
{
  int v4; // eax
  char v5; // bl
  __int64 v6; // rcx
  __int64 v7; // rbx
  __int64 v8; // rax
  struct _LOCK_STATE_EX v10; // [rsp+30h] [rbp+8h] BYREF

  *(_WORD *)&v10.OldIrql = 0;
  v10.Flags = 0;
  WfpAcquireFastWriteLock(a1, &v10);
  v4 = *(_DWORD *)(a2 + 144);
  if ( v4 == 3 || v4 == 2 )
  {
    v5 = 0;
  }
  else
  {
    v5 = 1;
    *(_DWORD *)(a2 + 144) = 2;
  }
  WfpReleaseFastWriteLock(a1, &v10);
  if ( !v5 || (v7 = 0LL, !KeCancelTimer((PKTIMER)a2)) )
  {
    v8 = WfpReportSysErrorAsNtStatus(v6, (int)"WfpStopTimer", 259);
    v7 = v8;
    if ( v8 )
      WfpReportError(v8, "WfpStopTimer");
  }
  return v7;
}

/*
 * XREFs of WfpStopTimer
 * Callers:
 *     IdpDeleteStateEntry
 *     IdpQosDeleteFlow
 *     IPsecDeleteFwdStateEntry
 *     IPSecStopTimerSa
 *     WfpAleBfeWatchDogShutdown
 *     WfpStartTimer
 * Callees:
 *     WfpAcquireFastWriteLock
 *     WfpReleaseFastWriteLock
 *     WfpReportError
 *     WfpReportSysErrorAsNtStatus
 */

__int64 __fastcall WfpStopTimer(PNDIS_RW_LOCK_EX *a1, __int64 a2)
{
  int v4; // eax
  char v5; // bl
  __int64 v6; // rcx
  __int64 v7; // rbx
  __int64 v8; // rax
  _LOCK_STATE_EX v10; // [rsp+30h] [rbp+8h] BYREF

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
    v8 = WfpReportSysErrorAsNtStatus(v6, "WfpStopTimer", 259);
    v7 = v8;
    if ( v8 )
    {
      WfpReportError(v8, "WfpStopTimer");
    }
  }
  return v7;
}

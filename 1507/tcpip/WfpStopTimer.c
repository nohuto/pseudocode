/*
 * XREFs of WfpStopTimer @ 0x1C0154698
 * Callers:
 *     WfpStartTimer @ 0x1C0154540 (WfpStartTimer.c)
 *     IPSecStopTimerSa @ 0x1C01FEE1C (IPSecStopTimerSa.c)
 *     IPsecDeleteFwdStateEntry @ 0x1C020432C (IPsecDeleteFwdStateEntry.c)
 *     IdpDeleteStateEntry @ 0x1C020CCFC (IdpDeleteStateEntry.c)
 *     IdpQosDeleteFlow @ 0x1C020D548 (IdpQosDeleteFlow.c)
 * Callees:
 *     WfpReportSysErrorAsNtStatus @ 0x1C0001E64 (WfpReportSysErrorAsNtStatus.c)
 *     WfpReportError @ 0x1C00028F8 (WfpReportError.c)
 *     WfpReleaseFastWriteLock @ 0x1C00035F0 (WfpReleaseFastWriteLock.c)
 *     WfpAcquireFastWriteLock @ 0x1C0003780 (WfpAcquireFastWriteLock.c)
 */

__int64 __fastcall WfpStopTimer(PNDIS_RW_LOCK_EX *a1, __int64 a2)
{
  __int64 v4; // rbx
  int v5; // eax
  char v6; // di
  __int64 v7; // rcx
  __int64 v8; // rax
  struct _LOCK_STATE_EX v10; // [rsp+30h] [rbp+8h] BYREF

  v4 = 0LL;
  WfpAcquireFastWriteLock(a1, &v10);
  v5 = *(_DWORD *)(a2 + 144);
  if ( v5 == 3 || v5 == 2 )
  {
    v6 = 0;
  }
  else
  {
    v6 = 1;
    *(_DWORD *)(a2 + 144) = 2;
  }
  WfpReleaseFastWriteLock(a1, &v10);
  if ( !v6 || !KeCancelTimer((PKTIMER)a2) )
  {
    v8 = WfpReportSysErrorAsNtStatus(v7, (int)"WfpStopTimer", 259);
    v4 = v8;
    if ( v8 )
      WfpReportError(v8, (int)"WfpStopTimer");
  }
  return v4;
}

/*
 * XREFs of IPSecGetSaScheduleCpuIndex
 * Callers:
 *     IPSecInitializePacketBatchQueue
 * Callees:
 *     IPSecIsSaInbound
 *     WfpAcquireSpinLock
 *     WfpReleaseSmallWriteLock
 *     WfpReportErrorIPSec
 *     WfpReportSysErrorAsNtStatus
 */

__int64 __fastcall IPSecGetSaScheduleCpuIndex(__int64 a1, _DWORD *a2)
{
  __int64 v4; // rsi
  __int64 v5; // rcx
  __int64 v6; // rcx
  __int64 v7; // rax
  _KLOCK_QUEUE_HANDLE v9; // [rsp+20h] [rbp-28h] BYREF

  memset(&v9, 0, sizeof(v9));
  v4 = 0LL;
  WfpAcquireSpinLock(&gSchedulerLock, &v9);
  *a2 = *(_DWORD *)(((unsigned int)IPSecIsSaInbound(a1) != 0 ? 4 : 0) + a1 + 1028);
  WfpReleaseSmallWriteLock(v5, &v9);
  if ( *a2 == -1 )
  {
    v7 = WfpReportSysErrorAsNtStatus(v6, "IPSecGetSaScheduleCpuIndex", -1073741811);
    v4 = v7;
    if ( v7 )
    {
      WfpReportErrorIPSec(v7, "IPSecGetSaScheduleCpuIndex", 722LL);
    }
  }
  return v4;
}

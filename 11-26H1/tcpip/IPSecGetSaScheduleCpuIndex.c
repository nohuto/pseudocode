/*
 * XREFs of IPSecGetSaScheduleCpuIndex @ 0x14019FF2C
 * Callers:
 *     IPSecInitializePacketBatchQueue @ 0x14019B620 (IPSecInitializePacketBatchQueue.c)
 * Callees:
 *     WfpReportSysErrorAsNtStatus @ 0x140014C30 (WfpReportSysErrorAsNtStatus.c)
 *     WfpReleaseSmallWriteLock @ 0x140093674 (WfpReleaseSmallWriteLock.c)
 *     WfpAcquireSpinLock @ 0x1400BC354 (WfpAcquireSpinLock.c)
 *     WfpReportErrorIPSec @ 0x1400E0EDC (WfpReportErrorIPSec.c)
 *     IPSecIsSaInbound @ 0x140281B08 (IPSecIsSaInbound.c)
 */

__int64 __fastcall IPSecGetSaScheduleCpuIndex(__int64 a1, _DWORD *a2)
{
  __int64 v4; // rsi
  __int64 v5; // rcx
  __int64 v6; // rcx
  __int64 v7; // rax
  struct _KLOCK_QUEUE_HANDLE v9; // [rsp+20h] [rbp-28h] BYREF

  memset(&v9, 0, sizeof(v9));
  v4 = 0LL;
  WfpAcquireSpinLock(&gSchedulerLock, &v9);
  *a2 = *(_DWORD *)(((unsigned int)IPSecIsSaInbound(a1) != 0 ? 4 : 0) + a1 + 1028);
  WfpReleaseSmallWriteLock(v5, &v9);
  if ( *a2 == -1 )
  {
    v7 = WfpReportSysErrorAsNtStatus(v6, (int)"IPSecGetSaScheduleCpuIndex", -1073741811);
    v4 = v7;
    if ( v7 )
      WfpReportErrorIPSec(v7, (int)"IPSecGetSaScheduleCpuIndex", 722);
  }
  return v4;
}

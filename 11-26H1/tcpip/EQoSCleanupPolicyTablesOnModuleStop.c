/*
 * XREFs of EQoSCleanupPolicyTablesOnModuleStop @ 0x14017F628
 * Callers:
 *     EQoSStopModules @ 0x14025B5A4 (EQoSStopModules.c)
 * Callees:
 *     RtlAcquireWriteLock @ 0x140093AD0 (RtlAcquireWriteLock.c)
 *     EQoSCleanupPolicyTable @ 0x140131A3C (EQoSCleanupPolicyTable.c)
 *     EQoSpReportUrlApplicationCollision @ 0x1401817A8 (EQoSpReportUrlApplicationCollision.c)
 */

void __fastcall EQoSCleanupPolicyTablesOnModuleStop(__int64 a1, __int64 a2, __int64 a3)
{
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+20h] [rbp-28h] BYREF

  memset(&LockHandle, 0, sizeof(LockHandle));
  EQoSpReportUrlApplicationCollision(a1, a2, a3);
  RtlAcquireWriteLock((__int64)&EQoSPolicyTableListLock, &LockHandle);
  while ( EQoSPolicyTableList != &EQoSPolicyTableList )
    EQoSCleanupPolicyTable(EQoSPolicyTableList);
  _InterlockedAdd(&EQoSpPolicyCount, 0);
  _InterlockedAdd(&EQoSpPolicyWithMinBwCount, 0);
  KeReleaseInStackQueuedSpinLock(&LockHandle);
}

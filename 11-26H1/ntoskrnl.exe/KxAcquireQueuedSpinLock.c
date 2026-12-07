/*
 * XREFs of KxAcquireQueuedSpinLock
 * Callers:
 *     ?KiAbEntryRemoveFromTree@LegacyAutoBoost@@YAXPEAU_KLOCK_ENTRY@@@Z
 *     IoBoostThreadIoPriority
 *     IvtIommuSendCommand
 *     IvtIommuWaitCommand
 *     KeAcquireInStackQueuedSpinLockRaiseToSynch
 *     KeAcquireQueuedSpinLockRaiseToSynch
 *     KeStartThread
 *     KeTerminateThread
 *     WmipNotificationIrpCancel
 * Callees:
 *     KiAcquireQueuedSpinLockInstrumented
 *     KxWaitForLockOwnerShip
 */

void __fastcall KxAcquireQueuedSpinLock(__int64 a1, volatile __int64 *a2)
{
  _QWORD *v2; // rax

  if ( (BYTE6(PerfGlobalGroupMask) & 0x21) == 0 || PopHibernateInProgress )
  {
    v2 = (_QWORD *)_InterlockedExchange64(a2, a1);
    if ( v2 )
    {
      KxWaitForLockOwnerShip(a1, v2);
    }
  }
  else
  {
    KiAcquireQueuedSpinLockInstrumented(a1, a2);
  }
}

/*
 * XREFs of CmpBecomeActiveFlusherAndReconciler
 * Callers:
 *     CmpLoadHiveThread
 *     CmpMountPreloadedHives
 *     CmpRefreshHive
 *     CmpSaveKeyByFileCopy
 *     CmReplaceKey
 *     CmShutdownSystem1
 * Callees:
 *     CmpAcquireWriteQueue
 *     CmpIsWriteQueueActive
 *     CmpLockRegistryFreezeAware
 *     CmpUnlockRegistry
 *     CmpWaitOnHiveWriteQueue
 *     HvLockHiveFlusherExclusive
 *     HvUnlockHiveFlusherExclusive
 */

void __fastcall CmpBecomeActiveFlusherAndReconciler(__int64 a1)
{
  struct _KTHREAD *v2; // rsi
  struct _KTHREAD *v3; // rdi
  struct _KTHREAD *v4; // rdx
  __int64 v5; // rdx
  __int64 v6; // r8
  struct _KLOCK_ENTRIES *v7; // r9
  __int64 v8; // rdx
  __int64 v9; // r8
  struct _KLOCK_ENTRIES *v10; // r9

  v2 = (struct _KTHREAD *)(a1 + 4216);
  v3 = (struct _KTHREAD *)(a1 + 4200);
  while ( 1 )
  {
    CmpLockRegistryFreezeAware(0);
    HvLockHiveFlusherExclusive(a1);
    if ( CmpIsWriteQueueActive(v2) )
    {
      v4 = v2;
      goto LABEL_4;
    }
    if ( !CmpIsWriteQueueActive(v3) )
    {
      break;
    }
    v4 = v3;
LABEL_4:
    CmpWaitOnHiveWriteQueue(a1, v4);
  }
  CmpAcquireWriteQueue(v2, v5, v6, v7);
  CmpAcquireWriteQueue(v3, v8, v9, v10);
  HvUnlockHiveFlusherExclusive(a1);
  CmpUnlockRegistry();
}

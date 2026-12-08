/*
 * XREFs of ExTryConvertSharedSpinLockExclusive
 * Callers:
 *     ?KiAbAcquireLocksForEntry@LegacyAutoBoost@@YAPEAU_KLOCK_ENTRY@@PEAU2@PEAU_KI_AB_TREE_LOCK_HANDLE@1@KK@Z
 *     ?KiAbEntryGetLockedHeadEntry@LegacyAutoBoost@@YAPEAU_KLOCK_ENTRY@@PEAU2@KPEAU_KLOCK_QUEUE_HANDLE@@@Z
 *     ExpAddTagForBigPages
 *     ViDeadlockDetectionTryConvertSharedToExclusive
 * Callees:
 *     ExpTryConvertSharedSpinLockExclusiveInstrumented
 *     KeYieldProcessorEx
 */

LOGICAL __stdcall ExTryConvertSharedSpinLockExclusive(PEX_SPIN_LOCK SpinLock)
{
  LONG v2; // ecx
  __int64 retaddr; // [rsp+28h] [rbp+0h]
  _KSCHEDULING_GROUP_POLICY v5; // [rsp+38h] [rbp+10h] BYREF

  v5.Value = 0;
  if ( (BYTE6(PerfGlobalGroupMask[0]) & 0x21) != 0 && !PopHibernateInProgress )
  {
    return ExpTryConvertSharedSpinLockExclusiveInstrumented(SpinLock, retaddr);
  }
  if ( _interlockedbittestandset(SpinLock, 0x1Fu) )
  {
    return 0;
  }
  v2 = *SpinLock;
  if ( (v2 & 0xBFFFFFFF) != 0x80000001 )
  {
    do
    {
      if ( (v2 & 0x40000000) == 0 )
      {
        _InterlockedOr(SpinLock, 0x40000000u);
      }
      KeYieldProcessorEx(&v5);
      v2 = *SpinLock;
    }
    while ( (*SpinLock & 0xBFFFFFFF) != 0x80000001 );
  }
  return 1;
}

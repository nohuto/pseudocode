/*
 * XREFs of MiClearCloneParentForkInProgress
 * Callers:
 *     MiCloneProcessAddressSpace
 * Callees:
 *     MiLockAweVadsExclusive
 *     MiLockWorkingSetExclusive
 *     MiUnlockAweVadsExclusive
 *     MiUnlockWorkingSetExclusive
 */

void __fastcall MiClearCloneParentForkInProgress(__int64 *a1)
{
  struct _KTHREAD *CurrentThread; // rdi
  KIRQL v3; // al

  CurrentThread = KeGetCurrentThread();
  MiLockAweVadsExclusive((__int64)CurrentThread);
  v3 = MiLockWorkingSetExclusive(a1[4]);
  *(_QWORD *)(*a1 + 624) = 0LL;
  MiUnlockWorkingSetExclusive(a1[4], v3);
  MiUnlockAweVadsExclusive((__int64)CurrentThread);
}

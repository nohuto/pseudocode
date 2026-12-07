/*
 * XREFs of RtlpHpLockHeapForProcessCloneOrTerminate
 * Callers:
 *     RtlLockProcessHeapOnProcessTerminate
 *     RtlpLockHeapForClone
 * Callees:
 *     RtlAcquireSRWLockExclusive
 *     RtlpHpLargeLockAcquire
 *     RtlpHpLfhContextLockUnlock
 *     RtlpHpVsContextLockUnlock
 */

void __fastcall RtlpHpLockHeapForProcessCloneOrTerminate(_RTL_SRWLOCK *a1)
{
  RtlpHpLargeLockAcquire(a1 + 40);
  RtlpHpLargeLockAcquire(a1 + 64);
  RtlpHpLargeLockAcquire(a1);
  RtlAcquireSRWLockExclusive(a1 + 54);
  RtlAcquireSRWLockExclusive(a1 + 78);
  RtlAcquireSRWLockExclusive(a1 + 29);
  RtlpHpVsContextLockUnlock((__int64)&a1[88], 0);
  RtlpHpLfhContextLockUnlock((__int64)&a1[120], 0);
  RtlAcquireSRWLockExclusive(a1 + 112);
}

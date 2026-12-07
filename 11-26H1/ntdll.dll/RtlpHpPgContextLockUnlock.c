/*
 * XREFs of RtlpHpPgContextLockUnlock
 * Callers:
 *     RtlpHpUnlockHeapForProcessCloneOrTerminate
 * Callees:
 *     RtlAcquireSRWLockExclusive
 *     RtlReleaseSRWLockExclusive
 */

void __fastcall RtlpHpPgContextLockUnlock(_RTL_SRWLOCK *a1, int a2)
{
  if ( a2 )
  {
    if ( a2 >= 2 )
    {
      a1[12].Value = 1LL;
    }
    RtlReleaseSRWLockExclusive(a1 + 12);
  }
  else
  {
    RtlAcquireSRWLockExclusive(a1 + 12);
  }
}

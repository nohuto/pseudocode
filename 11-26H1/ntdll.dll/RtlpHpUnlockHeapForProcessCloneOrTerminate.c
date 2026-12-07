/*
 * XREFs of RtlpHpUnlockHeapForProcessCloneOrTerminate
 * Callers:
 *     RtlpUnlockHeapForClone
 *     RtlUnlockProcessHeapOnProcessTerminate
 * Callees:
 *     RtlpHpLfhContextLockUnlock
 *     RtlpHpPgContextLockUnlock
 *     RtlpHpVsContextLockUnlock
 *     RtlReleaseSRWLockExclusive
 */

void __fastcall RtlpHpUnlockHeapForProcessCloneOrTerminate(_RTL_SRWLOCK *a1, int a2)
{
  __int64 i; // rcx
  __int64 v5; // rax
  __int64 j; // rcx
  __int64 v7; // rax

  RtlpHpPgContextLockUnlock(a1 + 100, a2);
  RtlpHpLfhContextLockUnlock((__int64)&a1[120], a2);
  RtlpHpVsContextLockUnlock((__int64)&a1[88], a2);
  if ( a2 >= 2 )
  {
    a1[29].Value = 1LL;
  }
  RtlReleaseSRWLockExclusive(a1 + 29);
  if ( a2 >= 2 )
  {
    for ( i = 0LL; i != 2; ++i )
    {
      v5 = 3 * i;
      a1[8 * v5 + 54].Value = 1LL;
    }
  }
  RtlReleaseSRWLockExclusive(a1 + 54);
  RtlReleaseSRWLockExclusive(a1 + 78);
  if ( a2 >= 2 )
  {
    for ( j = 0LL; j != 2; ++j )
    {
      v7 = 3 * j;
      a1[8 * v7 + 48].Value = 1LL;
    }
    a1[8].Value = 1LL;
  }
  RtlReleaseSRWLockExclusive(a1 + 8);
  RtlReleaseSRWLockExclusive(a1 + 48);
  RtlReleaseSRWLockExclusive(a1 + 72);
}

/*
 * XREFs of RtlpHpLfhOwnerListLockUnlock
 * Callers:
 *     RtlpHpLfhOwnerLockUnlock
 * Callees:
 *     RtlAcquireSRWLockExclusive
 *     RtlReleaseSRWLockExclusive
 */

void __fastcall RtlpHpLfhOwnerListLockUnlock(__int64 a1, _RTL_SRWLOCK **a2, int a3)
{
  _RTL_SRWLOCK *i; // rbx

  for ( i = *a2; i != (_RTL_SRWLOCK *)a2; i = (_RTL_SRWLOCK *)i->Value )
  {
    if ( HIBYTE(i[4].Ptr) != 1 )
    {
      if ( a3 >= 1 )
      {
        if ( a3 >= 2 )
        {
          i[7].Value = 1LL;
        }
        RtlReleaseSRWLockExclusive(i + 7);
      }
      else
      {
        RtlAcquireSRWLockExclusive(i + 7);
      }
    }
  }
}

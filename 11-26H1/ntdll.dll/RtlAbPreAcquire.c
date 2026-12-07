/*
 * XREFs of RtlAbPreAcquire
 * Callers:
 *     RtlpAcquireSRWLockSharedContended
 * Callees:
 *     <none>
 */

_QWORD *__fastcall RtlAbPreAcquire(__int64 a1, _QWORD *a2)
{
  _QWORD *SchedulerSharedDataSlot; // r8
  __int64 i; // rax
  _QWORD *result; // rax

  if ( a2 )
  {
    return a2;
  }
  SchedulerSharedDataSlot = NtCurrentTeb()->SchedulerSharedDataSlot;
  if ( SchedulerSharedDataSlot )
  {
    for ( i = 0LL; (unsigned int)i < 8; i = (unsigned int)(i + 1) )
    {
      if ( !SchedulerSharedDataSlot[i] )
      {
        a2 = &SchedulerSharedDataSlot[i];
        break;
      }
    }
  }
  result = a2;
  if ( a2 )
  {
    *a2 = a1;
  }
  return result;
}

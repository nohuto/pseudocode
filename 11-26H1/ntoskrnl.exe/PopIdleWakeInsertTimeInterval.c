/*
 * XREFs of PopIdleWakeInsertTimeInterval
 * Callers:
 *     PopIdleWakeNotifyIdleResiliencyState
 *     PopIdleWakeStopActiveIntervalAccounting
 * Callees:
 *     <none>
 */

__int64 __fastcall PopIdleWakeInsertTimeInterval(
        unsigned __int64 a1,
        unsigned int a2,
        __int64 a3,
        __int64 a4,
        __int64 a5)
{
  __int64 i; // r10
  __int64 result; // rax

  for ( i = 0LL; (unsigned int)i < a2; i = (unsigned int)(i + 1) )
  {
    if ( a1 >= *(_QWORD *)(a5 + 8 * i) )
    {
      result = (unsigned int)(i + 1);
      if ( a1 < *(_QWORD *)(a5 + 8 * result) )
      {
        ++*(_DWORD *)(a3 + 4 * i);
        if ( a4 )
        {
          *(_QWORD *)(a4 + 8 * i) += a1;
        }
        return result;
      }
    }
  }
  return result;
}

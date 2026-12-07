/*
 * XREFs of RtlpGetNextWnfNameSubscription
 * Callers:
 *     RtlpWnfCalculateAndSetNextTimer
 *     RtlpWnfRetryTimerCallback
 * Callees:
 *     <none>
 */

_QWORD *__fastcall RtlpGetNextWnfNameSubscription(_QWORD *a1)
{
  _QWORD *result; // rax
  __int64 v2; // rax
  _QWORD *v3; // rdx

  result = (_QWORD *)a1[5];
  if ( result )
  {
    while ( *result )
    {
      result = (_QWORD *)*result;
    }
LABEL_5:
    result -= 4;
    return result;
  }
  v2 = a1[6];
  v3 = a1 + 4;
  while ( 1 )
  {
    result = (_QWORD *)(v2 & 0xFFFFFFFFFFFFFFFCuLL);
    if ( !result || (_QWORD *)*result == v3 )
    {
      break;
    }
    v3 = result;
    v2 = result[2];
  }
  if ( result )
  {
    goto LABEL_5;
  }
  return result;
}

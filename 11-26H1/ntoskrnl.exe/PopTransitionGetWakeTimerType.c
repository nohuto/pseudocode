/*
 * XREFs of PopTransitionGetWakeTimerType
 * Callers:
 *     PopTransitionSystemPowerStateEx
 * Callees:
 *     <none>
 */

__int64 __fastcall PopTransitionGetWakeTimerType(__int64 a1)
{
  __int64 result; // rax

  switch ( a1 )
  {
    case 0LL:
      return 0LL;
    case -1LL:
      return 4LL;
    case -2LL:
      return 5LL;
  }
  result = 6LL;
  if ( a1 != -3 )
  {
    return *(unsigned int *)(a1 + 8);
  }
  return result;
}

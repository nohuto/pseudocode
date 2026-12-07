/*
 * XREFs of PopPowerRequestStatsSetActive
 * Callers:
 *     PopPowerRequestCallbackWorker
 * Callees:
 *     SleepstudyHelperBlockerActiveDereference
 *     SleepstudyHelperBlockerActiveReference
 */

__int64 __fastcall PopPowerRequestStatsSetActive(__int64 a1, int a2, char a3)
{
  KSPIN_LOCK *v3; // rcx
  __int64 result; // rax

  v3 = *(KSPIN_LOCK **)(a1 + 160);
  if ( v3 )
  {
    result = (unsigned int)(a2 - 1);
    if ( (result & 0xFFFFFFFD) == 0 )
    {
      if ( a3 )
      {
        return SleepstudyHelperBlockerActiveReference(v3);
      }
      else
      {
        return SleepstudyHelperBlockerActiveDereference(v3);
      }
    }
  }
  return result;
}

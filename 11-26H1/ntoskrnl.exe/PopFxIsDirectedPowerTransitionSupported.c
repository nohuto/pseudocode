/*
 * XREFs of PopFxIsDirectedPowerTransitionSupported
 * Callers:
 *     PopDirectedDripsBuildBroadcastTreeFull
 *     PopDripsWatchdogCallbackHandler
 * Callees:
 *     <none>
 */

char __fastcall PopFxIsDirectedPowerTransitionSupported(__int64 a1, int *a2)
{
  char result; // al
  int v4; // ecx

  if ( (_InterlockedCompareExchange((volatile signed __int32 *)(a1 + 864), 0, 0) & 0x900) == 0x100 )
  {
    result = 0;
    v4 = 2;
  }
  else
  {
    v4 = 0;
    if ( (_InterlockedCompareExchange((volatile signed __int32 *)(a1 + 864), 0, 0) & 0x20) != 0 )
    {
      result = 1;
    }
    else
    {
      result = 0;
      v4 = 1;
    }
  }
  if ( a2 )
  {
    *a2 = v4;
  }
  return result;
}

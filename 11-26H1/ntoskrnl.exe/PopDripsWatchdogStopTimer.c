/*
 * XREFs of PopDripsWatchdogStopTimer
 * Callers:
 *     PopDripsWatchdogStopWatchdog
 * Callees:
 *     KeCancelTimer2
 */

char __fastcall PopDripsWatchdogStopTimer(__int64 a1)
{
  char result; // al

  result = KeCancelTimer2((_KTIMER2 *)a1);
  if ( result )
  {
    *(_DWORD *)(a1 + 180) &= ~2u;
  }
  return result;
}

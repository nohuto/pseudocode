/*
 * XREFs of PiUEventEstimateRequiredClientBufferSize
 * Callers:
 *     PiUEventNotifyClientPendingEvent
 * Callees:
 *     <none>
 */

unsigned __int64 __fastcall PiUEventEstimateRequiredClientBufferSize(__int64 a1)
{
  unsigned __int64 result; // rax

  result = 4160LL * *(unsigned int *)(a1 + 128);
  if ( result > 0xFFFFFFFF )
  {
    return 0xFFFFFFFFLL;
  }
  return result;
}

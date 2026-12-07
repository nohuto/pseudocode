/*
 * XREFs of IdpStatsUpdateCurrentPerIPRateLimitQueues
 * Callers:
 *     IdpQosCreateFlow
 * Callees:
 *     <none>
 */

void __fastcall IdpStatsUpdateCurrentPerIPRateLimitQueues(int a1)
{
  if ( a1 )
  {
    _InterlockedIncrement64((_QWORD *)&xmmword_140232620 + 1);
  }
  else
  {
    _InterlockedDecrement64((_QWORD *)&xmmword_140232620 + 1);
  }
}

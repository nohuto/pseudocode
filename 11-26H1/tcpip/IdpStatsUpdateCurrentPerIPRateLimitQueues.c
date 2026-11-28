/*
 * XREFs of IdpStatsUpdateCurrentPerIPRateLimitQueues @ 0x140286524
 * Callers:
 *     IdpQosCreateFlow @ 0x140286B30 (IdpQosCreateFlow.c)
 * Callees:
 *     <none>
 */

void __fastcall IdpStatsUpdateCurrentPerIPRateLimitQueues(int a1)
{
  if ( a1 )
    _InterlockedIncrement64((_QWORD *)&xmmword_140232620 + 1);
  else
    _InterlockedDecrement64((_QWORD *)&xmmword_140232620 + 1);
}

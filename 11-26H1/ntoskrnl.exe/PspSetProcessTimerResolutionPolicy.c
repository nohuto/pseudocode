/*
 * XREFs of PspSetProcessTimerResolutionPolicy
 * Callers:
 *     <none>
 * Callees:
 *     ExUpdateTimerResolutionPolicy
 */

void __fastcall PspSetProcessTimerResolutionPolicy(__int64 a1, int a2)
{
  ExUpdateTimerResolutionPolicy(a1, a2 == 0);
}

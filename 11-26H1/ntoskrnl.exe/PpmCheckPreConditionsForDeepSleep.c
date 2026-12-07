/*
 * XREFs of PpmCheckPreConditionsForDeepSleep
 * Callers:
 *     PpmIdleSelectStates
 * Callees:
 *     <none>
 */

bool __fastcall PpmCheckPreConditionsForDeepSleep(__int64 a1)
{
  return *(_BYTE *)(a1 + 33) && PopDeepSleepIsEnabled && PopDeepSleepIsEngaged && !PopDeepSleepEvaluateWorkItemQueued;
}

/*
 * XREFs of ApiSetpIsFeatureEnabled
 * Callers:
 *     ApiSetpEvaluateContract
 *     ApiSetpResolveHost
 * Callees:
 *     IsFeatureEnabled
 */

bool __fastcall ApiSetpIsFeatureEnabled(int a1)
{
  return (unsigned int)IsFeatureEnabled(a1) == 2;
}

/*
 * XREFs of RIMIsPointerUpTransition
 * Callers:
 *     rimApplyPointerDevicePolicies
 *     rimConfidenceBitPolicyUpdateStateAndApply
 *     rimFinalizePointerFlags
 * Callees:
 *     <none>
 */

_BOOL8 __fastcall RIMIsPointerUpTransition(char a1, char a2)
{
  return (a1 & 4) != 0 && (a2 & 4) == 0;
}

/*
 * XREFs of RIMIsPointerDepartureTransition
 * Callers:
 *     rimApplyPointerDevicePolicies
 * Callees:
 *     <none>
 */

_BOOL8 __fastcall RIMIsPointerDepartureTransition(char a1, char a2)
{
  return (a1 & 2) != 0 && (a2 & 2) == 0;
}

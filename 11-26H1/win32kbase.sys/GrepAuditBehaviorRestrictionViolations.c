/*
 * XREFs of ?GrepAuditBehaviorRestrictionViolations@@YA_NW4GreBehaviorRestriction@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

bool __fastcall GrepAuditBehaviorRestrictionViolations(int a1)
{
  return (unsigned __int8)PsIsWin32KFilterAuditEnabled() && (unsigned int)PsGetWin32KFilterSet() == 5 && a1 == 1;
}

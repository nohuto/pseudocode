/*
 * XREFs of SepAuditingEnabledForSubcategory
 * Callers:
 *     SepAdtAuditObjectAccessWithContext
 *     SepAdtAuditThisEventWithContext
 *     SepAdtClassifyObjectIntoSubCategory
 * Callees:
 *     <none>
 */

bool __fastcall SepAuditingEnabledForSubcategory(int a1, char a2, char a3)
{
  __int64 v3; // rax

  v3 = (unsigned int)(a1 - 100);
  return LOBYTE(SeAuditingState[v3]) && a2 || HIBYTE(SeAuditingState[v3]) && a3;
}

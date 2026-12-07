/*
 * XREFs of CarInitializeRuleViolationDetails
 * Callers:
 *     CarCreateRuleViolationDetails
 *     CarReportRuleViolationFromNt
 * Callees:
 *     memset_0
 */

__int64 __fastcall CarInitializeRuleViolationDetails(void *a1)
{
  unsigned int v1; // ebx

  if ( a1 )
  {
    v1 = 0;
    memset_0(a1, 0, 0x58uLL);
  }
  else
  {
    return (unsigned int)-1073741811;
  }
  return v1;
}

/*
 * XREFs of VfMiscObfReferenceObject_Exit
 * Callers:
 *     <none>
 * Callees:
 *     CarReportRuleViolationFromNt
 */

__int64 __fastcall VfMiscObfReferenceObject_Exit(unsigned __int64 *a1)
{
  __int64 result; // rax

  if ( a1[2] == 1 )
  {
    return CarReportRuleViolationFromNt(196, 63LL, a1[1], 1uLL, 0LL, 0xBu, *a1);
  }
  return result;
}

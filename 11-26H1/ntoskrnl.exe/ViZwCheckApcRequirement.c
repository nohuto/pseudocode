/*
 * XREFs of ViZwCheckApcRequirement
 * Callers:
 *     VfZwDeviceIoControlFile_Entry
 *     VfZwQueryDirectoryFile_Entry
 *     VfZwQueryDirectoryFileEx_Entry
 *     VfZwWriteFile_Entry
 * Callees:
 *     CarReportRuleViolationFromNt
 *     KeAreAllApcsDisabled
 */

BOOLEAN __fastcall ViZwCheckApcRequirement(ULONG_PTR BugCheckParameter2)
{
  unsigned __int8 CurrentIrql; // bl
  BOOLEAN result; // al

  CurrentIrql = KeGetCurrentIrql();
  if ( CurrentIrql )
  {
    return CarReportRuleViolationFromNt(
             196,
             230LL,
             BugCheckParameter2,
             CurrentIrql,
             KeGetCurrentThread()->SpecialApcDisable,
             8u,
             BugCheckParameter2);
  }
  result = KeAreAllApcsDisabled();
  if ( result )
  {
    return CarReportRuleViolationFromNt(
             196,
             230LL,
             BugCheckParameter2,
             CurrentIrql,
             KeGetCurrentThread()->SpecialApcDisable,
             8u,
             BugCheckParameter2);
  }
  return result;
}

/*
 * XREFs of MmIssueMemoryListCommand
 * Callers:
 *     NtManagePartition
 *     NtSetSystemInformation
 *     PfpLogEventRequest
 * Callees:
 *     MmPerformMemoryListCommand
 *     SeSinglePrivilegeCheck
 */

__int64 __fastcall MmIssueMemoryListCommand(unsigned int a1, KPROCESSOR_MODE a2, ULONG_PTR **a3)
{
  if ( a1 > 5 )
  {
    return 3221225485LL;
  }
  if ( a1 == 3 || SeSinglePrivilegeCheck(SeProfileSingleProcessPrivilege, a2) )
  {
    return MmPerformMemoryListCommand(a1, a3);
  }
  return 3221225569LL;
}

/*
 * XREFs of PspSetPagePriorityLimitJobTree
 * Callers:
 *     NtSetInformationJobObject
 * Callees:
 *     ExAcquireFastResourceExclusive
 *     ExReleaseFastResourceExclusive
 *     PspEnumJobsAndProcessesInJobHierarchy
 */

void __fastcall PspSetPagePriorityLimitJobTree(_DWORD *Object, int a2)
{
  ExAcquireFastResourceExclusive((ULONG_PTR)(Object + 14), 0LL, 1);
  if ( a2 != Object[274] )
  {
    Object[274] = a2;
    PspEnumJobsAndProcessesInJobHierarchy(Object, (__int64)PspSetJobPagePriorityLimitPreCallback, 0LL, 0LL, 0LL, 5);
  }
  ExReleaseFastResourceExclusive((ULONG_PTR)(Object + 14));
}

/*
 * XREFs of PspSetIoPriorityLimitJobTree
 * Callers:
 *     NtSetInformationJobObject
 * Callees:
 *     ExAcquireFastResourceExclusive
 *     ExReleaseFastResourceExclusive
 *     PspEnumJobsAndProcessesInJobHierarchy
 */

void __fastcall PspSetIoPriorityLimitJobTree(_DWORD *Object, int a2)
{
  __int64 v4; // [rsp+48h] [rbp+10h] BYREF

  LODWORD(v4) = 0;
  ExAcquireFastResourceExclusive((ULONG_PTR)(Object + 14), 0LL, 1);
  if ( a2 != Object[272] )
  {
    Object[272] = a2;
    PspEnumJobsAndProcessesInJobHierarchy(
      Object,
      (__int64)PspSetJobIoPriorityLimitPreCallback,
      0LL,
      (__int64)PspSetProcessIoPriorityLimitCallback,
      (__int64)&v4,
      5);
  }
  ExReleaseFastResourceExclusive((ULONG_PTR)(Object + 14));
}

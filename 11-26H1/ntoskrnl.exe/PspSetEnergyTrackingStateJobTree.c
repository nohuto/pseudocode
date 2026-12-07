/*
 * XREFs of PspSetEnergyTrackingStateJobTree
 * Callers:
 *     NtSetInformationJobObject
 * Callees:
 *     ExAcquireFastResourceExclusive
 *     ExReleaseFastResourceExclusive
 *     PspEnumJobsAndProcessesInJobHierarchy
 *     PspIsContextAdmin
 */

__int64 __fastcall PspSetEnergyTrackingStateJobTree(_QWORD *Object, _DWORD *a2)
{
  if ( (*a2 & 0xFFFFFFF3) != 0 || (~*a2 & a2[1]) != 0 )
  {
    return 3221225485LL;
  }
  if ( !PspIsContextAdmin() )
  {
    return 3221225506LL;
  }
  ExAcquireFastResourceExclusive((ULONG_PTR)(Object + 7), 0LL, 1);
  Object[226] = *(_QWORD *)a2;
  PspEnumJobsAndProcessesInJobHierarchy(
    Object,
    (__int64)PspSetJobEnergyTrackingStateCallback,
    0LL,
    (__int64)PspSetProcessEnergyTrackingStateCallback,
    (__int64)a2,
    5);
  ExReleaseFastResourceExclusive((ULONG_PTR)(Object + 7));
  return 0LL;
}

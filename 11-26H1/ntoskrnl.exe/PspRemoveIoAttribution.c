/*
 * XREFs of PspRemoveIoAttribution
 * Callers:
 *     PspJobDelete
 *     PspSetJobIoAttribution
 * Callees:
 *     IoDiskIoAttributionDereference
 *     IoStopDiskIoAttributionForContext
 *     PspEnumJobsAndProcessesInJobHierarchy
 */

__int64 __fastcall PspRemoveIoAttribution(PRTL_BALANCED_NODE *Object)
{
  PRTL_BALANCED_NODE *v1; // rax
  __int64 v4[2]; // [rsp+30h] [rbp-28h] BYREF
  __int64 v5; // [rsp+40h] [rbp-18h]

  v1 = 0LL;
  v5 = 0LL;
  *(_OWORD *)v4 = 0LL;
  if ( *((_DWORD *)Object + 395) )
  {
    IoStopDiskIoAttributionForContext(Object[198]);
    IoDiskIoAttributionDereference((__int64)Object[198]);
    v1 = Object;
    Object[198] = 0LL;
  }
  v5 = 0LL;
  v4[0] = 0LL;
  v4[1] = (__int64)v1;
  return PspEnumJobsAndProcessesInJobHierarchy(
           Object,
           (__int64)PspSetJobIoAttributionJobPreCallback,
           0LL,
           (__int64)PspSetJobIoAttributionProcessCallback,
           (__int64)v4,
           5);
}

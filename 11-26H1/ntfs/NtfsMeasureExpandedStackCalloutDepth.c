/*
 * XREFs of NtfsMeasureExpandedStackCalloutDepth @ 0x1402DFEEC
 * Callers:
 *     DriverEntry @ 0x1402DD464 (DriverEntry.c)
 * Callees:
 *     <none>
 */

__int64 NtfsMeasureExpandedStackCalloutDepth()
{
  void *v1; // [rsp+30h] [rbp-18h] BYREF
  __int64 v2; // [rsp+38h] [rbp-10h]
  void *retaddr; // [rsp+48h] [rbp+0h]

  v1 = retaddr;
  v2 = 0LL;
  KeExpandKernelStackAndCalloutEx(NtfsMeasureExpandedStackCalloutDepthCallout, &v1, 0x6000uLL, 0, 0LL);
  return (unsigned int)v2;
}

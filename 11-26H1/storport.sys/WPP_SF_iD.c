/*
 * XREFs of WPP_SF_iD
 * Callers:
 *     RaUnitGetContiguousPhysicalAddressIoctl
 * Callees:
 *     _guard_dispatch_icall
 */

__int64 __fastcall WPP_SF_iD(__int64 a1)
{
  return ((__int64 (__fastcall *)(__int64, __int64, void *))pfnWppTraceMessage)(
           a1,
           43LL,
           &WPP_6c28a43d3f4539cc9b7b52d14e2e6a7e_Traceguids);
}

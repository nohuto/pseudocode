/*
 * XREFs of WPP_SF_qqxxD @ 0x1C00340AC
 * Callers:
 *     NtfsTransferMaxDataSetRanges @ 0x1C0021780 (NtfsTransferMaxDataSetRanges.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C0025F20 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall WPP_SF_qqxxD(__int64 a1)
{
  return ((__int64 (__fastcall *)(__int64, __int64, void *))pfnWppTraceMessage)(
           a1,
           43LL,
           &WPP_42c00d1a1a4469de325092c3afa20696_Traceguids);
}

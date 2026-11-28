/*
 * XREFs of WPP_SF_qqqDD @ 0x1C003AC24
 * Callers:
 *     NtfsProcessException @ 0x1C0001B90 (NtfsProcessException.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C0025F20 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall WPP_SF_qqqDD(__int64 a1)
{
  return ((__int64 (__fastcall *)(__int64, __int64, void *))pfnWppTraceMessage)(
           a1,
           43LL,
           &WPP_c6e83e3d614cd57f34df489a652260be_Traceguids);
}

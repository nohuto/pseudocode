/*
 * XREFs of WPP_SF_DDd @ 0x1C0174EA8
 * Callers:
 *     IPSecPlumbHw @ 0x1C0207B50 (IPSecPlumbHw.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C00B40B0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall WPP_SF_DDd(__int64 a1)
{
  return ((__int64 (__fastcall *)(__int64, __int64, void *))pfnWppTraceMessage)(
           a1,
           43LL,
           &WPP_684fe9d061d6bf4d29ea373b99ce4ba5_Traceguids);
}

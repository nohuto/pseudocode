/*
 * XREFs of WPP_SF_ddi @ 0x14019CE88
 * Callers:
 *     IPSecLogWfpValue @ 0x14026B9F8 (IPSecLogWfpValue.c)
 * Callees:
 *     _guard_dispatch_icall @ 0x1401C5C10 (_guard_dispatch_icall.c)
 */

__int64 __fastcall WPP_SF_ddi(__int64 a1)
{
  return ((__int64 (__fastcall *)(__int64, __int64, void *))pfnWppTraceMessage)(
           a1,
           43LL,
           &WPP_06960f0248a83bd2298ed40b0258c13c_Traceguids);
}

/*
 * XREFs of WPP_SF_DDDDDDDDDDDDDDDDDDD @ 0x1401A12C4
 * Callers:
 *     IPSecTraceCapabilitiesV1 @ 0x1401477DC (IPSecTraceCapabilitiesV1.c)
 * Callees:
 *     _guard_dispatch_icall @ 0x1401C5C10 (_guard_dispatch_icall.c)
 */

__int64 __fastcall WPP_SF_DDDDDDDDDDDDDDDDDDD(__int64 a1)
{
  return ((__int64 (__fastcall *)(__int64, __int64, void *))pfnWppTraceMessage)(
           a1,
           43LL,
           &WPP_b74d26c9c7b5361fc4044c229953cace_Traceguids);
}

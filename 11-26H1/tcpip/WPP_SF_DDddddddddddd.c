/*
 * XREFs of WPP_SF_DDddddddddddd @ 0x1401A167C
 * Callers:
 *     IPSecTraceCapabilitiesV2 @ 0x1401A14D8 (IPSecTraceCapabilitiesV2.c)
 * Callees:
 *     _guard_dispatch_icall @ 0x1401C5C10 (_guard_dispatch_icall.c)
 */

__int64 __fastcall WPP_SF_DDddddddddddd(__int64 a1)
{
  return ((__int64 (__fastcall *)(__int64, __int64, void *))pfnWppTraceMessage)(
           a1,
           43LL,
           &WPP_6cc05ff22557393ec4db2387c483c6c0_Traceguids);
}

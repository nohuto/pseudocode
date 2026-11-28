/*
 * XREFs of WPP_SF_DDddddddddddd @ 0x1C01752AC
 * Callers:
 *     IPSecTraceCapabilitiesV2 @ 0x1C0091328 (IPSecTraceCapabilitiesV2.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C00B40B0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall WPP_SF_DDddddddddddd(__int64 a1)
{
  return ((__int64 (__fastcall *)(__int64, __int64, void *))pfnWppTraceMessage)(
           a1,
           43LL,
           &WPP_81940eb899932e18a65e4810bca4139d_Traceguids);
}

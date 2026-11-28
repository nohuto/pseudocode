/*
 * XREFs of HvipApertureDirectHypercall @ 0x140059D70
 * Callers:
 *     HviEnterKernelAperture @ 0x140059B20 (HviEnterKernelAperture.c)
 *     HviLeaveKernelAperture @ 0x140059C90 (HviLeaveKernelAperture.c)
 * Callees:
 *     HvipApertureIntelVmcall @ 0x14005A1F0 (HvipApertureIntelVmcall.c)
 *     HvipApertureAmdVmcall @ 0x14005A200 (HvipApertureAmdVmcall.c)
 */

__int64 __fastcall HvipApertureDirectHypercall(__int64 a1, __int64 a2)
{
  if ( byte_140098C00 )
    return HvipApertureIntelVmcall(a1, a2, 0LL);
  else
    return HvipApertureAmdVmcall(a1, a2, 0LL);
}

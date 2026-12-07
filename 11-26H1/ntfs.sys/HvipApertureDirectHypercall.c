/*
 * XREFs of HvipApertureDirectHypercall
 * Callers:
 *     HviEnterKernelAperture
 *     HviLeaveKernelAperture
 * Callees:
 *     HvipApertureAmdVmcall
 *     HvipApertureIntelVmcall
 */

void __fastcall HvipApertureDirectHypercall(__int64 a1, __int64 a2)
{
  if ( byte_140098C00 )
  {
    HvipApertureIntelVmcall(a1, a2, 0LL);
  }
  else
  {
    HvipApertureAmdVmcall();
  }
}

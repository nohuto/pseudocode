/*
 * XREFs of HviLeaveKernelAperture
 * Callers:
 *     HviFillMemory
 * Callees:
 *     HvipApertureDirectHypercall
 *     HvipApertureVmfuncSwitchEptp
 */

void HviLeaveKernelAperture()
{
  if ( !byte_1400964D8 )
  {
    if ( byte_140098C02 )
    {
      HvipApertureVmfuncSwitchEptp(0LL);
    }
    else
    {
      HvipApertureDirectHypercall(6LL, 0LL);
    }
  }
  _mm_lfence();
  _enable();
}

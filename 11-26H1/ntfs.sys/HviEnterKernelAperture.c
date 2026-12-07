/*
 * XREFs of HviEnterKernelAperture
 * Callers:
 *     HviFillMemory
 * Callees:
 *     HvipApertureDetectParameters
 *     HvipApertureDirectHypercall
 *     HvipApertureVmfuncSwitchEptp
 */

void HviEnterKernelAperture()
{
  if ( !byte_140098C01 )
  {
    HvipApertureDetectParameters();
  }
  _disable();
  if ( !byte_1400964D8 )
  {
    if ( byte_140098C02 )
    {
      HvipApertureVmfuncSwitchEptp(1LL);
    }
    else
    {
      HvipApertureDirectHypercall(6LL, 1LL);
    }
  }
}

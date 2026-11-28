/*
 * XREFs of HviEnterKernelAperture @ 0x140059B20
 * Callers:
 *     HviFillMemory @ 0x140059B80 (HviFillMemory.c)
 * Callees:
 *     HvipApertureDetectParameters @ 0x140059CE0 (HvipApertureDetectParameters.c)
 *     HvipApertureDirectHypercall @ 0x140059D70 (HvipApertureDirectHypercall.c)
 *     HvipApertureVmfuncSwitchEptp @ 0x14005A1E0 (HvipApertureVmfuncSwitchEptp.c)
 */

char HviEnterKernelAperture()
{
  char result; // al

  result = byte_140098C01;
  if ( !byte_140098C01 )
    result = HvipApertureDetectParameters();
  _disable();
  if ( !byte_1400964D8 )
  {
    if ( byte_140098C02 )
      return HvipApertureVmfuncSwitchEptp(1LL);
    else
      return HvipApertureDirectHypercall(6LL, 1LL);
  }
  return result;
}

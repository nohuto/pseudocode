/*
 * XREFs of HviEnterKernelAperture
 * Callers:
 *     CcCopyBytesToUserBuffer
 *     CcMapAndCopyInToCache
 *     HviCopyMemory
 * Callees:
 *     HvipApertureDetectParameters
 *     HvipApertureDirectHypercall
 *     HvipApertureVmfuncSwitchEptp
 */

void HviEnterKernelAperture()
{
  if ( !byte_140E67FE6 )
  {
    HvipApertureDetectParameters();
  }
  _disable();
  if ( !byte_140E0CE02 )
  {
    if ( byte_140E67FE4 )
    {
      HvipApertureVmfuncSwitchEptp(1LL);
    }
    else
    {
      HvipApertureDirectHypercall(6LL, 1LL);
    }
  }
}

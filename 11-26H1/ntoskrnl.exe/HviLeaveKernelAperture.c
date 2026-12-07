/*
 * XREFs of HviLeaveKernelAperture
 * Callers:
 *     CcCopyBytesToUserBuffer
 *     CcMapAndCopyInToCache
 *     HviCopyMemory
 * Callees:
 *     HvipApertureDirectHypercall
 *     HvipApertureVmfuncSwitchEptp
 */

void HviLeaveKernelAperture()
{
  if ( !byte_140E0CE02 )
  {
    if ( byte_140E67FE4 )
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

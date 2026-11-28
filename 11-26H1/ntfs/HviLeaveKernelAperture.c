/*
 * XREFs of HviLeaveKernelAperture @ 0x140059C90
 * Callers:
 *     HviFillMemory @ 0x140059B80 (HviFillMemory.c)
 * Callees:
 *     HvipApertureDirectHypercall @ 0x140059D70 (HvipApertureDirectHypercall.c)
 *     HvipApertureVmfuncSwitchEptp @ 0x14005A1E0 (HvipApertureVmfuncSwitchEptp.c)
 */

__int64 HviLeaveKernelAperture()
{
  __int64 result; // rax

  if ( !byte_1400964D8 )
  {
    if ( byte_140098C02 )
      result = HvipApertureVmfuncSwitchEptp(0LL);
    else
      result = HvipApertureDirectHypercall(6LL, 0LL);
  }
  _mm_lfence();
  _enable();
  return result;
}

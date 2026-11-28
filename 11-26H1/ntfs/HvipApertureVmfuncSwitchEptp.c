/*
 * XREFs of HvipApertureVmfuncSwitchEptp @ 0x14005A1E0
 * Callers:
 *     HviEnterKernelAperture @ 0x140059B20 (HviEnterKernelAperture.c)
 *     HviLeaveKernelAperture @ 0x140059C90 (HviLeaveKernelAperture.c)
 * Callees:
 *     <none>
 */

__int64 HvipApertureVmfuncSwitchEptp()
{
  __int64 result; // rax

  result = 0LL;
  __asm { vmfunc }
  return result;
}

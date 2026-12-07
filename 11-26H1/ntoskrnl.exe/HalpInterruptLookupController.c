/*
 * XREFs of HalpInterruptLookupController
 * Callers:
 *     ExtEnvSetVpptTarget
 *     HalDisableInterrupt
 *     HalPerformEndOfInterrupt
 *     HalpInterruptEnableNmi
 *     HalpInterruptFindBestRouting
 *     HalpInterruptFindControllerAndLineState
 *     HalpInterruptFindLines
 *     HalpInterruptLineToGsi
 *     HalpInterruptMaskAcpi
 *     HalpInterruptPerformDirectedEndOfInterrupt
 *     HalpInterruptRegisterController
 *     HalpInterruptRegisterLine
 *     HalpInterruptRemap
 *     HalpInterruptRequestInterrupt
 *     HalpInterruptRestoreClock
 *     HalpInterruptSetDestinationInternal
 *     HalpInterruptSetLineState
 *     HalpInterruptUnmap
 *     HalpMaskInterrupt
 *     HalpTimerInitializeHypervisorTimer
 *     HalpUnmaskInterrupt
 * Callees:
 *     <none>
 */

ULONG_PTR __fastcall HalpInterruptLookupController(int a1)
{
  ULONG_PTR v1; // r8
  bool v2; // zf
  ULONG_PTR result; // rax

  v1 = HalpRegisteredInterruptControllers;
  while ( (ULONG_PTR *)v1 != &HalpRegisteredInterruptControllers )
  {
    v2 = *(_DWORD *)(v1 + 256) == a1;
    result = v1;
    v1 = *(_QWORD *)v1;
    if ( v2 )
    {
      return result;
    }
  }
  return 0LL;
}

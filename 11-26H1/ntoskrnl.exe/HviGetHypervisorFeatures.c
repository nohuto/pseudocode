/*
 * XREFs of HviGetHypervisorFeatures
 * Callers:
 *     EtwpTraceSystemInitialization
 *     HalpLbrInitialize
 *     HviGetIptFeatures
 *     HviIsKernelApertureAvailable
 *     HvlGetSystemPasidCapabilities
 *     HvlpDetermineEnlightenments
 *     HvlpTryConfigureInterface
 *     HvlQueryDetailInfo
 *     KiComputeDispatchInterruptCost
 *     KiDetectHardwareSpecControlFeatures
 *     KiInitializeKernel
 *     KiInitSystem
 *     NtFilterBootOption
 *     RtlpInitFunctionOverrideCapabilities
 *     SepSecureBootCorrectBcd
 *     SpcIsHyperVCr3RspErrataPresent
 * Callees:
 *     HviIsHypervisorMicrosoftCompatible
 */

char __fastcall HviGetHypervisorFeatures(_DWORD *a1)
{
  LOBYTE(_RAX) = HviIsHypervisorMicrosoftCompatible();
  if ( (_BYTE)_RAX )
  {
    _RAX = 1073741827LL;
    __asm { cpuid }
    *a1 = _RAX;
    a1[1] = _RBX;
    a1[2] = _RCX;
    a1[3] = _RDX;
  }
  else
  {
    *(_QWORD *)a1 = 0LL;
    *((_QWORD *)a1 + 1) = 0LL;
  }
  return _RAX;
}

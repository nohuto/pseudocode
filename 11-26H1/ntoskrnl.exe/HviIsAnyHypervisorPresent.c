/*
 * XREFs of HviIsAnyHypervisorPresent
 * Callers:
 *     HviGetHardwareFeatures
 *     HviGetHypervisorInterface
 *     HviGetHypervisorVendorAndMaxFunction
 *     HviIsHypervisorVendorMicrosoft
 *     HvlPhase0Initialize
 *     HvlPhase1Initialize
 *     InitializeDynamicPartitioningPolicy
 *     KeInitSystem
 *     KiApplyProcessorErrata
 *     KiComputeDispatchInterruptCost
 *     KiConfigureAmdTprLowerInterruptDelayWorkaround
 *     KiDetectAmdNonArchSsbdSupport
 *     KiDetectHardwareSpecControlFeatures
 *     KiIntSteerDetermineSteeringEnabled
 *     KiIsBranchConfusionPresent
 *     KiIsTsaMitigationSupported
 *     KiIsTsaPresent
 *     NtFilterBootOption
 *     PoInitSystem
 *     RtlpInitFunctionOverrideCapabilities
 *     SepSecureBootCorrectBcd
 *     ViFilterIsDeviceExcluded
 * Callees:
 *     <none>
 */

bool HviIsAnyHypervisorPresent()
{
  char v1; // r8

  _RAX = 1LL;
  v1 = 0;
  __asm { cpuid }
  if ( (int)_RCX < 0 )
  {
    _RAX = 1073741825LL;
    __asm { cpuid }
    return (_DWORD)_RAX != 1986945624;
  }
  return v1;
}

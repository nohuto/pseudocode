/*
 * XREFs of KiIsBranchConfusionPresent
 * Callers:
 *     KiDetectHardwareSpecControlFeatures
 *     KiIsSrsoMitigationDesired
 *     KiOptimizeSpecCtrlSettingsWorker
 * Callees:
 *     HviIsAnyHypervisorPresent
 */

_BOOL8 __fastcall KiIsBranchConfusionPresent(struct _KPRCB *a1)
{
  if ( a1->CpuVendor != 1 || (KeFeatureBits2 & 0x1000000) != 0 )
  {
    return 0LL;
  }
  if ( HviIsAnyHypervisorPresent() )
  {
    return 1LL;
  }
  return a1->CpuType != 25;
}

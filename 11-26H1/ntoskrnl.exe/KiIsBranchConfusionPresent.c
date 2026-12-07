/*
 * XREFs of KiIsBranchConfusionPresent
 * Callers:
 *     KiDetectHardwareSpecControlFeatures
 *     KiIsSrsoMitigationDesired
 *     KiOptimizeSpecCtrlSettingsWorker
 * Callees:
 *     HviIsAnyHypervisorPresent
 */

_BOOL8 __fastcall KiIsBranchConfusionPresent(__int64 a1)
{
  if ( *(_BYTE *)(a1 + 141) != 1 || (KeFeatureBits2 & 0x1000000) != 0 )
  {
    return 0LL;
  }
  if ( HviIsAnyHypervisorPresent() )
  {
    return 1LL;
  }
  return *(_BYTE *)(a1 + 64) != 25;
}

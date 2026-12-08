/*
 * XREFs of KiIsSrsoMitigationDesired
 * Callers:
 *     KiOptimizeSpecCtrlSettingsWorker
 * Callees:
 *     KiIsBranchConfusionMitigationDesired
 *     KiIsBranchConfusionMitigationSupported
 *     KiIsBranchConfusionPresent
 */

_BOOL8 __fastcall KiIsSrsoMitigationDesired(struct _KPRCB *a1)
{
  __int64 v2; // rcx

  if ( (KiFeatureSettings & 5) != 0
    || a1->CpuVendor == 1 && (KiSpeculationFeatures & 0x10) == 0 && (KiFeatureSettings & 0x40) == 0 )
  {
    return 0LL;
  }
  if ( KiIsBranchConfusionPresent(a1)
    && KiIsBranchConfusionMitigationSupported(v2, &KiSpeculationFeatures)
    && KiIsBranchConfusionMitigationDesired(a1, &KiSpeculationFeatures) )
  {
    return 1LL;
  }
  return (KiFeatureSettings & 0x4000000) != 0;
}

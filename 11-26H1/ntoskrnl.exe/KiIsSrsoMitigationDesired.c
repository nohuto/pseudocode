/*
 * XREFs of KiIsSrsoMitigationDesired
 * Callers:
 *     KiOptimizeSpecCtrlSettingsWorker
 * Callees:
 *     KiIsBranchConfusionMitigationDesired
 *     KiIsBranchConfusionMitigationSupported
 *     KiIsBranchConfusionPresent
 */

_BOOL8 __fastcall KiIsSrsoMitigationDesired(__int64 a1)
{
  __int64 v2; // rcx

  if ( (KiFeatureSettings & 5) != 0
    || *(_BYTE *)(a1 + 141) == 1 && (KiSpeculationFeatures & 0x10) == 0 && (KiFeatureSettings & 0x40) == 0 )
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

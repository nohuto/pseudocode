/*
 * XREFs of KiIsBranchConfusionMitigationDesired
 * Callers:
 *     KiDetectKvaLeakage
 *     KiIsSrsoMitigationDesired
 *     KiOptimizeSpecCtrlSettingsWorker
 * Callees:
 *     <none>
 */

_BOOL8 __fastcall KiIsBranchConfusionMitigationDesired(struct _KPRCB *a1, _QWORD *a2)
{
  int v2; // r8d

  v2 = KiFeatureSettings;
  if ( (KiFeatureSettings & 5) != 0 )
  {
    return 0LL;
  }
  if ( a1->CpuVendor == 1 && (v2 = KiFeatureSettings, (*a2 & 0x10) == 0 && (KiFeatureSettings & 0x40) == 0) )
  {
    return 0LL;
  }
  else
  {
    return (v2 & 0x1000000) != 0;
  }
}

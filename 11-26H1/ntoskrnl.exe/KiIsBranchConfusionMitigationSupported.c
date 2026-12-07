/*
 * XREFs of KiIsBranchConfusionMitigationSupported
 * Callers:
 *     KiDetectKvaLeakage
 *     KiIsSrsoMitigationDesired
 *     KiOptimizeSpecCtrlSettingsWorker
 * Callees:
 *     SpcIsHyperVCr3RspErrataPresent
 */

_BOOL8 __fastcall KiIsBranchConfusionMitigationSupported(__int64 a1, _QWORD *a2)
{
  return (*a2 & 4) != 0 && !SpcIsHyperVCr3RspErrataPresent(a1);
}

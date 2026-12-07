/*
 * XREFs of KiIsTsaMitigationDesired
 * Callers:
 *     KiDetectKvaLeakage
 *     KiOptimizeSpecCtrlSettingsWorker
 * Callees:
 *     <none>
 */

_BOOL8 KiIsTsaMitigationDesired()
{
  return (KiFeatureSettings & 5) == 0 && (KiFeatureSettings & 0x40000000) != 0;
}

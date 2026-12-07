/*
 * XREFs of KiXSavesManagesIpt
 * Callers:
 *     KiQueryIptSupport
 * Callees:
 *     <none>
 */

bool KiXSavesManagesIpt()
{
  return (_bittest64(&KeFeatureBits, 0x17u) & _bittest64(&KeEnabledSupervisorXStateFeatures, 8u)) != 0;
}

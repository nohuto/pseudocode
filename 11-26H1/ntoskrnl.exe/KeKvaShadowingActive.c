/*
 * XREFs of KeKvaShadowingActive
 * Callers:
 *     KeQueryKvaShadowInformation
 *     KeQuerySpeculationControlInformation
 *     PsCreateMinimalProcess
 *     PspDisablePrimaryTokenExchange
 *     sub_14057A314
 *     sub_140CBB224
 * Callees:
 *     <none>
 */

__int64 KeKvaShadowingActive()
{
  return (unsigned int)KiKvaShadowMode;
}

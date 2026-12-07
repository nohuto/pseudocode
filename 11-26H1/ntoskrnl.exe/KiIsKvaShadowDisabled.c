/*
 * XREFs of KiIsKvaShadowDisabled
 * Callers:
 *     KiEnableKvaShadowing
 * Callees:
 *     <none>
 */

bool KiIsKvaShadowDisabled()
{
  return (KiFeatureSettings & 2) != 0;
}

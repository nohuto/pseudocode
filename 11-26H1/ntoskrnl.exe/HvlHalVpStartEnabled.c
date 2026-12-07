/*
 * XREFs of HvlHalVpStartEnabled
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

bool HvlHalVpStartEnabled()
{
  return !HvlVpStartDisabled && (HvlEnlightenments & 0x8000) != 0;
}

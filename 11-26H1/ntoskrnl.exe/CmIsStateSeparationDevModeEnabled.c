/*
 * XREFs of CmIsStateSeparationDevModeEnabled
 * Callers:
 *     IoInitSystemPreDrivers
 * Callees:
 *     <none>
 */

bool CmIsStateSeparationDevModeEnabled()
{
  return CmStateSeparationDevMode != 0;
}

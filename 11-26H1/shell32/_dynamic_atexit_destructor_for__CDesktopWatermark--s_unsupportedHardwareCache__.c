/*
 * XREFs of _dynamic_atexit_destructor_for__CDesktopWatermark::s_unsupportedHardwareCache__ @ 0x180177400
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

LSTATUS dynamic_atexit_destructor_for__CDesktopWatermark::s_unsupportedHardwareCache__()
{
  LSTATUS result; // eax

  if ( CDesktopWatermark::s_unsupportedHardwareCache )
    return RegCloseKey(CDesktopWatermark::s_unsupportedHardwareCache);
  return result;
}

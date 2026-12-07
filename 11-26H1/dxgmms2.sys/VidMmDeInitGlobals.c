/*
 * XREFs of ?VidMmDeInitGlobals@@YAXXZ
 * Callers:
 *     DriverEntry
 *     DriverUnload
 * Callees:
 *     ?DeInitGlobals@VIDMM_GLOBAL@@SAXXZ
 */

void VidMmDeInitGlobals(void)
{
  VIDMM_GLOBAL::DeInitGlobals();
}

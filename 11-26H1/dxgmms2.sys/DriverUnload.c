/*
 * XREFs of DriverUnload
 * Callers:
 *     <none>
 * Callees:
 *     ?DxgMmsDeInitDebug@@YAXXZ
 *     ?VidMmDeInitGlobals@@YAXXZ
 *     VidSchiDeInitGlobals
 *     wil_UninitializeFeatureStaging
 */

NTSTATUS DriverUnload()
{
  DxgMmsDeInitDebug();
  VidSchiDeInitGlobals();
  VidMmDeInitGlobals();
  return wil_UninitializeFeatureStaging();
}

/*
 * XREFs of CreateMonitorRegion
 * Callers:
 *     ?SetMonitorRegion@@YAXPEAUtagMONITOR@@PEAUHRGN__@@1@Z
 *     GetMonitorDC
 * Callees:
 *     CreateMonitorRegionForDpi
 *     GetCurrentThreadCompositedDpi
 */

struct HOBJ__ *__fastcall CreateMonitorRegion(__int64 a1)
{
  unsigned __int16 CurrentThreadCompositedDpi; // ax

  CurrentThreadCompositedDpi = GetCurrentThreadCompositedDpi();
  return CreateMonitorRegionForDpi(a1, CurrentThreadCompositedDpi);
}

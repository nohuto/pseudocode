/*
 * XREFs of FreePointerDeviceCalibrationInfo
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall FreePointerDeviceCalibrationInfo(void *a1)
{
  Win32FreePool(a1);
}

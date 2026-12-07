/*
 * XREFs of WheaCreateHwErrorReportDeviceDriver
 * Callers:
 *     WheaReportFatalHwErrorDeviceDriverEx
 *     WheaReportHwErrorDeviceDriverEx
 * Callees:
 *     WheapInitErrorReportDeviceDriver
 */

WHEA_ERROR_HANDLE WheaCreateHwErrorReportDeviceDriver(ULONG ErrorSourceId, PDEVICE_OBJECT DeviceObject)
{
  int inited; // eax
  void *v3; // rcx
  void *v5; // [rsp+40h] [rbp+18h] BYREF

  v5 = 0LL;
  inited = WheapInitErrorReportDeviceDriver(ErrorSourceId, &v5);
  v3 = 0LL;
  if ( inited >= 0 )
  {
    return v5;
  }
  return v3;
}

/*
 * XREFs of CcdGetDevicePropertyName @ 0x1801EFF38
 * Callers:
 *     CcdReplaceWithFriendlyMonitorName @ 0x1801F032C (CcdReplaceWithFriendlyMonitorName.c)
 * Callees:
 *     <none>
 */

bool __fastcall CcdGetDevicePropertyName(
        HDEVINFO DeviceInfoSet,
        PSP_DEVINFO_DATA DeviceInfoData,
        DEVPROPKEY *PropertyKey,
        PBYTE PropertyBuffer)
{
  DWORD RequiredSize; // [rsp+40h] [rbp-18h] BYREF
  DEVPROPTYPE PropertyType[5]; // [rsp+44h] [rbp-14h] BYREF

  PropertyType[0] = 0;
  RequiredSize = 1024;
  return !SetupDiGetDevicePropertyW(DeviceInfoSet, DeviceInfoData, PropertyKey, PropertyType, 0LL, 0, &RequiredSize, 0)
      && RequiredSize < 0x400
      && SetupDiGetDevicePropertyW(
           DeviceInfoSet,
           DeviceInfoData,
           PropertyKey,
           PropertyType,
           PropertyBuffer,
           RequiredSize,
           0LL,
           0);
}

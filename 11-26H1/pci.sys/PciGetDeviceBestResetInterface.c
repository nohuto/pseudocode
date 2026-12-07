/*
 * XREFs of PciGetDeviceBestResetInterface
 * Callers:
 *     PciAttemptFirmwareAssistFunctionLevelResetInPlace
 *     PciCtrlHandleDeviceResetResetInterface
 * Callees:
 *     PciGetDeviceInterface
 */

__int64 __fastcall PciGetDeviceBestResetInterface(__int64 a1, __int64 a2, int *a3, __int64 a4)
{
  int i; // ebx

  *a3 = 0;
  for ( i = 3; i; --i )
  {
    if ( (int)PciGetDeviceInterface(
                *(_DEVICE_OBJECT **)(a1 + 128),
                (__int64)&GUID_DEVICE_RESET_INTERFACE_STANDARD,
                i,
                a4,
                80,
                a2) >= 0 )
    {
      *a3 = i;
      return 0LL;
    }
  }
  return 3221225659LL;
}

/*
 * XREFs of PciGetDeviceBestResetInterface @ 0x14008BA6C
 * Callers:
 *     PciCtrlHandleDeviceResetResetInterface @ 0x140076F10 (PciCtrlHandleDeviceResetResetInterface.c)
 *     PciAttemptFirmwareAssistFunctionLevelResetInPlace @ 0x14007BC00 (PciAttemptFirmwareAssistFunctionLevelResetInPlace.c)
 * Callees:
 *     PciGetDeviceInterface @ 0x14008BAEC (PciGetDeviceInterface.c)
 */

__int64 __fastcall PciGetDeviceBestResetInterface(__int64 a1, __int64 a2, int *a3, int a4)
{
  int i; // ebx

  *a3 = 0;
  for ( i = 3; i; --i )
  {
    if ( (int)PciGetDeviceInterface(
                *(_QWORD *)(a1 + 128),
                (unsigned int)&GUID_DEVICE_RESET_INTERFACE_STANDARD,
                (unsigned __int16)i,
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

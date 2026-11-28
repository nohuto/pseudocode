/*
 * XREFs of UsbDevice_IsDeviceDisconnected @ 0x140014230
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall @ 0x140024840 (_guard_dispatch_icall.c)
 */

char __fastcall UsbDevice_IsDeviceDisconnected(__int64 a1)
{
  return *(_BYTE *)((*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, void *))(WdfFunctions_01015 + 1616))(
                      WdfDriverGlobals,
                      a1,
                      off_14002C8C0)
                  + 412);
}

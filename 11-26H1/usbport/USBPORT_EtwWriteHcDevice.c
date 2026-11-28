/*
 * XREFs of USBPORT_EtwWriteHcDevice @ 0x18003FBF8
 * Callers:
 *     USBPORT_NeoRemoveDevice @ 0x18003E49C (USBPORT_NeoRemoveDevice.c)
 * Callees:
 *     __security_check_cookie @ 0x1800452C0 (__security_check_cookie.c)
 */

NTSTATUS __fastcall USBPORT_EtwWriteHcDevice(__int64 a1, __int64 a2)
{
  _EVENT_DATA_DESCRIPTOR UserData; // [rsp+30h] [rbp-38h] BYREF
  __int64 v6; // [rsp+40h] [rbp-28h]
  __int64 v7; // [rsp+48h] [rbp-20h]

  if ( !EtwEventEnabled(EtwRegHandle, &USBPORT_ETW_EVENT_DEVICE_REMOVAL) )
    return 0;
  UserData.Ptr = *(_QWORD *)(a1 + 64) + 5984LL;
  *(_QWORD *)&UserData.Size = 20LL;
  v6 = a2 + 480;
  v7 = 48LL;
  return EtwWrite(EtwRegHandle, &USBPORT_ETW_EVENT_DEVICE_REMOVAL, 0LL, 2u, &UserData);
}

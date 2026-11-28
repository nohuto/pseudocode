/*
 * XREFs of USBPORT_EtwWriteHcDeviceEndpoint @ 0x18001EE20
 * Callers:
 *     USBPORT_CloseEndpoint @ 0x18001D430 (USBPORT_CloseEndpoint.c)
 *     USBPORT_OpenEndpoint @ 0x18001E2CC (USBPORT_OpenEndpoint.c)
 *     USBPORT_RundownHostController @ 0x18001F200 (USBPORT_RundownHostController.c)
 * Callees:
 *     __security_check_cookie @ 0x1800452C0 (__security_check_cookie.c)
 */

NTSTATUS __fastcall USBPORT_EtwWriteHcDeviceEndpoint(__int64 a1, __int64 a2, __int64 a3, const EVENT_DESCRIPTOR *a4)
{
  _EVENT_DATA_DESCRIPTOR UserData; // [rsp+30h] [rbp-50h] BYREF
  __int64 v10; // [rsp+40h] [rbp-40h]
  __int64 v11; // [rsp+48h] [rbp-38h]
  __int64 v12; // [rsp+50h] [rbp-30h]
  __int64 v13; // [rsp+58h] [rbp-28h]
  __int64 v14; // [rsp+60h] [rbp-20h]
  __int64 v15; // [rsp+68h] [rbp-18h]

  if ( !EtwEventEnabled(EtwRegHandle, a4) )
    return 0;
  UserData.Ptr = *(_QWORD *)(a1 + 64) + 5984LL;
  *(_QWORD *)&UserData.Size = 20LL;
  v10 = a2 + 480;
  v11 = 48LL;
  v12 = a3 + 604;
  v14 = a3 + 628;
  v13 = 24LL;
  v15 = 7LL;
  return EtwWrite(EtwRegHandle, a4, 0LL, 4u, &UserData);
}

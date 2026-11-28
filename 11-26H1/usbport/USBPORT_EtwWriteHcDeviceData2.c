/*
 * XREFs of USBPORT_EtwWriteHcDeviceData2 @ 0x180026540
 * Callers:
 *     USBPORT_SetDevH_IdleReadyState @ 0x1800264A4 (USBPORT_SetDevH_IdleReadyState.c)
 * Callees:
 *     __security_check_cookie @ 0x1800452C0 (__security_check_cookie.c)
 */

NTSTATUS __fastcall USBPORT_EtwWriteHcDeviceData2(
        __int64 a1,
        __int64 a2,
        const EVENT_DESCRIPTOR *a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        __int64 a7)
{
  _EVENT_DATA_DESCRIPTOR UserData; // [rsp+30h] [rbp-50h] BYREF
  __int64 v12; // [rsp+40h] [rbp-40h]
  __int64 v13; // [rsp+48h] [rbp-38h]
  __int64 v14; // [rsp+50h] [rbp-30h]
  __int64 v15; // [rsp+58h] [rbp-28h]
  __int64 v16; // [rsp+60h] [rbp-20h]
  __int64 v17; // [rsp+68h] [rbp-18h]

  if ( !EtwEventEnabled(EtwRegHandle, a3) )
    return 0;
  UserData.Ptr = *(_QWORD *)(a1 + 64) + 5984LL;
  *(_QWORD *)&UserData.Size = 20LL;
  v12 = a2 + 480;
  v14 = a5;
  v16 = a7;
  v13 = 48LL;
  v15 = 4LL;
  v17 = 4LL;
  return EtwWrite(EtwRegHandle, a3, 0LL, 4u, &UserData);
}

/*
 * XREFs of USBPORT_EtwWriteHcData2 @ 0x18003FA38
 * Callers:
 *     USBPORT_HcWakeIrp_Io_Completion @ 0x180037040 (USBPORT_HcWakeIrp_Io_Completion.c)
 *     USBPORT_ProcessHcWakeIrp @ 0x180038344 (USBPORT_ProcessHcWakeIrp.c)
 *     USBPORT_UserRawResetPort @ 0x180041C34 (USBPORT_UserRawResetPort.c)
 *     USBPORT_UserSendOnePacket @ 0x180042154 (USBPORT_UserSendOnePacket.c)
 * Callees:
 *     __security_check_cookie @ 0x1800452C0 (__security_check_cookie.c)
 */

NTSTATUS __fastcall USBPORT_EtwWriteHcData2(
        __int64 a1,
        const EVENT_DESCRIPTOR *a2,
        __int64 a3,
        __int64 a4,
        int a5,
        __int64 a6)
{
  unsigned __int64 v10; // rax
  _EVENT_DATA_DESCRIPTOR UserData; // [rsp+30h] [rbp-48h] BYREF
  __int64 v12; // [rsp+40h] [rbp-38h]
  int v13; // [rsp+48h] [rbp-30h]
  int v14; // [rsp+4Ch] [rbp-2Ch]
  __int64 v15; // [rsp+50h] [rbp-28h]
  __int64 v16; // [rsp+58h] [rbp-20h]

  if ( !EtwEventEnabled(EtwRegHandle, a2) )
    return 0;
  v10 = *(_QWORD *)(a1 + 64) + 5984LL;
  v14 = 0;
  UserData.Ptr = v10;
  v13 = a5;
  v15 = a6;
  *(_QWORD *)&UserData.Size = 20LL;
  v12 = a4;
  v16 = 4LL;
  return EtwWrite(EtwRegHandle, a2, 0LL, 3u, &UserData);
}

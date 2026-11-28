/*
 * XREFs of USBPORT_EtwWriteHcData1 @ 0x18000DA60
 * Callers:
 *     USBPORT_TxCsqCompleteCanceledIrp @ 0x18000D740 (USBPORT_TxCsqCompleteCanceledIrp.c)
 *     USBPORT_UserRawResetPort @ 0x180041C34 (USBPORT_UserRawResetPort.c)
 *     USBPORT_UserSendOnePacket @ 0x180042154 (USBPORT_UserSendOnePacket.c)
 *     USBPORTRTPM_PoRequestCompletionD0 @ 0x180043A90 (USBPORTRTPM_PoRequestCompletionD0.c)
 *     USBPORTRTPM_PoRequestCompletionDx @ 0x180043B60 (USBPORTRTPM_PoRequestCompletionDx.c)
 *     USBPORT_RuntimePMComponentActiveCallback @ 0x180043DC0 (USBPORT_RuntimePMComponentActiveCallback.c)
 *     USBPORT_RuntimePMComponentIdleCallback @ 0x180043E60 (USBPORT_RuntimePMComponentIdleCallback.c)
 *     USBPORT_RuntimePMDevicePowerNotRequiredCallback @ 0x180043FA0 (USBPORT_RuntimePMDevicePowerNotRequiredCallback.c)
 *     USBPORT_RuntimePMDevicePowerRequiredCallback @ 0x180044060 (USBPORT_RuntimePMDevicePowerRequiredCallback.c)
 * Callees:
 *     __security_check_cookie @ 0x1800452C0 (__security_check_cookie.c)
 */

NTSTATUS __fastcall USBPORT_EtwWriteHcData1(__int64 a1, const EVENT_DESCRIPTOR *a2, __int64 a3, __int64 a4, int a5)
{
  _EVENT_DATA_DESCRIPTOR UserData; // [rsp+30h] [rbp-38h] BYREF
  __int64 v10; // [rsp+40h] [rbp-28h]
  int v11; // [rsp+48h] [rbp-20h]
  int v12; // [rsp+4Ch] [rbp-1Ch]

  if ( !EtwEventEnabled(EtwRegHandle, a2) )
    return 0;
  UserData.Ptr = *(_QWORD *)(a1 + 64) + 5984LL;
  v11 = a5;
  *(_QWORD *)&UserData.Size = 20LL;
  v10 = a4;
  v12 = 0;
  return EtwWrite(EtwRegHandle, a2, 0LL, 2u, &UserData);
}

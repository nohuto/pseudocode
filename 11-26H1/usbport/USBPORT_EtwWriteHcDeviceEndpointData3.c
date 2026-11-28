/*
 * XREFs of USBPORT_EtwWriteHcDeviceEndpointData3 @ 0x18001C5D0
 * Callers:
 *     USBPORT_IsochTransfer @ 0x1800107B0 (USBPORT_IsochTransfer.c)
 *     USBPORT_Core_CompleteAbortRequest @ 0x1800153F0 (USBPORT_Core_CompleteAbortRequest.c)
 *     USBPORT_Core_iCompleteDoneTransfer @ 0x1800167B0 (USBPORT_Core_iCompleteDoneTransfer.c)
 *     USBPORT_ProcessURB @ 0x180018F20 (USBPORT_ProcessURB.c)
 *     USBPORT_SyncResetPipeAndClearStall @ 0x18001C0B0 (USBPORT_SyncResetPipeAndClearStall.c)
 *     USBPORT_SCT_GetSetDescriptor @ 0x18001C3D0 (USBPORT_SCT_GetSetDescriptor.c)
 *     USBPORT_AbortPipe @ 0x180027CF0 (USBPORT_AbortPipe.c)
 *     USBPORT_GetMSFeatureDescriptor @ 0x18003C800 (USBPORT_GetMSFeatureDescriptor.c)
 *     USBPORT_SCT_GetConfiguration @ 0x18003CA50 (USBPORT_SCT_GetConfiguration.c)
 *     USBPORT_SCT_GetInterface @ 0x18003CBB0 (USBPORT_SCT_GetInterface.c)
 *     USBPORT_SCT_GetStatus @ 0x18003CD20 (USBPORT_SCT_GetStatus.c)
 *     USBPORT_SCT_SetClearFeature @ 0x18003CED0 (USBPORT_SCT_SetClearFeature.c)
 *     USBPORT_SyncClearStall @ 0x18003D0D0 (USBPORT_SyncClearStall.c)
 *     USBPORT_SyncResetPipe @ 0x18003D1D0 (USBPORT_SyncResetPipe.c)
 * Callees:
 *     __security_check_cookie @ 0x1800452C0 (__security_check_cookie.c)
 */

NTSTATUS __fastcall USBPORT_EtwWriteHcDeviceEndpointData3(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        const EVENT_DESCRIPTOR *a4,
        const GUID *ActivityId,
        __int64 a6,
        __int64 a7,
        __int64 a8,
        __int64 a9,
        __int64 a10,
        int a11)
{
  __int64 v16; // rax
  _EVENT_DATA_DESCRIPTOR UserData; // [rsp+30h] [rbp-98h] BYREF
  __int64 v18; // [rsp+40h] [rbp-88h]
  __int64 v19; // [rsp+48h] [rbp-80h]
  __int64 v20; // [rsp+50h] [rbp-78h]
  __int64 v21; // [rsp+58h] [rbp-70h]
  __int64 v22; // [rsp+60h] [rbp-68h]
  __int64 v23; // [rsp+68h] [rbp-60h]
  __int64 v24; // [rsp+70h] [rbp-58h]
  __int64 v25; // [rsp+78h] [rbp-50h]
  __int64 v26; // [rsp+80h] [rbp-48h]
  __int64 v27; // [rsp+88h] [rbp-40h]
  __int64 v28; // [rsp+90h] [rbp-38h]
  int v29; // [rsp+98h] [rbp-30h]
  int v30; // [rsp+9Ch] [rbp-2Ch]

  if ( !EtwEventEnabled(EtwRegHandle, a4) )
    return 0;
  v16 = *(_QWORD *)(a1 + 64);
  v30 = 0;
  UserData.Ptr = v16 + 5984;
  *(_QWORD *)&UserData.Size = 20LL;
  v18 = a2 + 480;
  v19 = 48LL;
  v20 = a3 + 604;
  v22 = a3 + 628;
  v24 = a6;
  v26 = a8;
  v28 = a10;
  v29 = a11;
  v21 = 24LL;
  v23 = 7LL;
  v25 = 8LL;
  v27 = 8LL;
  return EtwWrite(EtwRegHandle, a4, ActivityId, 7u, &UserData);
}

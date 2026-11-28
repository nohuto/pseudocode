/*
 * XREFs of USBPORT_SCT_GetStatus @ 0x18003CD20
 * Callers:
 *     <none>
 * Callees:
 *     USBPORT_Core_QueueTransferUrb @ 0x180012510 (USBPORT_Core_QueueTransferUrb.c)
 *     USBPORT_SetUSBDError @ 0x18001A640 (USBPORT_SetUSBDError.c)
 *     USBPORT_EtwWriteHcDeviceEndpointData3 @ 0x18001C5D0 (USBPORT_EtwWriteHcDeviceEndpointData3.c)
 */

__int64 __fastcall USBPORT_SCT_GetStatus(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        int a5,
        __int64 a6,
        const GUID *a7)
{
  __int16 v7; // r11
  char v8; // r10
  char v11; // r8
  char v12; // dl
  unsigned int v13; // ebx
  const EVENT_DESCRIPTOR *v14; // r9
  __int64 v16; // [rsp+30h] [rbp-30h]
  __int64 v17; // [rsp+40h] [rbp-20h]
  __int64 v18; // [rsp+88h] [rbp+28h] BYREF
  __int64 v19; // [rsp+90h] [rbp+30h] BYREF

  v19 = a3;
  v18 = a2;
  v7 = *(_WORD *)(a3 + 36);
  v8 = *(_BYTE *)(a3 + 128);
  *(_WORD *)(a3 + 130) = 0;
  *(_WORD *)(a3 + 134) = v7;
  v11 = v8 ^ (v8 ^ (32 * *((_BYTE *)&UrbDispatchTable + 24 * *(unsigned __int16 *)(v19 + 2) + 13))) & 0x60;
  *(_BYTE *)(a3 + 128) = v11;
  v12 = v11 & 0x7F | (*((_BYTE *)&UrbDispatchTable + 24 * *(unsigned __int16 *)(v19 + 2) + 12) << 7);
  *(_BYTE *)(a3 + 128) = v12;
  *(_BYTE *)(a3 + 128) = (v12 ^ (*((_BYTE *)&UrbDispatchTable + 24 * *(unsigned __int16 *)(v19 + 2) + 14) ^ v12) & 3) & 0xE3;
  *(_BYTE *)(a3 + 129) = *((_BYTE *)&UrbDispatchTable + 24 * *(unsigned __int16 *)(v19 + 2) + 15);
  if ( v7 == 2 )
  {
    v13 = 259;
    *(_DWORD *)(v19 + 32) |= 2u;
    if ( *(char *)(a3 + 128) >= 0 )
      *(_DWORD *)(v19 + 32) &= ~1u;
    else
      *(_DWORD *)(v19 + 32) |= 1u;
    if ( *(_WORD *)(v19 + 2) != 19 )
    {
      switch ( *(_WORD *)(v19 + 2) )
      {
        case 0x14:
          v14 = (const EVENT_DESCRIPTOR *)&USBPORT_ETW_EVENT_DISPATCH_URB_FUNCTION_GET_STATUS_FROM_INTERFACE;
          goto LABEL_14;
        case 0x15:
          v14 = (const EVENT_DESCRIPTOR *)&USBPORT_ETW_EVENT_DISPATCH_URB_FUNCTION_GET_STATUS_FROM_ENDPOINT;
          goto LABEL_14;
        case 0x21:
          v14 = (const EVENT_DESCRIPTOR *)&USBPORT_ETW_EVENT_DISPATCH_URB_FUNCTION_GET_STATUS_FROM_OTHER;
LABEL_14:
          USBPORT_EtwWriteHcDeviceEndpointData3(a1, a4, a6, v14, a7, (__int64)&v18, v16, (__int64)&v19, v17, v19, 136);
          USBPORT_Core_QueueTransferUrb(v19);
          return v13;
      }
    }
    v14 = (const EVENT_DESCRIPTOR *)&USBPORT_ETW_EVENT_DISPATCH_URB_FUNCTION_GET_STATUS_FROM_DEVICE;
    goto LABEL_14;
  }
  return (unsigned int)USBPORT_SetUSBDError(v19, -2147482880);
}

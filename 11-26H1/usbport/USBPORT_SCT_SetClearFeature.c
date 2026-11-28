/*
 * XREFs of USBPORT_SCT_SetClearFeature @ 0x18003CED0
 * Callers:
 *     <none>
 * Callees:
 *     USBPORT_Core_QueueTransferUrb @ 0x180012510 (USBPORT_Core_QueueTransferUrb.c)
 *     USBPORT_EtwWriteHcDeviceEndpointData3 @ 0x18001C5D0 (USBPORT_EtwWriteHcDeviceEndpointData3.c)
 */

__int64 __fastcall USBPORT_SCT_SetClearFeature(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        int a5,
        __int64 a6,
        const GUID *a7)
{
  __int64 v7; // rdx
  __int64 v9; // r10
  __int64 v11; // rcx
  __int64 v12; // rax
  char v13; // dl
  char v14; // r8
  char v15; // dl
  const EVENT_DESCRIPTOR *v16; // r9
  __int64 v18; // [rsp+30h] [rbp-30h]
  __int64 v19; // [rsp+40h] [rbp-20h]
  __int64 v20; // [rsp+78h] [rbp+18h] BYREF
  __int64 v21; // [rsp+80h] [rbp+20h] BYREF

  v21 = a3;
  v20 = a2;
  v7 = *(_QWORD *)(a1 + 64);
  v9 = a3;
  if ( *(_QWORD *)(v7 + 40) )
  {
    v11 = (unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v7 + 24)) & *(_DWORD *)(v7 + 32);
    v12 = *(_QWORD *)(v7 + 40);
    v11 *= 32LL;
    *(_DWORD *)(v11 + v12) = 1162240883;
    *(_QWORD *)(v11 + v12 + 8) = 0LL;
    *(_QWORD *)(v11 + v12 + 16) = 0LL;
    *(_QWORD *)(v11 + v12 + 24) = 0LL;
    v9 = v21;
  }
  v13 = *(_BYTE *)(v9 + 128);
  *(_WORD *)(v9 + 134) = 0;
  v14 = v13 ^ (v13 ^ (32 * *((_BYTE *)&UrbDispatchTable + 24 * *(unsigned __int16 *)(v21 + 2) + 13))) & 0x60;
  *(_BYTE *)(v9 + 128) = v14;
  v15 = v14 & 0x7F | (*((_BYTE *)&UrbDispatchTable + 24 * *(unsigned __int16 *)(v21 + 2) + 12) << 7);
  *(_BYTE *)(v9 + 128) = v15;
  *(_BYTE *)(v9 + 128) = (v15 ^ (*((_BYTE *)&UrbDispatchTable + 24 * *(unsigned __int16 *)(v21 + 2) + 14) ^ v15) & 3) & 0xE3;
  *(_BYTE *)(v9 + 129) = *((_BYTE *)&UrbDispatchTable + 24 * *(unsigned __int16 *)(v21 + 2) + 15);
  *(_DWORD *)(v21 + 36) = 0;
  *(_DWORD *)(v21 + 32) |= 2u;
  if ( *(char *)(v9 + 128) >= 0 )
    *(_DWORD *)(v21 + 32) &= ~1u;
  else
    *(_DWORD *)(v21 + 32) |= 1u;
  switch ( *(_WORD *)(v21 + 2) )
  {
    case 0xD:
      goto LABEL_21;
    case 0xE:
      v16 = (const EVENT_DESCRIPTOR *)&USBPORT_ETW_EVENT_DISPATCH_URB_FUNCTION_SET_FEATURE_TO_INTERFACE;
      goto LABEL_22;
    case 0xF:
      v16 = (const EVENT_DESCRIPTOR *)&USBPORT_ETW_EVENT_DISPATCH_URB_FUNCTION_SET_FEATURE_TO_ENDPOINT;
      goto LABEL_22;
    case 0x10:
      v16 = (const EVENT_DESCRIPTOR *)&USBPORT_ETW_EVENT_DISPATCH_URB_FUNCTION_CLEAR_FEATURE_TO_DEVICE;
      goto LABEL_22;
    case 0x11:
      v16 = (const EVENT_DESCRIPTOR *)&USBPORT_ETW_EVENT_DISPATCH_URB_FUNCTION_CLEAR_FEATURE_TO_INTERFACE;
      goto LABEL_22;
    case 0x12:
      v16 = (const EVENT_DESCRIPTOR *)&USBPORT_ETW_EVENT_DISPATCH_URB_FUNCTION_CLEAR_FEATURE_TO_ENDPOINT;
      goto LABEL_22;
    case 0x22:
      v16 = (const EVENT_DESCRIPTOR *)&USBPORT_ETW_EVENT_DISPATCH_URB_FUNCTION_CLEAR_FEATURE_TO_OTHER;
      goto LABEL_22;
  }
  if ( *(_WORD *)(v21 + 2) != 35 )
  {
LABEL_21:
    v16 = (const EVENT_DESCRIPTOR *)&USBPORT_ETW_EVENT_DISPATCH_URB_FUNCTION_SET_FEATURE_TO_DEVICE;
    goto LABEL_22;
  }
  v16 = (const EVENT_DESCRIPTOR *)&USBPORT_ETW_EVENT_DISPATCH_URB_FUNCTION_SET_FEATURE_TO_OTHER;
LABEL_22:
  USBPORT_EtwWriteHcDeviceEndpointData3(a1, a4, a6, v16, a7, (__int64)&v20, v18, (__int64)&v21, v19, v21, 136);
  USBPORT_Core_QueueTransferUrb(v21);
  return 259LL;
}

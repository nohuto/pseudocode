/*
 * XREFs of USBPORT_SCT_GetSetDescriptor @ 0x18001C3D0
 * Callers:
 *     <none>
 * Callees:
 *     USBPORT_Core_QueueTransferUrb @ 0x180012510 (USBPORT_Core_QueueTransferUrb.c)
 *     USBPORT_EtwWriteHcDeviceEndpointData3 @ 0x18001C5D0 (USBPORT_EtwWriteHcDeviceEndpointData3.c)
 */

__int64 __fastcall USBPORT_SCT_GetSetDescriptor(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        int a5,
        __int64 a6,
        __int64 a7)
{
  __int64 v8; // r10
  __int64 v9; // rcx
  char v11; // dl
  char v12; // r8
  char v13; // dl
  void *v14; // r9
  signed __int32 v16; // eax
  unsigned int v17; // edx
  __int64 v18; // rcx
  __int64 v19; // rdx
  __int64 v20; // [rsp+78h] [rbp+18h] BYREF
  __int64 v21; // [rsp+80h] [rbp+20h]

  v21 = a3;
  v20 = a2;
  v8 = a3;
  v9 = *(_QWORD *)(a1 + 64);
  if ( *(_QWORD *)(v9 + 40) )
  {
    v16 = _InterlockedExchangeAdd((volatile signed __int32 *)(v9 + 24), 0xFFFFFFFF);
    v17 = *(_DWORD *)(v9 + 32);
    v18 = *(_QWORD *)(v9 + 40);
    v19 = 32LL * ((v16 - 1) & v17);
    *(_DWORD *)(v19 + v18) = 1162113895;
    *(_QWORD *)(v19 + v18 + 8) = 0LL;
    *(_QWORD *)(v19 + v18 + 16) = 0LL;
    *(_QWORD *)(v19 + v18 + 24) = v21;
    v8 = v21;
  }
  v11 = *(_BYTE *)(v8 + 128);
  *(_WORD *)(v8 + 134) = *(_WORD *)(v8 + 36);
  *(_BYTE *)(v8 + 129) = *((_BYTE *)&UrbDispatchTable + 24 * *(unsigned __int16 *)(v21 + 2) + 15);
  v12 = v11 ^ (v11 ^ (32 * *((_BYTE *)&UrbDispatchTable + 24 * *(unsigned __int16 *)(v21 + 2) + 13))) & 0x60;
  *(_BYTE *)(v8 + 128) = v12;
  v13 = v12 & 0x7F | (*((_BYTE *)&UrbDispatchTable + 24 * *(unsigned __int16 *)(v21 + 2) + 12) << 7);
  *(_BYTE *)(v8 + 128) = v13;
  *(_BYTE *)(v8 + 128) = (v13 ^ (*((_BYTE *)&UrbDispatchTable + 24 * *(unsigned __int16 *)(v21 + 2) + 14) ^ v13) & 3) & 0xE3;
  *(_DWORD *)(v21 + 32) |= 2u;
  if ( *(char *)(v8 + 128) >= 0 )
    *(_DWORD *)(v21 + 32) &= ~1u;
  else
    *(_DWORD *)(v21 + 32) |= 1u;
  switch ( *(_WORD *)(v21 + 2) )
  {
    case 0xB:
      goto LABEL_6;
    case 0xC:
      v14 = &USBPORT_ETW_EVENT_DISPATCH_URB_FUNCTION_SET_DESCRIPTOR_TO_DEVICE;
      goto LABEL_7;
    case 0x24:
      v14 = &USBPORT_ETW_EVENT_DISPATCH_URB_FUNCTION_GET_DESCRIPTOR_FROM_ENDPOINT;
      goto LABEL_7;
    case 0x25:
      v14 = &USBPORT_ETW_EVENT_DISPATCH_URB_FUNCTION_SET_DESCRIPTOR_TO_ENDPOINT;
      goto LABEL_7;
    case 0x28:
      v14 = &USBPORT_ETW_EVENT_DISPATCH_URB_FUNCTION_GET_DESCRIPTOR_FROM_INTERFACE;
      goto LABEL_7;
  }
  if ( *(_WORD *)(v21 + 2) != 41 )
LABEL_6:
    v14 = &USBPORT_ETW_EVENT_DISPATCH_URB_FUNCTION_GET_DESCRIPTOR_FROM_DEVICE;
  else
    v14 = &USBPORT_ETW_EVENT_DISPATCH_URB_FUNCTION_SET_DESCRIPTOR_TO_INTERFACE;
LABEL_7:
  USBPORT_EtwWriteHcDeviceEndpointData3(a1, a4, a6, v14, a7, &v20);
  USBPORT_Core_QueueTransferUrb(v21);
  return 259LL;
}

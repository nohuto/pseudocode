/*
 * XREFs of USBPORT_GetMSFeatureDescriptor @ 0x18003C800
 * Callers:
 *     <none>
 * Callees:
 *     USBPORT_Core_QueueTransferUrb @ 0x180012510 (USBPORT_Core_QueueTransferUrb.c)
 *     USBPORT_EtwWriteHcDeviceEndpointData3 @ 0x18001C5D0 (USBPORT_EtwWriteHcDeviceEndpointData3.c)
 */

__int64 __fastcall USBPORT_GetMSFeatureDescriptor(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        int a5,
        __int64 a6,
        const GUID *a7)
{
  __int64 v8; // r10
  __int64 v9; // rcx
  signed __int32 v10; // eax
  unsigned int v11; // edx
  __int64 v12; // rcx
  __int64 v13; // rdx
  char v14; // dl
  char v15; // r8
  __int64 v17; // [rsp+30h] [rbp-30h]
  __int64 v18; // [rsp+40h] [rbp-20h]
  __int64 v19; // [rsp+78h] [rbp+18h] BYREF
  __int64 v20; // [rsp+80h] [rbp+20h] BYREF

  v20 = a3;
  v19 = a2;
  v8 = a3;
  v9 = *(_QWORD *)(a1 + 64);
  if ( *(_QWORD *)(v9 + 40) )
  {
    v10 = _InterlockedExchangeAdd((volatile signed __int32 *)(v9 + 24), 0xFFFFFFFF);
    v11 = *(_DWORD *)(v9 + 32);
    v12 = *(_QWORD *)(v9 + 40);
    v13 = 32LL * ((v10 - 1) & v11);
    *(_DWORD *)(v13 + v12) = 1145466215;
    *(_QWORD *)(v13 + v12 + 8) = 0LL;
    *(_QWORD *)(v13 + v12 + 16) = 0LL;
    *(_QWORD *)(v13 + v12 + 24) = v20;
    v8 = v20;
  }
  v14 = *(_BYTE *)(v8 + 128);
  *(_WORD *)(v8 + 134) = *(_WORD *)(v8 + 36);
  v15 = v14 ^ (v14 ^ (32 * *((_BYTE *)&UrbDispatchTable + 24 * *(unsigned __int16 *)(v20 + 2) + 13))) & 0x60;
  *(_BYTE *)(v8 + 128) = v15;
  *(_BYTE *)(v8 + 128) = v15 & 0x7F | (*((_BYTE *)&UrbDispatchTable + 24 * *(unsigned __int16 *)(v20 + 2) + 12) << 7);
  *(_DWORD *)(v20 + 32) |= 2u;
  if ( *(char *)(v8 + 128) >= 0 )
    *(_DWORD *)(v20 + 32) &= ~1u;
  else
    *(_DWORD *)(v20 + 32) |= 1u;
  USBPORT_EtwWriteHcDeviceEndpointData3(
    a1,
    a4,
    a6,
    &USBPORT_ETW_EVENT_DISPATCH_URB_FUNCTION_GET_MS_FEATURE_DESCRIPTOR,
    a7,
    (__int64)&v19,
    v17,
    (__int64)&v20,
    v18,
    v20,
    136);
  USBPORT_Core_QueueTransferUrb(v20);
  return 259LL;
}

/*
 * XREFs of USBPORT_AbortPipe @ 0x180027CF0
 * Callers:
 *     <none>
 * Callees:
 *     USBPORT_AxQueueAbortRequest @ 0x180001194 (USBPORT_AxQueueAbortRequest.c)
 *     USBPORT_AssertSig @ 0x180015310 (USBPORT_AssertSig.c)
 *     USBPORT_EtwWriteHcDeviceEndpointData3 @ 0x18001C5D0 (USBPORT_EtwWriteHcDeviceEndpointData3.c)
 *     USBPORT_DereferenceEndpoint @ 0x18001C734 (USBPORT_DereferenceEndpoint.c)
 *     USBPORT_ReferenceEndpoint @ 0x18001D020 (USBPORT_ReferenceEndpoint.c)
 */

__int64 __fastcall USBPORT_AbortPipe(
        _QWORD *Object,
        _IRP *a2,
        __int64 a3,
        __int64 a4,
        int *BugCheckParameter2,
        ULONG_PTR a6,
        const GUID *a7)
{
  ULONG_PTR v7; // rsi
  __int64 v9; // rcx
  signed __int32 v11; // eax
  unsigned int v12; // edx
  __int64 v13; // rcx
  __int64 v14; // rdx
  int v15; // ebx
  __int64 v16; // rcx
  signed __int32 v17; // eax
  unsigned int v18; // edx
  __int64 v19; // rcx
  __int64 v20; // rdx
  __int64 v22; // [rsp+30h] [rbp-30h]
  __int64 v23; // [rsp+40h] [rbp-20h]
  _LIST_ENTRY **v24; // [rsp+90h] [rbp+30h] BYREF
  PIRP Irp; // [rsp+98h] [rbp+38h] BYREF
  __int64 v26; // [rsp+A0h] [rbp+40h] BYREF

  v26 = a3;
  Irp = a2;
  v7 = a6;
  v9 = Object[8];
  v24 = 0LL;
  if ( *(_QWORD *)(v9 + 40) )
  {
    v11 = _InterlockedExchangeAdd((volatile signed __int32 *)(v9 + 24), 0xFFFFFFFF);
    v12 = *(_DWORD *)(v9 + 32);
    v13 = *(_QWORD *)(v9 + 40);
    v14 = 32LL * ((v11 - 1) & v12);
    *(_DWORD *)(v14 + v13) = 1045451329;
    *(_QWORD *)(v14 + v13 + 8) = v7;
    *(_QWORD *)(v14 + v13 + 16) = Irp;
    *(_QWORD *)(v14 + v13 + 24) = v26;
  }
  USBPORT_AssertSig((ULONG_PTR)BugCheckParameter2, *BugCheckParameter2, 0x48706950u);
  USBPORT_AssertSig(v7, *(_DWORD *)(v7 + 16), 0x50456368u);
  USBPORT_EtwWriteHcDeviceEndpointData3(
    (__int64)Object,
    a4,
    v7,
    (const EVENT_DESCRIPTOR *)"6",
    a7,
    (__int64)&Irp,
    v22,
    (__int64)&v26,
    v23,
    v26,
    40);
  v15 = USBPORT_ReferenceEndpoint((__int64)Object, v7, &v24, v26, 1885425733);
  if ( v15 >= 0 )
  {
    if ( USBPORT_AxQueueAbortRequest(Object, v7, a4, v26, Irp, 0LL) )
      v15 = 259;
    USBPORT_DereferenceEndpoint((__int64)Object, v24);
  }
  v16 = Object[8];
  if ( *(_QWORD *)(v16 + 40) )
  {
    v17 = _InterlockedExchangeAdd((volatile signed __int32 *)(v16 + 24), 0xFFFFFFFF);
    v18 = *(_DWORD *)(v16 + 32);
    v19 = *(_QWORD *)(v16 + 40);
    v20 = 32LL * ((v17 - 1) & v18);
    *(_DWORD *)(v20 + v19) = 1011896897;
    *(_QWORD *)(v20 + v19 + 8) = v7;
    *(_QWORD *)(v20 + v19 + 16) = Irp;
    *(_QWORD *)(v20 + v19 + 24) = v15;
  }
  return (unsigned int)v15;
}

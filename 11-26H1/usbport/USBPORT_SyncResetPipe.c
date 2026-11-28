/*
 * XREFs of USBPORT_SyncResetPipe @ 0x18003D1D0
 * Callers:
 *     <none>
 * Callees:
 *     USBPORT_AssertSig @ 0x180015310 (USBPORT_AssertSig.c)
 *     USBPORT_SetUSBDError @ 0x18001A640 (USBPORT_SetUSBDError.c)
 *     USBPORT_EtwWriteHcDeviceEndpointData3 @ 0x18001C5D0 (USBPORT_EtwWriteHcDeviceEndpointData3.c)
 *     MPf_SetEndpointStatus @ 0x18001C908 (MPf_SetEndpointStatus.c)
 */

__int64 __fastcall USBPORT_SyncResetPipe(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        int *BugCheckParameter2,
        ULONG_PTR a6,
        const GUID *a7)
{
  ULONG_PTR v7; // rbx
  __int64 v9; // rcx
  signed __int32 v11; // eax
  unsigned int v12; // edx
  __int64 v13; // rcx
  __int64 v14; // rdx
  int *v15; // rsi
  __int64 v16; // r8
  signed __int32 v17; // eax
  unsigned int v18; // r9d
  __int64 v19; // r8
  __int64 v20; // r9
  __int64 v22; // [rsp+30h] [rbp-48h]
  __int64 v23; // [rsp+40h] [rbp-38h]
  __int64 v24; // [rsp+88h] [rbp+10h] BYREF
  __int64 v25; // [rsp+90h] [rbp+18h] BYREF

  v25 = a3;
  v24 = a2;
  v7 = a6;
  v9 = *(_QWORD *)(a1 + 64);
  if ( *(_QWORD *)(v9 + 40) )
  {
    v11 = _InterlockedExchangeAdd((volatile signed __int32 *)(v9 + 24), 0xFFFFFFFF);
    v12 = *(_DWORD *)(v9 + 32);
    v13 = *(_QWORD *)(v9 + 40);
    v14 = 32LL * ((v11 - 1) & v12);
    *(_DWORD *)(v14 + v13) = 1349679475;
    *(_QWORD *)(v14 + v13 + 8) = v25;
    *(_QWORD *)(v14 + v13 + 16) = v7;
    *(_QWORD *)(v14 + v13 + 24) = 0LL;
  }
  v15 = *(int **)(a1 + 64);
  USBPORT_AssertSig((ULONG_PTR)v15, *v15, 0x4F444648u);
  USBPORT_AssertSig((ULONG_PTR)BugCheckParameter2, *BugCheckParameter2, 0x48706950u);
  USBPORT_AssertSig(v7, *(_DWORD *)(v7 + 16), 0x50456368u);
  USBPORT_EtwWriteHcDeviceEndpointData3(
    a1,
    a4,
    v7,
    &USBPORT_ETW_EVENT_DISPATCH_URB_FUNCTION_SYNC_RESET_PIPE,
    a7,
    (__int64)&v24,
    v22,
    (__int64)&v25,
    v23,
    v25,
    40);
  v16 = *(_QWORD *)(a1 + 64);
  if ( *(_QWORD *)(v16 + 40) )
  {
    v17 = _InterlockedExchangeAdd((volatile signed __int32 *)(v16 + 24), 0xFFFFFFFF);
    v18 = *(_DWORD *)(v16 + 32);
    v19 = *(_QWORD *)(v16 + 40);
    v20 = 32LL * ((v17 - 1) & v18);
    *(_DWORD *)(v20 + v19) = 1735551350;
    *(_QWORD *)(v20 + v19 + 8) = v25;
    *(_QWORD *)(v20 + v19 + 16) = v7;
    *(_QWORD *)(v20 + v19 + 24) = 0LL;
  }
  *(_DWORD *)(v7 + 32) |= 4u;
  MPf_SetEndpointStatus((__int64)v15, v7);
  USBPORT_SetUSBDError(v25, 0);
  return 0LL;
}

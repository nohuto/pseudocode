/*
 * XREFs of USBPORT_SyncResetPipeAndClearStall @ 0x18001C0B0
 * Callers:
 *     <none>
 * Callees:
 *     USBPORT_AssertSig @ 0x180015310 (USBPORT_AssertSig.c)
 *     USBPORT_SetUSBDError @ 0x18001A640 (USBPORT_SetUSBDError.c)
 *     MPf_SetEndpointDataToggle @ 0x18001C2CC (MPf_SetEndpointDataToggle.c)
 *     USBPORT_EtwWriteHcDeviceEndpointData3 @ 0x18001C5D0 (USBPORT_EtwWriteHcDeviceEndpointData3.c)
 *     USBPORT_DereferenceEndpoint @ 0x18001C734 (USBPORT_DereferenceEndpoint.c)
 *     MPf_SetEndpointStatus @ 0x18001C908 (MPf_SetEndpointStatus.c)
 *     USBPORT_SendCommand @ 0x18001CA10 (USBPORT_SendCommand.c)
 *     USBPORT_ReferenceEndpoint @ 0x18001D020 (USBPORT_ReferenceEndpoint.c)
 */

__int64 __fastcall USBPORT_SyncResetPipeAndClearStall(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        int *BugCheckParameter2,
        ULONG_PTR a6,
        __int64 a7)
{
  int *v7; // r14
  ULONG_PTR v10; // rbx
  int v11; // edi
  int v12; // edx
  __int64 v13; // r8
  __int64 v15; // rdx
  __int64 v16; // rcx
  __int64 v17; // rax
  signed __int32 v18; // eax
  unsigned int v19; // r9d
  __int64 v20; // r8
  __int64 v21; // r9
  __int64 v22; // [rsp+A0h] [rbp+40h] BYREF
  __int64 v23; // [rsp+A8h] [rbp+48h] BYREF
  __int64 v24; // [rsp+B0h] [rbp+50h]

  v24 = a3;
  v23 = a2;
  v7 = *(int **)(a1 + 64);
  v22 = 0LL;
  USBPORT_AssertSig((ULONG_PTR)v7, *v7, 0x4F444648u);
  USBPORT_AssertSig((ULONG_PTR)BugCheckParameter2, *BugCheckParameter2, 0x48706950u);
  v10 = a6;
  USBPORT_AssertSig(a6, *(_DWORD *)(a6 + 16), 0x50456368u);
  USBPORT_EtwWriteHcDeviceEndpointData3(
    a1,
    a4,
    v10,
    &USBPORT_ETW_EVENT_DISPATCH_URB_FUNCTION_SYNC_RESET_PIPE_AND_CLEAR_STALL,
    a7,
    &v23);
  v11 = USBPORT_ReferenceEndpoint(a1, v10, (unsigned int)&v22, v24, 1886539845);
  if ( v11 >= 0 )
  {
    if ( *(_DWORD *)(v10 + 444) )
    {
      LODWORD(BugCheckParameter2) = 0;
      _InterlockedOr((volatile signed __int32 *)(v24 + 16), 0x10u);
      MPf_SetEndpointDataToggle(v7, v10);
      HIDWORD(a6) = *(unsigned __int16 *)(v10 + 426);
      LODWORD(a6) = 258;
      USBPORT_SendCommand(a4, a1, (unsigned int)&a6, 0, 0, 0LL, (__int64)&BugCheckParameter2);
      v12 = (int)BugCheckParameter2;
    }
    else
    {
      v15 = *(_QWORD *)(a1 + 64);
      if ( *(_QWORD *)(v15 + 40) )
      {
        v16 = (unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v15 + 24)) & *(_DWORD *)(v15 + 32);
        v17 = *(_QWORD *)(v15 + 40);
        v16 *= 32LL;
        *(_DWORD *)(v16 + v17) = 1397052009;
        *(_QWORD *)(v16 + v17 + 8) = v10;
        *(_QWORD *)(v16 + v17 + 16) = 0LL;
        *(_QWORD *)(v16 + v17 + 24) = 0LL;
      }
      v12 = 0;
    }
    v11 = USBPORT_SetUSBDError(v24, v12);
    if ( v11 >= 0 )
    {
      if ( (*(_DWORD *)(v24 + 16) & 0x10) != 0 )
        MPf_SetEndpointDataToggle(v7, v10);
      v13 = *(_QWORD *)(a1 + 64);
      if ( *(_QWORD *)(v13 + 40) )
      {
        v18 = _InterlockedExchangeAdd((volatile signed __int32 *)(v13 + 24), 0xFFFFFFFF);
        v19 = *(_DWORD *)(v13 + 32);
        v20 = *(_QWORD *)(v13 + 40);
        v21 = 32LL * ((v18 - 1) & v19);
        *(_DWORD *)(v21 + v20) = 1735551350;
        *(_QWORD *)(v21 + v20 + 8) = v24;
        *(_QWORD *)(v21 + v20 + 16) = v10;
        *(_QWORD *)(v21 + v20 + 24) = 0LL;
      }
      *(_DWORD *)(v10 + 32) |= 4u;
      MPf_SetEndpointStatus(v7, v10);
      if ( v24 )
        *(_DWORD *)(v24 + 4) = 0;
      v11 = 0;
    }
    USBPORT_DereferenceEndpoint(a1, v22);
  }
  return (unsigned int)v11;
}

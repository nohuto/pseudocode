/*
 * XREFs of USBPORTBUSIF_AbortAllDevicePipes @ 0x18000AE10
 * Callers:
 *     <none>
 * Callees:
 *     USBPORT_NeoValidDeviceHandle @ 0x18000B8B0 (USBPORT_NeoValidDeviceHandle.c)
 *     USBPORT_RequestRuntimePMTransitionToActive @ 0x18000C640 (USBPORT_RequestRuntimePMTransitionToActive.c)
 *     USBPORT_RequestRuntimePMTransitionToIdle @ 0x18000C914 (USBPORT_RequestRuntimePMTransitionToIdle.c)
 *     USBPORT_Core_GetEndpointTransferCount @ 0x18000DC98 (USBPORT_Core_GetEndpointTransferCount.c)
 *     USBPORT_EndpointFromHandle @ 0x180013DF0 (USBPORT_EndpointFromHandle.c)
 *     USBPORT_AssertSig @ 0x180015310 (USBPORT_AssertSig.c)
 *     USBPORT_Core_SyncAbortEndpoint @ 0x18001E1F4 (USBPORT_Core_SyncAbortEndpoint.c)
 */

__int64 __fastcall USBPORTBUSIF_AbortAllDevicePipes(ULONG_PTR a1, __int64 a2)
{
  ULONG_PTR v4; // r12
  ULONG_PTR *v5; // rsi
  ULONG_PTR v6; // rdx
  unsigned int v7; // r15d
  __int64 v8; // rcx
  __int64 v9; // rax
  int v10; // r8d
  ULONG_PTR v11; // r8
  _QWORD *i; // rbx
  ULONG_PTR v14; // rcx
  __int64 v15; // r14
  signed __int32 v16; // eax
  __int64 v17; // rcx
  __int64 v18; // rdx
  int Timeout; // [rsp+20h] [rbp-38h]

  USBPORT_AssertSig(a1);
  v4 = *(_QWORD *)(*(_QWORD *)(a1 + 48) + 64LL);
  USBPORT_AssertSig(v4);
  v5 = *(ULONG_PTR **)(v4 + 16);
  USBPORT_AssertSig(v5[8]);
  USBPORT_RequestRuntimePMTransitionToActive(*(_QWORD *)(v4 + 16));
  v6 = v5[8];
  v7 = 0;
  if ( *(_QWORD *)(v6 + 40) )
  {
    v8 = (unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v6 + 24)) & *(_DWORD *)(v6 + 32);
    v9 = *(_QWORD *)(v6 + 40);
    v8 *= 32LL;
    *(_DWORD *)(v8 + v9) = 1986284364;
    *(_QWORD *)(v8 + v9 + 8) = a2;
    *(_QWORD *)(v8 + v9 + 16) = 0LL;
    *(_QWORD *)(v8 + v9 + 24) = 0LL;
  }
  KeWaitForSingleObject((PVOID)(v6 + 1576), Executive, 0, 0, 0LL);
  if ( (unsigned __int8)USBPORT_NeoValidDeviceHandle((_DWORD)v5, a2, v10, 0, Timeout, 0, 0) )
  {
    for ( i = *(_QWORD **)(a2 + 176); i != (_QWORD *)(a2 + 176); i = (_QWORD *)*i )
    {
      USBPORT_AssertSig((ULONG_PTR)(i - 4));
      v14 = *(i - 1);
      if ( v14 != 235802126 )
      {
        v15 = USBPORT_EndpointFromHandle(v14);
        if ( (unsigned int)USBPORT_Core_GetEndpointTransferCount(v5, v15) )
          USBPORT_Core_SyncAbortEndpoint(v5);
      }
    }
  }
  else
  {
    v7 = -1073741811;
  }
  v11 = v5[8];
  if ( *(_QWORD *)(v11 + 40) )
  {
    v16 = _InterlockedDecrement((volatile signed __int32 *)(v11 + 24));
    v17 = *(_QWORD *)(v11 + 40);
    v18 = 32LL * ((unsigned int)v16 & *(_DWORD *)(v11 + 32));
    *(_DWORD *)(v18 + v17) = 1986284373;
    *(_QWORD *)(v18 + v17 + 8) = a2;
    *(_QWORD *)(v18 + v17 + 16) = 0LL;
    *(_QWORD *)(v18 + v17 + 24) = 0LL;
  }
  KeReleaseSemaphore((PRKSEMAPHORE)(v11 + 1576), 16, 1, 0);
  USBPORT_RequestRuntimePMTransitionToIdle(*(_QWORD *)(v4 + 16));
  return v7;
}

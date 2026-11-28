/*
 * XREFs of USBPORT_Core_GetEndpointTransferCount @ 0x18000DC98
 * Callers:
 *     USBPORTBUSIF_AbortAllDevicePipes @ 0x18000AE10 (USBPORTBUSIF_AbortAllDevicePipes.c)
 *     USBPORT_AbortAllTransfers @ 0x18000D2C4 (USBPORT_AbortAllTransfers.c)
 *     USBPORT_DeviceHasQueuedTransfers @ 0x18000D3A4 (USBPORT_DeviceHasQueuedTransfers.c)
 *     USBPORT_ClosePipe @ 0x18000D460 (USBPORT_ClosePipe.c)
 * Callees:
 *     USBPORT_TxReleaseLock @ 0x18000DEA0 (USBPORT_TxReleaseLock.c)
 *     USBPORT_EndpointFromHandle @ 0x180013DF0 (USBPORT_EndpointFromHandle.c)
 *     USBPORT_AssertSig @ 0x180015310 (USBPORT_AssertSig.c)
 *     USBPORT_TxAcquireLock @ 0x180015370 (USBPORT_TxAcquireLock.c)
 */

__int64 __fastcall USBPORT_Core_GetEndpointTransferCount(__int64 a1, __int64 a2)
{
  ULONG_PTR v2; // r15
  unsigned int v5; // ebx
  char v6; // al
  __int64 v7; // r8
  __int64 v8; // rdx
  char v9; // r13
  __int64 v10; // rcx
  __int64 v11; // rax
  _QWORD *v12; // rsi
  __int64 v13; // rdx
  _QWORD *v14; // rbp
  signed __int32 v15; // eax
  unsigned int v16; // r8d
  __int64 v17; // rdx
  __int64 v18; // r8
  __int64 v19; // rax
  unsigned int v20; // ecx
  _QWORD *v21; // rsi
  __int64 v22; // rdx
  _QWORD *v24; // rbp
  signed __int32 v25; // eax
  unsigned int v26; // r8d
  __int64 v27; // rdx
  __int64 v28; // r8
  __int64 v29; // rax
  unsigned int v30; // ecx
  signed __int32 v31; // eax
  unsigned int v32; // r8d
  __int64 v33; // rdx

  v2 = *(_QWORD *)(a1 + 64);
  v5 = 0;
  USBPORT_AssertSig(v2);
  v6 = USBPORT_TxAcquireLock(a1, 0LL);
  v8 = *(_QWORD *)(a1 + 64);
  v9 = v6;
  if ( *(_QWORD *)(v8 + 40) )
  {
    v10 = (unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v8 + 24)) & *(_DWORD *)(v8 + 32);
    v11 = *(_QWORD *)(v8 + 40);
    v10 *= 32LL;
    *(_DWORD *)(v10 + v11) = 811823205;
    *(_QWORD *)(v10 + v11 + 8) = 0LL;
    *(_QWORD *)(v10 + v11 + 16) = 0LL;
    *(_QWORD *)(v10 + v11 + 24) = a2;
  }
  v12 = *(_QWORD **)(v2 + 4432);
  while ( v12 != (_QWORD *)(v2 + 4432) )
  {
    v13 = *(_QWORD *)(a1 + 64);
    v14 = v12 - 2;
    if ( *(_QWORD *)(v13 + 40) )
    {
      v15 = _InterlockedExchangeAdd((volatile signed __int32 *)(v13 + 24), 0xFFFFFFFF);
      v16 = *(_DWORD *)(v13 + 32);
      v17 = *(_QWORD *)(v13 + 40);
      v18 = 32LL * ((v15 - 1) & v16);
      *(_DWORD *)(v18 + v17) = 845377637;
      *(_QWORD *)(v18 + v17 + 8) = v12;
      *(_QWORD *)(v18 + v17 + 16) = v14[26];
      *(_QWORD *)(v18 + v17 + 24) = v14;
    }
    USBPORT_AssertSig((ULONG_PTR)(v12 - 2));
    v12 = (_QWORD *)*v12;
    v19 = USBPORT_EndpointFromHandle(v14[55]);
    v20 = v5 + 1;
    if ( v19 != a2 )
      v20 = v5;
    v5 = v20;
  }
  v21 = *(_QWORD **)(v2 + 4392);
  while ( 1 )
  {
    v22 = *(_QWORD *)(a1 + 64);
    if ( v21 == (_QWORD *)(v2 + 4392) )
      break;
    v24 = v21 - 37;
    if ( *(_QWORD *)(v22 + 40) )
    {
      v25 = _InterlockedExchangeAdd((volatile signed __int32 *)(v22 + 24), 0xFFFFFFFF);
      v26 = *(_DWORD *)(v22 + 32);
      v27 = *(_QWORD *)(v22 + 40);
      v28 = 32LL * ((v25 - 1) & v26);
      *(_DWORD *)(v28 + v27) = 862154853;
      *(_QWORD *)(v28 + v27 + 8) = v21;
      *(_QWORD *)(v28 + v27 + 16) = v24[26];
      *(_QWORD *)(v28 + v27 + 24) = v24;
    }
    USBPORT_AssertSig((ULONG_PTR)(v21 - 37));
    v21 = (_QWORD *)*v21;
    v29 = USBPORT_EndpointFromHandle(v24[55]);
    v30 = v5 + 1;
    if ( v29 != a2 )
      v30 = v5;
    v5 = v30;
  }
  if ( *(_QWORD *)(v22 + 40) )
  {
    v31 = _InterlockedExchangeAdd((volatile signed __int32 *)(v22 + 24), 0xFFFFFFFF);
    v32 = *(_DWORD *)(v22 + 32);
    v33 = *(_QWORD *)(v22 + 40);
    v7 = 32LL * ((v31 - 1) & v32);
    *(_QWORD *)(v7 + v33 + 8) = 0LL;
    *(_QWORD *)(v7 + v33 + 16) = 0LL;
    *(_QWORD *)(v7 + v33 + 24) = v5;
    *(_DWORD *)(v7 + v33) = 878932069;
  }
  LOBYTE(v7) = v9;
  USBPORT_TxReleaseLock(a1, 0LL, v7);
  return v5;
}

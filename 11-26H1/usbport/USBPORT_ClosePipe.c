/*
 * XREFs of USBPORT_ClosePipe @ 0x18000D460
 * Callers:
 *     USBPORT_InitializeDevice @ 0x18001FA10 (USBPORT_InitializeDevice.c)
 *     USBPORT_SelectInterface @ 0x180023A40 (USBPORT_SelectInterface.c)
 *     USBPORT_InternalOpenInterface @ 0x180023D9C (USBPORT_InternalOpenInterface.c)
 *     USBPORT_CloneDevice @ 0x180025938 (USBPORT_CloneDevice.c)
 *     USBPORT_InternalCloseConfiguration @ 0x180026CE8 (USBPORT_InternalCloseConfiguration.c)
 *     USBPORT_RootHub_RemoveDevice @ 0x18003B854 (USBPORT_RootHub_RemoveDevice.c)
 *     USBPORT_AbortAllTransfersAndCloseAllPipes @ 0x18003D358 (USBPORT_AbortAllTransfersAndCloseAllPipes.c)
 *     USBPORT_NeoCreateDevice @ 0x18003DE84 (USBPORT_NeoCreateDevice.c)
 *     USBPORT_NeoRemoveDevice @ 0x18003E49C (USBPORT_NeoRemoveDevice.c)
 * Callees:
 *     USBPORT_Core_GetEndpointTransferCount @ 0x18000DC98 (USBPORT_Core_GetEndpointTransferCount.c)
 *     USBPORT_TxReleaseLock @ 0x18000DEA0 (USBPORT_TxReleaseLock.c)
 *     USBPORT_EndpointFromHandle @ 0x180013DF0 (USBPORT_EndpointFromHandle.c)
 *     USBPORT_AssertSig @ 0x180015310 (USBPORT_AssertSig.c)
 *     USBPORT_TxAcquireLock @ 0x180015370 (USBPORT_TxAcquireLock.c)
 *     USBPORT_DereferenceEndpoint @ 0x18001C734 (USBPORT_DereferenceEndpoint.c)
 *     USBPORT_CloseEndpoint @ 0x18001D430 (USBPORT_CloseEndpoint.c)
 *     USBPORT_Core_SyncAbortEndpoint @ 0x18001E1F4 (USBPORT_Core_SyncAbortEndpoint.c)
 */

__int64 __fastcall USBPORT_ClosePipe(ULONG_PTR a1, _QWORD *a2, ULONG_PTR a3)
{
  __int64 v6; // rdx
  __int64 result; // rax
  _QWORD *v8; // rax
  __int64 v9; // rdx
  _QWORD *v10; // rcx
  __int64 v11; // rdx
  ULONG_PTR v12; // rcx
  ULONG_PTR v13; // rsi
  char v14; // al
  __int64 v15; // r8
  __int64 v16; // rcx
  __int64 v17; // rax
  __int64 v18; // rcx
  __int64 v19; // rax

  USBPORT_AssertSig(a1);
  USBPORT_AssertSig(a3);
  v6 = a2[8];
  if ( *(_QWORD *)(v6 + 40) )
  {
    v16 = (unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v6 + 24)) & *(_DWORD *)(v6 + 32);
    v17 = *(_QWORD *)(v6 + 40);
    v16 *= 32LL;
    *(_DWORD *)(v16 + v17) = 1230007395;
    *(_QWORD *)(v16 + v17 + 8) = a3;
    *(_QWORD *)(v16 + v17 + 16) = 0LL;
    *(_QWORD *)(v16 + v17 + 24) = 0LL;
  }
  result = *(unsigned int *)(a3 + 12);
  if ( (result & 1) == 0 )
  {
    v8 = (_QWORD *)(a3 + 32);
    v9 = *(_QWORD *)(a3 + 32);
    if ( *(_QWORD *)(v9 + 8) != a3 + 32 || (v10 = *(_QWORD **)(a3 + 40), (_QWORD *)*v10 != v8) )
      __fastfail(3u);
    *v10 = v9;
    *(_QWORD *)(v9 + 8) = v10;
    *v8 = 0LL;
    *(_QWORD *)(a3 + 40) = 0LL;
    _InterlockedOr((volatile signed __int32 *)(a3 + 12), 1u);
    v11 = a2[8];
    if ( *(_QWORD *)(v11 + 40) )
    {
      v18 = (unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v11 + 24)) & *(_DWORD *)(v11 + 32);
      v19 = *(_QWORD *)(v11 + 40);
      v18 *= 32LL;
      *(_DWORD *)(v18 + v19) = 1466984816;
      *(_QWORD *)(v18 + v19 + 8) = a3;
      *(_QWORD *)(v18 + v19 + 16) = 0LL;
      *(_QWORD *)(v18 + v19 + 24) = 0LL;
    }
    result = *(unsigned int *)(a3 + 12);
    if ( (result & 2) != 0 || (v12 = *(_QWORD *)(a3 + 24), v12 == 235802126) )
    {
      _InterlockedAnd((volatile signed __int32 *)(a3 + 12), 0xFFFFFFFD);
    }
    else
    {
      v13 = USBPORT_EndpointFromHandle(v12);
      USBPORT_AssertSig(v13);
      v14 = USBPORT_TxAcquireLock(a2, 0LL);
      *(_DWORD *)(v13 + 32) |= 0x400u;
      LOBYTE(v15) = v14;
      USBPORT_TxReleaseLock(a2, 0LL, v15);
      if ( (unsigned int)USBPORT_Core_GetEndpointTransferCount(a2, v13) )
        USBPORT_Core_SyncAbortEndpoint(a2);
      USBPORT_DereferenceEndpoint(a2, *(_QWORD *)(a3 + 24));
      *(_QWORD *)(a3 + 24) = 0LL;
      return USBPORT_CloseEndpoint(a1, a2, v13);
    }
  }
  return result;
}

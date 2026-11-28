/*
 * XREFs of USBPORT_AbortAllTransfers @ 0x18000D2C4
 * Callers:
 *     USBPORT_RemoveDeviceHandle @ 0x1800209F0 (USBPORT_RemoveDeviceHandle.c)
 *     USBPORT_AbortAllTransfersAndCloseAllPipes @ 0x18003D358 (USBPORT_AbortAllTransfersAndCloseAllPipes.c)
 * Callees:
 *     USBPORT_DeviceHasQueuedTransfers @ 0x18000D3A4 (USBPORT_DeviceHasQueuedTransfers.c)
 *     USBPORT_Core_GetEndpointTransferCount @ 0x18000DC98 (USBPORT_Core_GetEndpointTransferCount.c)
 *     USBPORT_TxReleaseLock @ 0x18000DEA0 (USBPORT_TxReleaseLock.c)
 *     USBPORT_EndpointFromHandle @ 0x180013DF0 (USBPORT_EndpointFromHandle.c)
 *     USBPORT_AssertSig @ 0x180015310 (USBPORT_AssertSig.c)
 *     USBPORT_TxAcquireLock @ 0x180015370 (USBPORT_TxAcquireLock.c)
 *     USBPORT_Core_SyncAbortEndpoint @ 0x18001E1F4 (USBPORT_Core_SyncAbortEndpoint.c)
 *     USBPORT_Wait @ 0x1800288DC (USBPORT_Wait.c)
 */

__int64 __fastcall USBPORT_AbortAllTransfers(PVOID Object, ULONG_PTR BugCheckParameter2, char a3)
{
  _QWORD *i; // rbx
  ULONG_PTR v7; // rcx
  __int64 v8; // rbp
  char v9; // al
  __int64 v10; // r8
  __int64 result; // rax
  __int64 v12; // rcx

  USBPORT_AssertSig(BugCheckParameter2);
  for ( i = *(_QWORD **)(BugCheckParameter2 + 176); i != (_QWORD *)(BugCheckParameter2 + 176); i = (_QWORD *)*i )
  {
    USBPORT_AssertSig((ULONG_PTR)(i - 4));
    v7 = *(i - 1);
    if ( v7 != 235802126 )
    {
      v8 = USBPORT_EndpointFromHandle(v7);
      if ( a3 )
      {
        v9 = USBPORT_TxAcquireLock(Object, 0LL);
        *(_DWORD *)(v8 + 32) |= 8u;
        LOBYTE(v10) = v9;
        USBPORT_TxReleaseLock(Object, 0LL, v10);
      }
      if ( (unsigned int)USBPORT_Core_GetEndpointTransferCount(Object, v8) )
        USBPORT_Core_SyncAbortEndpoint(Object);
    }
  }
  while ( 1 )
  {
    result = USBPORT_DeviceHasQueuedTransfers(Object, BugCheckParameter2);
    if ( !(_BYTE)result )
      break;
    USBPORT_Wait(v12, 100LL);
  }
  return result;
}

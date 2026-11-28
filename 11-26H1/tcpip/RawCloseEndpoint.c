/*
 * XREFs of RawCloseEndpoint @ 0x140004B58
 * Callers:
 *     RawTlProviderCloseEndpoint @ 0x140004630 (RawTlProviderCloseEndpoint.c)
 *     RawCreateEndpointWorkQueueRoutine @ 0x14011A750 (RawCreateEndpointWorkQueueRoutine.c)
 *     RawTlProviderMessage @ 0x14011C930 (RawTlProviderMessage.c)
 *     RawActivateEndpointBindRequestComplete @ 0x14011CAB0 (RawActivateEndpointBindRequestComplete.c)
 *     RawCreateEndpoint @ 0x140123EB0 (RawCreateEndpoint.c)
 *     RawCreateAndActivateEndpointCreateRequestComplete @ 0x14016DFD0 (RawCreateAndActivateEndpointCreateRequestComplete.c)
 * Callees:
 *     WfpAleEndpointDeactivationHandler @ 0x140003C34 (WfpAleEndpointDeactivationHandler.c)
 *     RawDereferenceEndpoint @ 0x1400055C4 (RawDereferenceEndpoint.c)
 *     McTemplateK0p_EtwWriteTransfer @ 0x1400E0A40 (McTemplateK0p_EtwWriteTransfer.c)
 *     __security_check_cookie @ 0x1401C5A80 (__security_check_cookie.c)
 */

__int64 __fastcall RawCloseEndpoint(__int64 a1, _QWORD *a2)
{
  int v4; // eax
  __int64 v5; // r8
  struct _KLOCK_QUEUE_HANDLE v7; // [rsp+20h] [rbp-50h] BYREF
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+38h] [rbp-38h] BYREF
  _QWORD v9[2]; // [rsp+50h] [rbp-20h] BYREF

  memset(&LockHandle, 0, sizeof(LockHandle));
  memset(&v7, 0, sizeof(v7));
  KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)a1, &LockHandle);
  while ( *(_DWORD *)(a1 + 8) )
    ;
  if ( a2 )
  {
    *(_QWORD *)(a1 + 144) = *a2;
    *(_QWORD *)(a1 + 152) = a2[1];
  }
  else
  {
    *(_QWORD *)(a1 + 144) = 0LL;
  }
  KeAcquireInStackQueuedSpinLockAtDpcLevel(&RawEndpointMrswLock, &v7);
  while ( dword_1402353C8 )
    ;
  if ( dword_14022C424 && (Microsoft_Windows_TCPIPEnableBits & 0x20) != 0 )
  {
    v9[1] = 0LL;
    v9[0] = a1;
    McTemplateK0p_EtwWriteTransfer(
      &MICROSOFT_TCPIP_PROVIDER_Context,
      &RAW_CLOSE_ENDPOINT,
      v9,
      a1,
      v7.LockQueue.Next,
      v7.LockQueue.Lock,
      *(_QWORD *)&v7.OldIrql);
  }
  v4 = *(_DWORD *)(a1 + 24);
  if ( (v4 & 2) != 0 )
  {
    *(_DWORD *)(a1 + 24) = v4 & 0xFFFFFFFD;
    KeReleaseInStackQueuedSpinLockFromDpcLevel(&v7);
    v5 = *(_QWORD *)(a1 + 88);
    if ( v5 )
      WfpAleEndpointDeactivationHandler(a1, 5, v5);
  }
  else
  {
    KeReleaseInStackQueuedSpinLockFromDpcLevel(&v7);
  }
  KeReleaseInStackQueuedSpinLock(&LockHandle);
  RawDereferenceEndpoint(a1);
  return 259LL;
}

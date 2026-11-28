/*
 * XREFs of WfpAleEndpointDeactivationHandler @ 0x140003C34
 * Callers:
 *     TcpCloseListener @ 0x140003B2C (TcpCloseListener.c)
 *     RawCloseEndpoint @ 0x140004B58 (RawCloseEndpoint.c)
 *     UdpCloseEndpoint @ 0x1400F15C8 (UdpCloseEndpoint.c)
 * Callees:
 *     WfpAleDisableWaitRef @ 0x1400A8C40 (WfpAleDisableWaitRef.c)
 *     AleNotifyEndpointDeactivate @ 0x1400A92E4 (AleNotifyEndpointDeactivate.c)
 *     WfpPoolAllocNonPaged @ 0x1400ABD40 (WfpPoolAllocNonPaged.c)
 *     WfpStringCchCopyA @ 0x140150194 (WfpStringCchCopyA.c)
 */

void __fastcall WfpAleEndpointDeactivationHandler(__int64 a1, int a2, __int64 a3)
{
  int v4; // eax
  __int64 v5; // rdi
  __int64 v6; // rsi
  bool v7; // zf
  void *v8; // rdi
  __int64 v9; // rax
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+20h] [rbp-28h] BYREF
  __int64 v11; // [rsp+60h] [rbp+18h] BYREF

  v4 = *(_DWORD *)(a3 + 48);
  memset(&LockHandle, 0, sizeof(LockHandle));
  if ( (v4 & 4) != 0 )
    _InterlockedDecrement((volatile signed __int32 *)(*(_QWORD *)(*(_QWORD *)(a3 + 352) + 32LL) + 36LL));
  if ( (unsigned int)(a2 - 3) > 2 || (unsigned int)AleNotifyEndpointDeactivate((PKSPIN_LOCK)a3) != 259 )
  {
    v5 = 0LL;
    v6 = 0LL;
    v11 = 0LL;
    if ( gAleDebugEnabled )
    {
      v9 = WfpPoolAllocNonPaged(34LL, 1281715265LL, &v11);
      v5 = v11;
      v6 = v9;
      if ( !v9 )
        WfpStringCchCopyA("WfpAleEndpointDeactivationHandler", 34LL, v11);
    }
    KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)a3, &LockHandle);
    while ( *(_DWORD *)(a3 + 8) )
      ;
    v7 = gAleDebugEnabled == 1;
    *(_QWORD *)(a3 + 16) = KeGetCurrentThread();
    if ( v7 && !v6 )
      *(_QWORD *)(a3 + 24) = v5;
    WfpAleDisableWaitRef(a3 + 128);
    v8 = 0LL;
    *(_QWORD *)(a3 + 16) = 0LL;
    if ( gAleDebugEnabled == 1 )
    {
      v8 = *(void **)(a3 + 24);
      *(_QWORD *)(a3 + 24) = 0LL;
    }
    KeReleaseInStackQueuedSpinLock(&LockHandle);
    if ( gAleDebugEnabled == 1 )
    {
      if ( v8 )
        ExFreePoolWithTag(v8, 0);
    }
  }
}

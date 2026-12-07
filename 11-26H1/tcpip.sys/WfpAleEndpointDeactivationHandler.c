/*
 * XREFs of WfpAleEndpointDeactivationHandler
 * Callers:
 *     RawCloseEndpoint
 *     TcpCloseListener
 *     UdpCloseEndpoint
 * Callees:
 *     AleNotifyEndpointDeactivate
 *     WfpAleDisableWaitRef
 *     WfpPoolAllocNonPaged
 *     WfpStringCchCopyA
 */

void __fastcall WfpAleEndpointDeactivationHandler(__int64 a1, int a2, __int64 a3)
{
  int v4; // eax
  _BYTE *v5; // rdi
  __int64 v6; // rsi
  bool v7; // zf
  void *v8; // rdi
  __int64 v9; // rax
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+20h] [rbp-28h] BYREF
  _BYTE *v11; // [rsp+60h] [rbp+18h] BYREF

  v4 = *(_DWORD *)(a3 + 48);
  memset(&LockHandle, 0, sizeof(LockHandle));
  if ( (v4 & 4) != 0 )
  {
    _InterlockedDecrement((volatile signed __int32 *)(*(_QWORD *)(*(_QWORD *)(a3 + 352) + 32LL) + 36LL));
  }
  if ( (unsigned int)(a2 - 3) > 2 || (unsigned int)AleNotifyEndpointDeactivate((int *)a3, a1, a2) != 259 )
  {
    v5 = 0LL;
    v6 = 0LL;
    v11 = 0LL;
    if ( gAleDebugEnabled )
    {
      v9 = WfpPoolAllocNonPaged(0x22uLL, 'LelA', &v11);
      v5 = v11;
      v6 = v9;
      if ( !v9 )
      {
        WfpStringCchCopyA("WfpAleEndpointDeactivationHandler", 0x22uLL, v11);
      }
    }
    KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)a3, &LockHandle);
    while ( *(_DWORD *)(a3 + 8) )
    {
      ;
    }
    v7 = gAleDebugEnabled == 1;
    *(_QWORD *)(a3 + 16) = KeGetCurrentThread();
    if ( v7 && !v6 )
    {
      *(_QWORD *)(a3 + 24) = v5;
    }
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
      {
        ExFreePoolWithTag(v8, 0);
      }
    }
  }
}

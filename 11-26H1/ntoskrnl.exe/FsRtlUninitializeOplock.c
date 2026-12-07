/*
 * XREFs of FsRtlUninitializeOplock
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 *     ExAcquireFastMutexUnsafe
 *     ExFreePoolWithTag
 *     ExReleaseFastMutexUnsafe
 *     Feature_3139415354__private_IsEnabledDeviceUsageNoInline
 *     FsRtlpClearOwner
 *     FsRtlpFillOutputBuffer
 *     FsRtlpFreeRHOpContext
 *     FsRtlpModifyThreadPriorities
 *     FsRtlpOplockDequeueRH
 *     FsRtlpOplockPerfSendData
 *     FsRtlpRemoveAndCompleteRHIrp
 *     FsRtlpSyncWithAckTimeout
 *     IofCompleteRequest
 *     KeAcquireQueuedSpinLock
 *     KeReleaseQueuedSpinLock
 *     ObfDereferenceObjectWithTag
 *     ZwYieldExecution
 */

void __stdcall FsRtlUninitializeOplock(POPLOCK Oplock)
{
  char *v1; // rdi
  _QWORD *v2; // rax
  char *v3; // rbx
  _QWORD *v4; // rax
  char *v5; // rsi
  __int64 v6; // rbx
  PVOID *v7; // rbx
  __int64 v8; // rsi
  __int64 v9; // rbx
  void *v10; // rcx
  PVOID *v11; // rbx
  void *v12; // rcx
  __int64 *v13; // r8
  __int64 *v14; // r9
  __int64 **v15; // rax
  __int64 v16; // rcx
  __int64 v17; // rbx
  __int64 v18; // rcx
  __int64 v19; // rsi

  v1 = (char *)*Oplock;
  if ( *Oplock )
  {
    *Oplock = 0LL;
    ExAcquireFastMutexUnsafe(*((PFAST_MUTEX *)v1 + 19));
    while ( 1 )
    {
      v2 = v1 + 88;
      v3 = (char *)*((_QWORD *)v1 + 11);
      if ( v3 == v1 + 88 )
      {
        break;
      }
      if ( *((_QWORD **)v3 + 1) != v2 || (v18 = *(_QWORD *)v3, *(char **)(*(_QWORD *)v3 + 8LL) != v3) )
      {
        __fastfail(3u);
      }
      *v2 = v18;
      *(_QWORD *)(v18 + 8) = v2;
      v19 = *((_QWORD *)v3 + 2);
      if ( v19 )
      {
        *(_BYTE *)(v19 + 69) = KeAcquireQueuedSpinLock(7uLL);
        _InterlockedExchange64((volatile __int64 *)(v19 + 104), 0LL);
        KeReleaseQueuedSpinLock(7uLL, *(_BYTE *)(v19 + 69));
        *(_QWORD *)(v19 + 56) = 0LL;
      }
      guard_dispatch_icall_no_overrides(*((_QWORD *)v3 + 4), *((_QWORD *)v3 + 2));
      ExFreePoolWithTag(v3, 0);
    }
    while ( 1 )
    {
      v4 = v1 + 40;
      v5 = (char *)*((_QWORD *)v1 + 5);
      if ( v5 == v1 + 40 )
      {
        break;
      }
      if ( *((_QWORD **)v5 + 1) != v4 || (v16 = *(_QWORD *)v5, *(char **)(*(_QWORD *)v5 + 8LL) != v5) )
      {
        __fastfail(3u);
      }
      v17 = *((_QWORD *)v5 + 2);
      *v4 = v16;
      *(_QWORD *)(v16 + 8) = v4;
      *(v5 - 99) = KeAcquireQueuedSpinLock(7uLL);
      _InterlockedExchange64((volatile __int64 *)v5 - 8, 0LL);
      KeReleaseQueuedSpinLock(7uLL, *(v5 - 99));
      ObfDereferenceObjectWithTag(*(PVOID *)(v17 + 48), 'tlfD');
      if ( *(_DWORD *)(v17 + 24) == 590400 )
      {
        FsRtlpFillOutputBuffer(
          (__int64)(v5 - 168),
          ((*((_DWORD *)v1 + 36) & 0x1000) != 0) | ((*((_DWORD *)v1 + 36) & 0x4000) != 0 ? 4 : 0) | ((*((_DWORD *)v1 + 36) & 0x2000) != 0 ? 2 : 0),
          0,
          0,
          0,
          0);
      }
      else
      {
        *((_QWORD *)v5 - 14) = 8LL;
      }
      *((_DWORD *)v5 - 30) = 0;
      IofCompleteRequest((PIRP)(v5 - 168), 1);
    }
    while ( 1 )
    {
      v6 = *((_QWORD *)v1 + 7);
      if ( (char *)v6 == v1 + 56 )
      {
        break;
      }
      if ( (*((_DWORD *)v1 + 36) & 0x10000) != 0 && *(_QWORD *)(v6 + 56) )
      {
        FsRtlpOplockDequeueRH(*((_QWORD **)v1 + 7));
        v14 = (__int64 *)*v13;
        if ( *(__int64 **)(*v13 + 8) != v13 || (v15 = *(__int64 ***)(v6 + 64), *v15 != v13) )
        {
          __fastfail(3u);
        }
        *v15 = v14;
        v14[1] = (__int64)v15;
        if ( *((char **)v1 + 15) == v1 + 120 )
        {
          *((_DWORD *)v1 + 36) &= 0xFFFCFFFF;
        }
        if ( *(_QWORD *)(v6 + 40) )
        {
          FsRtlpClearOwner((__int64)v1, v6);
        }
        FsRtlpFreeRHOpContext((PVOID *)v6, 1);
      }
      else
      {
        FsRtlpRemoveAndCompleteRHIrp((_QWORD *)v6, (__int64)v1, 0, 0, 0, 0, 0, 0);
      }
    }
    while ( 1 )
    {
      v7 = (PVOID *)*((_QWORD *)v1 + 9);
      if ( v7 == (PVOID *)(v1 + 72) )
      {
        break;
      }
      FsRtlpOplockDequeueRH(*((_QWORD **)v1 + 9));
      FsRtlpModifyThreadPriorities((__int64)v1, (__int64)v7, 0);
      ObfDereferenceObjectWithTag(v7[3], 'tlfD');
      FsRtlpClearOwner((__int64)v1, (__int64)v7);
      FsRtlpOplockPerfSendData((__int64)(v7 + 9));
      FsRtlpFreeRHOpContext(v7, 1);
    }
    v8 = *(_QWORD *)v1;
    if ( *(_QWORD *)v1 )
    {
      v9 = *(_QWORD *)(v8 + 184);
      *(_BYTE *)(v8 + 69) = KeAcquireQueuedSpinLock(7uLL);
      _InterlockedExchange64((volatile __int64 *)(v8 + 104), 0LL);
      KeReleaseQueuedSpinLock(7uLL, *(_BYTE *)(v8 + 69));
      if ( *(_DWORD *)(v9 + 24) == 590400 )
      {
        FsRtlpFillOutputBuffer(
          v8,
          ((*((_DWORD *)v1 + 36) & 0x1000) != 0) | ((*((_DWORD *)v1 + 36) & 0x4000) != 0 ? 4 : 0) | ((*((_DWORD *)v1 + 36) & 0x2000) != 0 ? 2 : 0),
          0,
          0,
          0,
          0);
      }
      else
      {
        *(_QWORD *)(v8 + 56) = 8LL;
      }
      *(_DWORD *)(v8 + 48) = 0;
      IofCompleteRequest((PIRP)v8, 1);
      *(_QWORD *)v1 = 0LL;
      v10 = (void *)*((_QWORD *)v1 + 1);
      if ( v10 )
      {
        ObfDereferenceObjectWithTag(v10, 'tlfD');
      }
      FsRtlpModifyThreadPriorities((__int64)v1, 0LL, 0);
      FsRtlpClearOwner((__int64)v1, 0LL);
    }
    else
    {
      FsRtlpOplockPerfSendData((__int64)(v1 + 168));
    }
    FsRtlpSyncWithAckTimeout((PVOID *)v1 + 23);
    ExReleaseFastMutexUnsafe(*((PFAST_MUTEX *)v1 + 19));
    v11 = (PVOID *)(v1 + 160);
    if ( (unsigned int)Feature_3139415354__private_IsEnabledDeviceUsageNoInline() )
    {
      while ( _InterlockedCompareExchange((volatile signed __int32 *)*v11 + 2, 0, 0) )
      {
        ZwYieldExecution();
      }
    }
    v12 = (void *)*((_QWORD *)v1 + 17);
    if ( v12 )
    {
      ExFreePoolWithTag(v12, 0);
    }
    if ( (unsigned int)Feature_3139415354__private_IsEnabledDeviceUsageNoInline() )
    {
      ExFreePoolWithTag(*v11, 0);
    }
    ExFreePoolWithTag(*((PVOID *)v1 + 19), 0);
    ExFreePoolWithTag(v1, 0);
  }
}

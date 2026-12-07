/*
 * XREFs of CcWriteBehindPreProcess
 * Callers:
 *     CcWriteBehindAsync
 *     CcWriteBehindAsyncPreProcess
 *     CcWriteBehindInternal
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 *     CcApplyLowIoPriorityToThread
 *     CcCancelMmWaitForUninitializeCacheMap
 *     CcDecrementOpenCount
 *     CcIsWriteBehindThreadpoolAtLowPriority
 *     ExAcquireFastMutex
 *     KeAcquireInStackQueuedSpinLock
 *     KeReleaseGuardedMutex
 *     KeReleaseInStackQueuedSpinLock
 *     KeSetEvent
 */

__int64 __fastcall CcWriteBehindPreProcess(__int64 a1)
{
  __int64 v1; // r14
  _DWORD *v2; // rax
  __int64 v4; // rdi
  char v5; // r13
  __int64 v6; // r15
  __int64 v7; // rdi
  bool v8; // bl
  __int64 v9; // rdx
  char v10; // al
  char v11; // r12
  __int64 v12; // rcx
  unsigned int v13; // eax
  __int64 v14; // r8
  __int64 v15; // rax
  __int64 v16; // rax
  int v18; // ebx
  unsigned int v19; // edx
  int v20; // edx
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+20h] [rbp-38h] BYREF
  _KLOCK_QUEUE_HANDLE v22; // [rsp+38h] [rbp-20h] BYREF
  _DWORD *v23; // [rsp+A0h] [rbp+48h]

  v1 = *(_QWORD *)(a1 + 264);
  v2 = *(_DWORD **)(a1 + 112);
  memset(&LockHandle, 0, sizeof(LockHandle));
  v23 = v2;
  memset(&v22, 0, sizeof(v22));
  if ( *(_DWORD *)(v1 + 128) == 2 )
  {
    v4 = 16LL;
    v5 = *(_BYTE *)(v1 + 56);
    v6 = *(_QWORD *)(*(_QWORD *)(v1 + 16) + 536LL);
  }
  else
  {
    v6 = *(_QWORD *)(v1 + 136);
    v5 = 0;
    v4 = 24LL;
  }
  v7 = *(_QWORD *)(v4 + v1);
  *(_BYTE *)(a1 + 136) = 0;
  KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(v6 + 768), &LockHandle);
  ++*(_DWORD *)(v7 + 4);
  ++*(_DWORD *)(v7 + 544);
  KeReleaseInStackQueuedSpinLock(&LockHandle);
  CcApplyLowIoPriorityToThread(v6, 1, (_DWORD *)v7);
  KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(v6 + 832), &v22);
  v8 = CcIsWriteBehindThreadpoolAtLowPriority(v6);
  KeReleaseInStackQueuedSpinLock(&v22);
  if ( !v8 )
  {
    CcApplyLowIoPriorityToThread(v6, 0, (_DWORD *)v7);
  }
  *(_DWORD *)(a1 + 140) = 0;
  if ( (*(_DWORD *)(v7 + 156) & 1) != 0 )
  {
    v10 = guard_dispatch_icall_no_overrides(*(_QWORD *)(v7 + 224), *(_BYTE *)(a1 + 139) == 0, a1 + 140);
  }
  else
  {
    LOBYTE(v9) = 1;
    v10 = guard_dispatch_icall_no_overrides(*(_QWORD *)(v7 + 224), v9);
  }
  v11 = v10;
  if ( *(_BYTE *)(a1 + 139) )
  {
    if ( v10 )
    {
LABEL_9:
      ExAcquireFastMutex((PKGUARDED_MUTEX)(v7 + 288));
      KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(v6 + 768), &LockHandle);
      if ( (*(_DWORD *)(v7 + 152) & 0x10000) != 0 )
      {
        *(_BYTE *)(a1 + 136) = 1;
      }
      v12 = *(_QWORD *)(v7 + 168);
      if ( v12 )
      {
        if ( CcEnablePerVolumeLazyWriter )
        {
          v13 = *(_DWORD *)(*(_QWORD *)(v7 + 600) + 912LL);
        }
        else
        {
          v13 = *(_DWORD *)(v6 + 976);
        }
        v19 = *(_DWORD *)(v12 + 8);
        *(_DWORD *)(v12 + 4) = v19;
        if ( v19 <= v13 )
        {
          v13 = v19;
        }
        else
        {
          *(_DWORD *)(v12 + 4) = v13;
        }
      }
      else
      {
        v13 = *(_DWORD *)(v7 + 200);
      }
      *(_DWORD *)(a1 + 252) = v13;
      *(_QWORD *)(a1 + 24) = *(_QWORD *)((*(_QWORD *)(v7 + 96) & 0xFFFFFFFFFFFFFFF0uLL) + 0x28);
      KeReleaseInStackQueuedSpinLock(&LockHandle);
      KeReleaseGuardedMutex((PKGUARDED_MUTEX)(v7 + 288));
      if ( _bittest((const signed __int32 *)(v7 + 152), 0x18u) )
      {
        *(_QWORD *)(a1 + 80) = *(_QWORD *)(*(_QWORD *)(v7 + 248) + 112LL);
        *(_QWORD *)(a1 + 88) = a1 + 80;
      }
      _InterlockedAdd((volatile signed __int32 *)(*(_QWORD *)(v7 + 512) + 204LL), *(_DWORD *)(a1 + 252));
      if ( _bittest((const signed __int32 *)(v7 + 152), 0x18u) )
      {
        _InterlockedAdd((volatile signed __int32 *)(*(_QWORD *)(v7 + 512) + 208LL), *(_DWORD *)(a1 + 252));
      }
      v14 = *(_QWORD *)(v7 + 512);
      *(_QWORD *)(v14 + 296) += *(unsigned int *)(v14 + 204);
      ++*(_QWORD *)(v14 + 312);
      *(_QWORD *)(v14 + 320) += *(unsigned int *)(*(_QWORD *)(v7 + 512) + 208LL);
      ++*(_QWORD *)(v14 + 336);
      if ( *(_QWORD *)(v14 + 304) <= (unsigned __int64)*(unsigned int *)(*(_QWORD *)(v7 + 512) + 204LL) )
      {
        v15 = *(unsigned int *)(*(_QWORD *)(v7 + 512) + 204LL);
      }
      else
      {
        v15 = *(_QWORD *)(v14 + 304);
      }
      *(_QWORD *)(v14 + 304) = v15;
      if ( *(_QWORD *)(v14 + 328) <= (unsigned __int64)*(unsigned int *)(*(_QWORD *)(v7 + 512) + 208LL) )
      {
        v16 = *(unsigned int *)(*(_QWORD *)(v7 + 512) + 208LL);
      }
      else
      {
        v16 = *(_QWORD *)(v14 + 328);
      }
      *(_QWORD *)(v14 + 328) = v16;
      return 0LL;
    }
    CcApplyLowIoPriorityToThread(v6, 0, (_DWORD *)v7);
    KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(v6 + 768), &LockHandle);
    v20 = *(_DWORD *)(v7 + 152);
    *(_DWORD *)(v7 + 152) = v20 & 0xFFFFFFDF;
    if ( (v20 & 0x10000) != 0 )
    {
      CcCancelMmWaitForUninitializeCacheMap(v7);
    }
    CcDecrementOpenCount(v7);
    KeReleaseInStackQueuedSpinLock(&LockHandle);
    *v23 = -1073741740;
    if ( v5 )
    {
      KeSetEvent((PRKEVENT)(v1 + 32), 0, 0);
    }
    return 1LL;
  }
  else
  {
    v18 = *(_DWORD *)(a1 + 140) & 1;
    if ( v10 && (_BYTE)v18 )
    {
      goto LABEL_9;
    }
    KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(v6 + 768), &LockHandle);
    CcDecrementOpenCount(v7);
    KeReleaseInStackQueuedSpinLock(&LockHandle);
    *v23 = -1073741740;
    if ( v11 && !(_BYTE)v18 )
    {
      guard_dispatch_icall_no_overrides(*(_QWORD *)(v7 + 224));
    }
    return 2LL;
  }
}

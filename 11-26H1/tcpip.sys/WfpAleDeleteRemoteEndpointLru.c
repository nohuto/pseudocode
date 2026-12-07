/*
 * XREFs of WfpAleDeleteRemoteEndpointLru
 * Callers:
 *     LruCleanupDpcRoutine
 * Callees:
 *     WfpAleDecrementWaitRef
 *     WfpAlepDeleteRemoteEndpointByPointer
 *     WfpPoolAllocNonPaged
 *     WfpStringCchCopyA
 */

void __fastcall WfpAleDeleteRemoteEndpointLru(__int64 a1)
{
  __int64 v2; // rsi
  _BYTE *v3; // rdi
  __int64 v4; // rbp
  bool v5; // zf
  __int64 v6; // rcx
  _QWORD *v7; // rdx
  __int64 v8; // rax
  __int64 v9; // rax
  void *v10; // rdi
  __int64 v11; // rax
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+20h] [rbp-48h] BYREF
  _BYTE *v13; // [rsp+70h] [rbp+8h] BYREF

  memset(&LockHandle, 0, sizeof(LockHandle));
  _InterlockedOr((volatile signed __int32 *)(a1 - 456), 0x800u);
  v2 = *(_QWORD *)(a1 - 8);
  v3 = 0LL;
  v4 = 0LL;
  v13 = 0LL;
  if ( gAleDebugEnabled )
  {
    v8 = WfpPoolAllocNonPaged(0x1EuLL, 'LelA', &v13);
    v3 = v13;
    v4 = v8;
    if ( !v8 )
    {
      WfpStringCchCopyA("WfpAleDeleteRemoteEndpointLru", 0x1EuLL, v13);
    }
  }
  KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)v2, &LockHandle);
  while ( *(_DWORD *)(v2 + 8) )
  {
    ;
  }
  v5 = gAleDebugEnabled == 1;
  *(_QWORD *)(v2 + 16) = KeGetCurrentThread();
  if ( v5 && !v4 )
  {
    *(_QWORD *)(v2 + 24) = v3;
  }
  v6 = *(_QWORD *)(a1 + 96);
  if ( *(_QWORD *)(v6 + 8) != a1 + 96 || (v7 = *(_QWORD **)(a1 + 104), *v7 != a1 + 96) )
  {
    __fastfail(3u);
  }
  *v7 = v6;
  *(_QWORD *)(v6 + 8) = v7;
  _InterlockedAnd((volatile signed __int32 *)(a1 - 456), 0xFFFDFFFF);
  v9 = *(_QWORD *)(a1 - 8);
  v10 = 0LL;
  v5 = gAleDebugEnabled == 1;
  *(_QWORD *)(v9 + 16) = 0LL;
  if ( v5 )
  {
    v10 = *(void **)(v9 + 24);
    *(_QWORD *)(v9 + 24) = 0LL;
  }
  KeReleaseInStackQueuedSpinLock(&LockHandle);
  if ( gAleDebugEnabled == 1 && v10 )
  {
    ExFreePoolWithTag(v10, 0);
  }
  WfpAlepDeleteRemoteEndpointByPointer(a1 - 504);
  if ( gAleDebugEnabled )
  {
    v11 = *(_QWORD *)(a1 - 352);
    if ( v11 != 0xBADBADFABADBADFAuLL )
    {
      _InterlockedDecrement((volatile signed __int32 *)(v11 + 12));
    }
  }
  WfpAleDecrementWaitRef(a1 - 376);
}

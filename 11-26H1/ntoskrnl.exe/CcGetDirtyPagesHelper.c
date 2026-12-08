/*
 * XREFs of CcGetDirtyPagesHelper
 * Callers:
 *     CcGetDirtyPages
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 *     CcReferenceSharedCacheMapFileObject
 *     CcUnpinFileDataEx
 *     ExAcquireFastMutex
 *     KeAcquireInStackQueuedSpinLock
 *     KeReleaseGuardedMutex
 *     KeReleaseInStackQueuedSpinLock
 *     KiAcquireQueuedSpinLockInstrumented
 *     KiRaiseIrqlProcessIrqlFlags
 *     KxWaitForLockOwnerShip
 *     ObFastDereferenceObjectDeferDelete
 */

char __fastcall CcGetDirtyPagesHelper(__int64 a1, __int64 a2, __int64 *a3)
{
  __int64 v3; // rbx
  char *v4; // r12
  __int64 v5; // rdi
  __int64 i; // r15
  ULONG_PTR v7; // r14
  __int64 j; // rdi
  unsigned int v9; // r14d
  __int64 v10; // r8
  __int64 v11; // rcx
  unsigned int v12; // eax
  int v13; // edx
  volatile __int64 *v14; // rsi
  unsigned __int8 CurrentIrql; // bl
  struct _KLOCK_ENTRY *v16; // rdx
  int v17; // eax
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+48h] [rbp-A0h] BYREF
  __int64 v20; // [rsp+60h] [rbp-88h] BYREF
  __int64 v21; // [rsp+68h] [rbp-80h] BYREF
  __int64 v22; // [rsp+70h] [rbp-78h]
  __int64 v23; // [rsp+78h] [rbp-70h]
  __int64 v24; // [rsp+80h] [rbp-68h]
  ULONG_PTR v25; // [rsp+88h] [rbp-60h]
  __int64 v26; // [rsp+90h] [rbp-58h]
  unsigned __int64 *v27; // [rsp+98h] [rbp-50h]
  __int64 v28; // [rsp+A0h] [rbp-48h]
  __int64 v31; // [rsp+108h] [rbp+20h] BYREF

  v3 = a1;
  v4 = 0LL;
  v21 = 0LL;
  v31 = 0LL;
  v20 = 0LL;
  memset(&LockHandle, 0, sizeof(LockHandle));
  v24 = a3[2];
  v23 = a3[3];
  v5 = *a3;
  v28 = *a3;
  v26 = a3[1];
  v27 = (unsigned __int64 *)(a1 + 768);
  KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(a1 + 768), &LockHandle);
  for ( i = *(_QWORD *)(v3 + 720) - 120LL; i != v3 + 600; i = *(_QWORD *)(i + 120) - 120LL )
  {
    v17 = *(_DWORD *)(i + 152);
    if ( (v17 & 0x800) != 0 )
    {
      KeBugCheckEx(0x34u, 0x338uLL, 0xFFFFFFFFC0000420uLL, 0LL, 0LL);
    }
    if ( (v17 & 0x2000000) != 0 && *(_QWORD *)(i + 248) == v5 || (v17 & 0x1000000) != 0 && **(_QWORD **)(i + 248) == v5 )
    {
      ++*(_DWORD *)(i + 4);
      ++*(_DWORD *)(i + 544);
      ++*(_DWORD *)(i + 112);
      KeReleaseInStackQueuedSpinLock(&LockHandle);
      v7 = CcReferenceSharedCacheMapFileObject(i);
      v25 = v7;
      ExAcquireFastMutex((PKGUARDED_MUTEX)(i + 288));
      for ( j = *(_QWORD *)(i + 16) - 16LL; j + 16 != i + 16; j = *(_QWORD *)(j + 16) - 16LL )
      {
        if ( *(_WORD *)j == 765 && *(_BYTE *)(j + 2) )
        {
          v21 = *(_QWORD *)(j + 8);
          v9 = *(_DWORD *)(j + 4);
          v31 = *(_QWORD *)(j + 40);
          v20 = *(_QWORD *)(j + 48);
          ++*(_DWORD *)(j + 64);
          KeReleaseGuardedMutex((PKGUARDED_MUTEX)(i + 288));
          if ( v4 )
          {
            CcUnpinFileDataEx(v4, 1, 1);
            v4 = 0LL;
            v22 = 0LL;
          }
          v10 = v9;
          v7 = v25;
          guard_dispatch_icall_no_overrides(v25, &v21, v10, &v31, &v20, v24, v23);
          if ( v31 )
          {
            v11 = a3[4];
            if ( !v11 || v31 < v11 )
            {
              a3[4] = v31;
            }
          }
          ExAcquireFastMutex((PKGUARDED_MUTEX)(i + 288));
          v12 = *(_DWORD *)(j + 64);
          if ( v12 > 1 )
          {
            *(_DWORD *)(j + 64) = v12 - 1;
          }
          else
          {
            v4 = (char *)j;
            v22 = j;
          }
        }
      }
      KeReleaseGuardedMutex((PKGUARDED_MUTEX)(i + 288));
      ObFastDereferenceObjectDeferDelete((_SLIST_ENTRY *)(i + 96), v7, 0x63536343u);
      if ( v4 )
      {
        CcUnpinFileDataEx(v4, 1, 1);
        v4 = 0LL;
        v22 = 0LL;
      }
      v14 = (volatile __int64 *)v27;
      LockHandle.LockQueue.Lock = v27;
      LockHandle.LockQueue.Next = 0LL;
      CurrentIrql = KeGetCurrentIrql();
      if ( CurrentIrql != 2 )
      {
        __writecr8(2uLL);
      }
      if ( KiIrqlFlags )
      {
        LOBYTE(v13) = 2;
        KiRaiseIrqlProcessIrqlFlags(CurrentIrql, v13);
      }
      LockHandle.OldIrql = CurrentIrql;
      if ( (BYTE6(PerfGlobalGroupMask[0]) & 0x21) == 0 || PopHibernateInProgress )
      {
        v16 = (struct _KLOCK_ENTRY *)_InterlockedExchange64(v14, (__int64)&LockHandle);
        if ( v16 )
        {
          KxWaitForLockOwnerShip((__int64)&LockHandle, v16);
        }
      }
      else
      {
        KiAcquireQueuedSpinLockInstrumented((__int64)&LockHandle, v14);
      }
      --*(_DWORD *)(i + 4);
      --*(_DWORD *)(i + 544);
      --*(_DWORD *)(i + 112);
      v3 = a1;
      v5 = v28;
    }
  }
  KeReleaseInStackQueuedSpinLock(&LockHandle);
  return 1;
}

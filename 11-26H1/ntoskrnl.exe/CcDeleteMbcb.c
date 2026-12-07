/*
 * XREFs of CcDeleteMbcb
 * Callers:
 *     CcDeleteSharedCacheMap
 *     CcSetFileSizesEx
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 *     CcDeallocateBcb
 *     CcDeductDirtyPages
 *     ExAcquireFastMutex
 *     ExFreePoolWithTag
 *     KeAcquireInStackQueuedSpinLock
 *     KeReleaseGuardedMutex
 *     KeReleaseInStackQueuedSpinLock
 *     RtlpInterlockedPushEntrySList
 */

void __fastcall CcDeleteMbcb(__int64 a1)
{
  __int64 v1; // rbx
  _FAST_MUTEX *v2; // r14
  unsigned __int64 v4; // rdi
  PVOID ***v5; // r15
  PVOID **v6; // rbx
  PVOID *v7; // rax
  PVOID ***v8; // rcx
  _SLIST_ENTRY *v9; // rdx
  PVOID *v10; // rax
  PVOID v11; // rcx
  __int64 v12; // rax
  PVOID P; // [rsp+20h] [rbp-38h] BYREF
  PVOID *p_P; // [rsp+28h] [rbp-30h]
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+30h] [rbp-28h] BYREF

  v1 = *(_QWORD *)(a1 + 536);
  v2 = (_FAST_MUTEX *)(a1 + 288);
  p_P = &P;
  P = &P;
  memset(&LockHandle, 0, sizeof(LockHandle));
  ExAcquireFastMutex((PKGUARDED_MUTEX)(a1 + 288));
  v4 = *(_QWORD *)(a1 + 168);
  if ( v4 )
  {
    KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(v1 + 768), &LockHandle);
    CcDeductDirtyPages(a1, *(_DWORD *)(v4 + 8));
    KeReleaseInStackQueuedSpinLock(&LockHandle);
    v5 = (PVOID ***)(v4 + 16);
    while ( 1 )
    {
      v6 = *v5;
      if ( *v5 == (PVOID **)v5 )
      {
        break;
      }
      v7 = *v6;
      if ( (*v6)[1] != v6 || (v8 = (PVOID ***)v6[1], *v8 != v6) )
      {
LABEL_13:
        __fastfail(3u);
      }
      *v8 = (PVOID **)v7;
      v7[1] = v8;
      v9 = (_SLIST_ENTRY *)v6[5];
      if ( v9 && v9 != (_SLIST_ENTRY *)(v4 + 96) )
      {
        ++dword_140E1125C;
        if ( LOWORD(CcBitmapLookasideList.Alignment) >= (unsigned __int16)word_140E11250 )
        {
          ++dword_140E11260;
          guard_dispatch_icall_no_overrides((__int64)v9);
        }
        else
        {
          RtlpInterlockedPushEntrySList(&CcBitmapLookasideList, v9);
        }
      }
      if ( (unsigned __int64)v6 < v4 || (unsigned __int64)v6 >= v4 + 192 )
      {
        v10 = p_P;
        if ( *p_P != &P )
        {
          goto LABEL_13;
        }
        v6[1] = p_P;
        *v6 = &P;
        *v10 = v6;
        p_P = (PVOID *)v6;
      }
    }
    *(_QWORD *)(a1 + 168) = 0LL;
    KeReleaseGuardedMutex(v2);
    while ( 1 )
    {
      v11 = P;
      if ( P == &P )
      {
        break;
      }
      if ( *((PVOID **)P + 1) != &P )
      {
        goto LABEL_13;
      }
      v12 = *(_QWORD *)P;
      if ( *(PVOID *)(*(_QWORD *)P + 8LL) != P )
      {
        goto LABEL_13;
      }
      P = *(PVOID *)P;
      *(_QWORD *)(v12 + 8) = &P;
      ExFreePoolWithTag(v11, 0);
    }
    CcDeallocateBcb((char *)v4);
  }
  else
  {
    KeReleaseGuardedMutex(v2);
  }
}

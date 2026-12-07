/*
 * XREFs of AlpcAddHandleTableEntry
 * Callers:
 *     AlpcpCreateReserve
 *     AlpcpCreateSection
 *     AlpcpCreateSecurityContext
 * Callees:
 *     ?KiAbpPostAcquire@AutoBoost@@YAXPEAX@Z
 *     ExAllocatePool2
 *     ExfAcquirePushLockExclusiveEx
 *     ExFreePoolWithTag
 *     ExFreeToPagedLookasideList
 *     ExfTryToWakePushLock
 *     KeAbPostRelease
 *     KeAbPreAcquire
 *     memmove
 *     memset_0
 */

__int64 __fastcall AlpcAddHandleTableEntry(__int64 a1, _QWORD *a2)
{
  AutoBoost *v4; // rax
  void *v5; // rdx
  AutoBoost *v6; // rbx
  unsigned __int64 v7; // rdi
  unsigned __int64 i; // rbx
  __int64 v10; // r15
  SIZE_T v11; // rdi
  PVOID Pool2; // rax
  void *v13; // r14
  __int64 v14; // rbx
  __int64 v15; // rbx

  v4 = (AutoBoost *)KeAbPreAcquire((struct _KTHREAD *)(a1 + 8), 0LL);
  v6 = v4;
  if ( _interlockedbittestandset64((volatile signed __int32 *)(a1 + 8), 0LL) )
  {
    ExfAcquirePushLockExclusiveEx((unsigned __int64 *)(a1 + 8), v4, (struct _KTHREAD *)(a1 + 8));
  }
  if ( v6 )
  {
    if ( (KiAbpGlobalState & 1) != 0 )
    {
      AutoBoost::KiAbpPostAcquire(v6, v5);
    }
    else
    {
      *((_BYTE *)v6 + 10) = 1;
    }
  }
  v7 = *(_QWORD *)(a1 + 16);
  for ( i = 0LL; i < v7; ++i )
  {
    if ( !*(_QWORD *)(*(_QWORD *)a1 + 8 * i) )
    {
      *(_QWORD *)(*(_QWORD *)a1 + 8 * i) = *a2;
      if ( (_InterlockedExchangeAdd64((volatile signed __int64 *)(a1 + 8), 0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
      {
        ExfTryToWakePushLock((volatile signed __int64 *)(a1 + 8));
      }
      KeAbPostRelease(a1 + 8);
      return i + 16;
    }
  }
  v10 = 2 * v7;
  if ( 2 * v7 >= 0x1FFFFFFFFFFFFFFFLL )
  {
    if ( (_InterlockedExchangeAdd64((volatile signed __int64 *)(a1 + 8), 0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
    {
      ExfTryToWakePushLock((volatile signed __int64 *)(a1 + 8));
    }
    KeAbPostRelease(a1 + 8);
    return -1LL;
  }
  else
  {
    v11 = 16 * v7;
    Pool2 = ExAllocatePool2(POOL_FLAG_PAGED, v11, 'aHlA');
    v13 = Pool2;
    v14 = -1LL;
    if ( Pool2 )
    {
      memset_0(Pool2, 0, v11);
      memmove(v13, *(const void **)a1, 8LL * *(_QWORD *)(a1 + 16));
      v15 = *(_QWORD *)(a1 + 16);
      *((_QWORD *)v13 + v15) = *a2;
      if ( *(_QWORD *)(a1 + 16) == 16LL )
      {
        ExFreeToPagedLookasideList(&stru_140E26740, *(PVOID *)a1);
      }
      else
      {
        ExFreePoolWithTag(*(PVOID *)a1, 'aHlA');
      }
      *(_QWORD *)a1 = v13;
      v14 = v15 + 16;
      *(_QWORD *)(a1 + 16) = v10;
    }
    if ( (_InterlockedExchangeAdd64((volatile signed __int64 *)(a1 + 8), 0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
    {
      ExfTryToWakePushLock((volatile signed __int64 *)(a1 + 8));
    }
    KeAbPostRelease(a1 + 8);
    return v14;
  }
}

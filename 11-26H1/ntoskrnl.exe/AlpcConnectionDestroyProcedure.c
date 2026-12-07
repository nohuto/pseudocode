/*
 * XREFs of AlpcConnectionDestroyProcedure
 * Callers:
 *     <none>
 * Callees:
 *     ?KiAbpPostAcquire@AutoBoost@@YAXPEAX@Z
 *     AlpcpDereferenceBlobEx
 *     AlpcpLockBlobExclusive
 *     AlpcpUnlockBlobUncachedExclusive
 *     ExfAcquirePushLockExclusiveEx
 *     ExFreePoolWithTag
 *     ExFreeToPagedLookasideList
 *     ExfTryToWakePushLock
 *     KeAbPostRelease
 *     KeAbPreAcquire
 *     ObfDereferenceObject
 */

__int64 __fastcall AlpcConnectionDestroyProcedure(__int64 a1, __int64 a2, __int64 a3, struct _KLOCK_ENTRIES *a4)
{
  _QWORD *v4; // rbp
  struct _KLOCK_ENTRIES *v6; // r9
  AutoBoost *v7; // rax
  void *v8; // rdx
  AutoBoost *v9; // rsi
  __int64 v10; // rcx
  _QWORD *v11; // rdx
  void *v12; // rcx
  ULONG_PTR v13; // rcx

  v4 = *(_QWORD **)a1;
  if ( *(_QWORD *)a1 )
  {
    AlpcpLockBlobExclusive(v4[2], a2, a3, a4);
    v7 = (AutoBoost *)KeAbPreAcquire((__int64)(v4 + 44), 0LL, 0LL, v6);
    v9 = v7;
    if ( _interlockedbittestandset64((volatile signed __int32 *)v4 + 88, 0LL) )
    {
      ExfAcquirePushLockExclusiveEx(v4 + 44, v7, (struct _KTHREAD *)(v4 + 44));
    }
    if ( v9 )
    {
      if ( (KiAbpGlobalState & 1) != 0 )
      {
        AutoBoost::KiAbpPostAcquire(v9, v8);
      }
      else
      {
        *((_BYTE *)v9 + 10) = 1;
      }
    }
    v10 = *(_QWORD *)(a1 + 24);
    if ( *(_QWORD *)(v10 + 8) != a1 + 24 || (v11 = *(_QWORD **)(a1 + 32), *v11 != a1 + 24) )
    {
      __fastfail(3u);
    }
    *v11 = v10;
    *(_QWORD *)(v10 + 8) = v11;
    if ( (_InterlockedExchangeAdd64(v4 + 44, 0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
    {
      ExfTryToWakePushLock(v4 + 44);
    }
    KeAbPostRelease((ULONG_PTR)(v4 + 44));
    AlpcpUnlockBlobUncachedExclusive(v4[2]);
    ObfDereferenceObject(*(PVOID *)a1);
  }
  v12 = *(void **)(a1 + 40);
  if ( v12 )
  {
    if ( *(_QWORD *)(a1 + 56) == 16LL )
    {
      ExFreeToPagedLookasideList(&stru_140E26740, *(PVOID *)(a1 + 40));
    }
    else
    {
      ExFreePoolWithTag(v12, 'aHlA');
    }
  }
  v13 = _InterlockedExchange64((volatile __int64 *)(a1 + 72), 0LL);
  if ( v13 )
  {
    AlpcpDereferenceBlobEx(v13, 1);
  }
  return 0LL;
}

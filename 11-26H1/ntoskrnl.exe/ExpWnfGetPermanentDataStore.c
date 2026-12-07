/*
 * XREFs of ExpWnfGetPermanentDataStore
 * Callers:
 *     ExpWnfCreateNameInstance
 *     ExpWnfDeletePermanentStateData
 * Callees:
 *     ?KiAbpPostAcquire@AutoBoost@@YAXPEAX@Z
 *     ExAllocatePool2
 *     ExfAcquirePushLockExclusiveEx
 *     ExFreePoolWithTag
 *     ExfTryToWakePushLock
 *     ExpWnfDestroyPermanentDataStore
 *     ExpWnfGetPermanentDataStoreHandleByScopeId
 *     KeAbPostRelease
 *     KeAbPreAcquire
 *     memmove
 */

__int64 __fastcall ExpWnfGetPermanentDataStore(__int64 a1, int a2, int a3, _QWORD *a4)
{
  __int64 v4; // rsi
  __int64 v9; // rax
  AutoBoost *v11; // rax
  void *v12; // rdx
  signed __int8 v13; // cf
  AutoBoost *v14; // rbp
  _QWORD *v15; // rax
  char *Pool2; // rax
  signed __int64 v17; // rbx
  _UNKNOWN **v18; // r14
  __int64 v19; // r9
  int PermanentDataStoreHandleByScopeId; // ebp

  v4 = 72LL;
  if ( (unsigned int)(a2 - 2) > 1 )
  {
    v4 = 64LL;
  }
  v9 = *(_QWORD *)(a1 + v4);
  if ( v9 )
  {
    *a4 = v9;
    return 0LL;
  }
  Pool2 = (char *)ExAllocatePool2(POOL_FLAG_PAGED, (unsigned int)(*(_DWORD *)(a1 + 20) + 48), ' fnW');
  v17 = (signed __int64)Pool2;
  if ( !Pool2 )
  {
    return 3221225626LL;
  }
  *(_QWORD *)Pool2 = 3148042LL;
  v18 = (_UNKNOWN **)(Pool2 + 24);
  *((_QWORD *)Pool2 + 2) = 0LL;
  *((_QWORD *)Pool2 + 5) = 0LL;
  *((_QWORD *)Pool2 + 1) = 0LL;
  *((_QWORD *)Pool2 + 4) = Pool2 + 24;
  *((_QWORD *)Pool2 + 3) = Pool2 + 24;
  *((_DWORD *)Pool2 + 10) = *(_DWORD *)(a1 + 16);
  *((_DWORD *)Pool2 + 11) = *(_DWORD *)(a1 + 20);
  memmove(Pool2 + 48, *(const void **)(a1 + 24), *(unsigned int *)(a1 + 20));
  PermanentDataStoreHandleByScopeId = ExpWnfGetPermanentDataStoreHandleByScopeId(
                                        *(_DWORD *)(a1 + 16),
                                        a2,
                                        *(void **)(a1 + 24),
                                        v19,
                                        (unsigned int)(a2 - 2) <= 1,
                                        a3,
                                        (HANDLE *)(v17 + 16));
  if ( PermanentDataStoreHandleByScopeId >= 0 )
  {
    v11 = (AutoBoost *)KeAbPreAcquire((struct _KTHREAD *)&ExpWnfPermenentDataStoresListLock, 0LL);
    v13 = _interlockedbittestandset64((volatile signed __int32 *)&ExpWnfPermenentDataStoresListLock, 0LL);
    v14 = v11;
    if ( v13 )
    {
      ExfAcquirePushLockExclusiveEx(
        &ExpWnfPermenentDataStoresListLock,
        v11,
        (struct _KTHREAD *)&ExpWnfPermenentDataStoresListLock);
    }
    if ( v14 )
    {
      if ( (KiAbpGlobalState & 1) != 0 )
      {
        AutoBoost::KiAbpPostAcquire(v14, v12);
      }
      else
      {
        *((_BYTE *)v14 + 10) = 1;
      }
    }
    v15 = off_140FD72A8;
    if ( *off_140FD72A8 != (_UNKNOWN *)&ExpWnfPermenentDataStoresList )
    {
      __fastfail(3u);
    }
    *(_QWORD *)(v17 + 32) = off_140FD72A8;
    *v18 = &ExpWnfPermenentDataStoresList;
    *v15 = v18;
    off_140FD72A8 = v18;
    if ( (_InterlockedExchangeAdd64(
            (volatile signed __int64 *)&ExpWnfPermenentDataStoresListLock,
            0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
    {
      ExfTryToWakePushLock((volatile signed __int64 *)&ExpWnfPermenentDataStoresListLock);
    }
    KeAbPostRelease((ULONG_PTR)&ExpWnfPermenentDataStoresListLock);
    if ( _InterlockedCompareExchange64((volatile signed __int64 *)(a1 + v4), v17, 0LL) )
    {
      ExpWnfDestroyPermanentDataStore((char *)v17);
    }
    *a4 = *(_QWORD *)(a1 + v4);
    return 0LL;
  }
  ExFreePoolWithTag((PVOID)v17, ' fnW');
  return (unsigned int)PermanentDataStoreHandleByScopeId;
}

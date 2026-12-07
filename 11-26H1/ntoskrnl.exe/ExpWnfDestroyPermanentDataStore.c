/*
 * XREFs of ExpWnfDestroyPermanentDataStore
 * Callers:
 *     ExpWnfFreeScopeInstance
 *     ExpWnfGetPermanentDataStore
 * Callees:
 *     ?KiAbpPostAcquire@AutoBoost@@YAXPEAX@Z
 *     ExfAcquirePushLockExclusiveEx
 *     ExFreePoolWithTag
 *     ExfTryToWakePushLock
 *     KeAbPostRelease
 *     KeAbPreAcquire
 *     ZwClose
 */

void __fastcall ExpWnfDestroyPermanentDataStore(char *P)
{
  AutoBoost *v2; // rax
  void *v3; // rdx
  signed __int8 v4; // cf
  AutoBoost *v5; // rbx
  char **v6; // rcx
  PVOID *v7; // rdx
  AutoBoost *v8; // rax
  void *v9; // rdx
  AutoBoost *v10; // rbp
  void *v11; // rcx

  v2 = (AutoBoost *)KeAbPreAcquire((struct _KTHREAD *)&ExpWnfPermenentDataStoresListLock, 0LL);
  v4 = _interlockedbittestandset64((volatile signed __int32 *)&ExpWnfPermenentDataStoresListLock, 0LL);
  v5 = v2;
  if ( v4 )
  {
    ExfAcquirePushLockExclusiveEx(
      &ExpWnfPermenentDataStoresListLock,
      v2,
      (struct _KTHREAD *)&ExpWnfPermenentDataStoresListLock);
  }
  if ( v5 )
  {
    if ( (KiAbpGlobalState & 1) != 0 )
    {
      AutoBoost::KiAbpPostAcquire(v5, v3);
    }
    else
    {
      *((_BYTE *)v5 + 10) = 1;
    }
  }
  v6 = (char **)*((_QWORD *)P + 3);
  if ( v6[1] != P + 24 || (v7 = (PVOID *)*((_QWORD *)P + 4), *v7 != P + 24) )
  {
    __fastfail(3u);
  }
  *v7 = v6;
  v6[1] = (char *)v7;
  if ( (_InterlockedExchangeAdd64((volatile signed __int64 *)&ExpWnfPermenentDataStoresListLock, 0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
  {
    ExfTryToWakePushLock((volatile signed __int64 *)&ExpWnfPermenentDataStoresListLock);
  }
  KeAbPostRelease((ULONG_PTR)&ExpWnfPermenentDataStoresListLock);
  v8 = (AutoBoost *)KeAbPreAcquire((struct _KTHREAD *)(P + 8), 0LL);
  v10 = v8;
  if ( _interlockedbittestandset64((volatile signed __int32 *)P + 2, 0LL) )
  {
    ExfAcquirePushLockExclusiveEx((unsigned __int64 *)P + 1, v8, (struct _KTHREAD *)(P + 8));
  }
  if ( v10 )
  {
    if ( (KiAbpGlobalState & 1) != 0 )
    {
      AutoBoost::KiAbpPostAcquire(v10, v9);
    }
    else
    {
      *((_BYTE *)v10 + 10) = 1;
    }
  }
  if ( (_InterlockedExchangeAdd64((volatile signed __int64 *)P + 1, 0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
  {
    ExfTryToWakePushLock((volatile signed __int64 *)P + 1);
  }
  KeAbPostRelease((ULONG_PTR)(P + 8));
  v11 = (void *)*((_QWORD *)P + 2);
  if ( v11 )
  {
    ZwClose(v11);
  }
  ExFreePoolWithTag(P, ' fnW');
}

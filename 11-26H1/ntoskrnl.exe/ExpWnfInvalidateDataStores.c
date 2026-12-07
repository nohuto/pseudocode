/*
 * XREFs of ExpWnfInvalidateDataStores
 * Callers:
 *     ExWnfHiveUnloaded
 * Callees:
 *     ?KiAbpPostAcquire@AutoBoost@@YAXPEAX@Z
 *     ExfAcquirePushLockExclusiveEx
 *     ExfAcquirePushLockSharedEx
 *     ExfReleasePushLockShared
 *     ExfTryToWakePushLock
 *     KeAbPostRelease
 *     KeAbPreAcquire
 *     memcmp
 *     ZwClose
 */

void __fastcall ExpWnfInvalidateDataStores(void *Buf1, size_t Size, __int64 a3, struct _KLOCK_ENTRIES *a4)
{
  size_t v4; // rbp
  void *v6; // rdx
  AutoBoost *v7; // rbx
  unsigned __int64 *i; // rbx
  struct _KLOCK_ENTRIES *v9; // r9
  AutoBoost *v10; // rax
  void *v11; // rdx
  AutoBoost *v12; // rsi
  void *v13; // rsi

  v4 = (unsigned int)Size;
  v7 = (AutoBoost *)KeAbPreAcquire((__int64)&ExpWnfPermenentDataStoresListLock, 0LL, 0LL, a4);
  if ( _InterlockedCompareExchange64((volatile signed __int64 *)&ExpWnfPermenentDataStoresListLock, 17LL, 0LL) )
  {
    ExfAcquirePushLockSharedEx(
      &ExpWnfPermenentDataStoresListLock,
      0,
      v7,
      (struct _KLOCK_ENTRIES *)&ExpWnfPermenentDataStoresListLock);
  }
  if ( v7 )
  {
    if ( (KiAbpGlobalState & 1) != 0 )
    {
      AutoBoost::KiAbpPostAcquire(v7, v6);
    }
    else
    {
      *((_BYTE *)v7 + 10) = 1;
    }
  }
  for ( i = (unsigned __int64 *)ExpWnfPermenentDataStoresList;
        i != (unsigned __int64 *)&ExpWnfPermenentDataStoresList;
        i = (unsigned __int64 *)*i )
  {
    if ( *(i - 1) && *((_DWORD *)i + 5) == (_DWORD)v4 && !memcmp(Buf1, i + 3, v4) )
    {
      v10 = (AutoBoost *)KeAbPreAcquire((__int64)(i - 2), 0LL, 0LL, v9);
      v12 = v10;
      if ( _interlockedbittestandset64((volatile signed __int32 *)i - 4, 0LL) )
      {
        ExfAcquirePushLockExclusiveEx(i - 2, v10, (struct _KTHREAD *)(i - 2));
      }
      if ( v12 )
      {
        if ( (KiAbpGlobalState & 1) != 0 )
        {
          AutoBoost::KiAbpPostAcquire(v12, v11);
        }
        else
        {
          *((_BYTE *)v12 + 10) = 1;
        }
      }
      v13 = (void *)*(i - 1);
      *(i - 1) = 0LL;
      if ( (_InterlockedExchangeAdd64((volatile signed __int64 *)i - 2, 0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
      {
        ExfTryToWakePushLock((volatile signed __int64 *)i - 2);
      }
      KeAbPostRelease((ULONG_PTR)(i - 2));
      if ( v13 )
      {
        ZwClose(v13);
      }
    }
  }
  if ( _InterlockedCompareExchange64((volatile signed __int64 *)&ExpWnfPermenentDataStoresListLock, 0LL, 17LL) != 17 )
  {
    ExfReleasePushLockShared(&ExpWnfPermenentDataStoresListLock);
  }
  KeAbPostRelease((ULONG_PTR)&ExpWnfPermenentDataStoresListLock);
}

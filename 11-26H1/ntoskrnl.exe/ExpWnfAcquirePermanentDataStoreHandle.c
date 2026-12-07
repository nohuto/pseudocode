/*
 * XREFs of ExpWnfAcquirePermanentDataStoreHandle
 * Callers:
 *     ExpWnfDeletePermanentStateData
 *     ExpWnfPopulateStateData
 *     ExpWnfWriteStateData
 * Callees:
 *     ?KiAbpPostAcquire@AutoBoost@@YAXPEAX@Z
 *     ExfAcquirePushLockExclusiveEx
 *     ExfAcquirePushLockSharedEx
 *     ExfReleasePushLockShared
 *     ExfTryToWakePushLock
 *     ExpWnfGetPermanentPerUserDataStoreHandle
 *     KeAbPostRelease
 *     KeAbPreAcquire
 *     ZwClose
 */

NTSTATUS __fastcall ExpWnfAcquirePermanentDataStoreHandle(__int64 a1, _QWORD *a2)
{
  struct _KTHREAD *v3; // rbx
  void *v5; // rdx
  AutoBoost *v6; // rsi
  __int64 v7; // rax
  NTSTATUS result; // eax
  AutoBoost *v9; // rax
  void *v10; // rdx
  AutoBoost *v11; // rsi
  HANDLE Handle; // [rsp+60h] [rbp+8h] BYREF

  v3 = (struct _KTHREAD *)(a1 + 8);
  while ( 1 )
  {
    v6 = (AutoBoost *)KeAbPreAcquire(v3, 0LL);
    if ( _InterlockedCompareExchange64((volatile signed __int64 *)&v3->Header.Lock, 17LL, 0LL) )
    {
      ExfAcquirePushLockSharedEx(v3, 0LL, v6, v3);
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
    if ( v7 )
    {
      *a2 = v7;
      return 0;
    }
    if ( _InterlockedCompareExchange64((volatile signed __int64 *)&v3->Header.Lock, 0LL, 17LL) != 17 )
    {
      ExfReleasePushLockShared(v3);
    }
    KeAbPostRelease((ULONG_PTR)v3);
    if ( *(_DWORD *)(a1 + 40) != 2 )
    {
      break;
    }
    Handle = 0LL;
    result = ExpWnfGetPermanentPerUserDataStoreHandle((PSID)(a1 + 48), &Handle);
    if ( result < 0 )
    {
      return result;
    }
    v9 = (AutoBoost *)KeAbPreAcquire(v3, 0LL);
    v11 = v9;
    if ( _interlockedbittestandset64(&v3->Header.Lock, 0LL) )
    {
      ExfAcquirePushLockExclusiveEx((unsigned __int64 *)v3, v9, v3);
    }
    if ( v11 )
    {
      if ( (KiAbpGlobalState & 1) != 0 )
      {
        AutoBoost::KiAbpPostAcquire(v11, v10);
      }
      else
      {
        *((_BYTE *)v11 + 10) = 1;
      }
    }
    if ( !*(_QWORD *)(a1 + 16) )
    {
      *(_QWORD *)(a1 + 16) = Handle;
      _InterlockedCompareExchange64((volatile signed __int64 *)&v3->Header.Lock, 17LL, 1LL);
      *a2 = *(_QWORD *)(a1 + 16);
      return 0;
    }
    if ( (_InterlockedExchangeAdd64((volatile signed __int64 *)&v3->Header.Lock, 0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
    {
      ExfTryToWakePushLock((volatile signed __int64 *)&v3->Header.Lock);
    }
    KeAbPostRelease((ULONG_PTR)v3);
    ZwClose(Handle);
  }
  return STATUS_OBJECT_NAME_NOT_FOUND;
}

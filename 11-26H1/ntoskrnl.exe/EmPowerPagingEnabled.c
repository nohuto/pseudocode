/*
 * XREFs of EmPowerPagingEnabled
 * Callers:
 *     PoBroadcastSystemState
 * Callees:
 *     ?KiAbpPostAcquire@AutoBoost@@YAXPEAX@Z
 *     ExfAcquirePushLockExclusiveEx
 *     ExfTryToWakePushLock
 *     KeAbPostRelease
 *     KeAbPreAcquire
 *     KeInitializeEvent
 *     KeWaitForSingleObject
 */

void __fastcall EmPowerPagingEnabled(char a1, __int64 a2, __int64 a3, struct _KLOCK_ENTRIES *a4)
{
  char v5; // di
  AutoBoost *v6; // rax
  void *v7; // rdx
  signed __int8 v8; // cf
  AutoBoost *v9; // rbx
  struct _KLOCK_ENTRIES *v10; // r9
  AutoBoost *v11; // rax
  void *v12; // rdx
  AutoBoost *v13; // rdi
  _KEVENT Object[3]; // [rsp+30h] [rbp-48h] BYREF

  memset(Object, 0, 24);
  v5 = 0;
  v6 = (AutoBoost *)KeAbPreAcquire((__int64)&EmpPagingLock, 0LL, 0LL, a4);
  v8 = _interlockedbittestandset64((volatile signed __int32 *)&EmpPagingLock, 0LL);
  v9 = v6;
  if ( v8 )
  {
    ExfAcquirePushLockExclusiveEx(&EmpPagingLock, v6, (struct _KTHREAD *)&EmpPagingLock);
  }
  if ( v9 )
  {
    if ( (KiAbpGlobalState & 1) != 0 )
    {
      AutoBoost::KiAbpPostAcquire(v9, v7);
    }
    else
    {
      *((_BYTE *)v9 + 10) = 1;
    }
  }
  if ( a1 )
  {
    dword_140F88438 |= 0x80000000;
  }
  else
  {
    dword_140F88438 &= ~0x80000000;
    if ( dword_140F88438 )
    {
      KeInitializeEvent(Object, SynchronizationEvent, 0);
      v5 = 1;
      EmpPagingStatus = Object;
    }
  }
  if ( (_InterlockedExchangeAdd64((volatile signed __int64 *)&EmpPagingLock, 0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
  {
    ExfTryToWakePushLock((volatile signed __int64 *)&EmpPagingLock);
  }
  KeAbPostRelease((ULONG_PTR)&EmpPagingLock);
  if ( v5 )
  {
    KeWaitForSingleObject(Object, Executive, 0, 0, 0LL);
    v11 = (AutoBoost *)KeAbPreAcquire((__int64)&EmpPagingLock, 0LL, 0LL, v10);
    v8 = _interlockedbittestandset64((volatile signed __int32 *)&EmpPagingLock, 0LL);
    v13 = v11;
    if ( v8 )
    {
      ExfAcquirePushLockExclusiveEx(&EmpPagingLock, v11, (struct _KTHREAD *)&EmpPagingLock);
    }
    if ( v13 )
    {
      if ( (KiAbpGlobalState & 1) != 0 )
      {
        AutoBoost::KiAbpPostAcquire(v13, v12);
      }
      else
      {
        *((_BYTE *)v13 + 10) = 1;
      }
    }
    EmpPagingStatus = 0LL;
    if ( (_InterlockedExchangeAdd64((volatile signed __int64 *)&EmpPagingLock, 0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
    {
      ExfTryToWakePushLock((volatile signed __int64 *)&EmpPagingLock);
    }
    KeAbPostRelease((ULONG_PTR)&EmpPagingLock);
  }
}

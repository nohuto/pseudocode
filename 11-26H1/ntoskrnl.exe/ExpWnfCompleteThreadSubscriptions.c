/*
 * XREFs of ExpWnfCompleteThreadSubscriptions
 * Callers:
 *     NtGetCompleteWnfStateSubscription
 * Callees:
 *     ?KiAbpPostAcquire@AutoBoost@@YAXPEAX@Z
 *     ExAcquireRundownProtection_0
 *     ExfAcquirePushLockExclusiveEx
 *     ExfAcquirePushLockSharedEx
 *     ExfReleasePushLockShared
 *     ExfTryToWakePushLock
 *     ExpWnfNotifyNameSubscribers
 *     ExReleaseRundownProtection_0
 *     KeAbPostRelease
 *     KeAbPreAcquire
 *     RtlCopyVolatileMemory
 */

__int64 __fastcall ExpWnfCompleteThreadSubscriptions(
        unsigned __int64 *a1,
        const volatile void *a2,
        __int64 a3,
        __int64 a4,
        int a5)
{
  struct _KLOCK_ENTRIES *v7; // r9
  unsigned __int64 v8; // rbx
  __int64 v9; // rdx
  unsigned __int64 *v10; // r14
  _EX_RUNDOWN_REF *v11; // r15
  void *v12; // rdx
  AutoBoost *v13; // rdi
  struct _KLOCK_ENTRIES *v14; // r9
  volatile signed __int64 *v15; // rbp
  AutoBoost *v16; // rax
  void *v17; // rdx
  AutoBoost *v18; // rdi
  unsigned __int64 *i; // rdi
  int v20; // eax
  unsigned __int64 v21; // rcx
  unsigned __int64 **v22; // rax
  __int64 v23; // rcx
  __int64 Destination[9]; // [rsp+20h] [rbp-48h] BYREF

  Destination[0] = 0LL;
  RtlCopyVolatileMemory(Destination, a2, 8uLL);
  v8 = Destination[0] ^ 0x41C64E6DA3BC0074LL;
  if ( ((LOBYTE(Destination[0]) ^ 0x74) & 0xF) != 1 || ((v8 >> 4) & 3) >= 2 && ((v8 >> 4) & 3) - 2 > 1 )
  {
    return 3221225485LL;
  }
  v9 = (v8 >> 6) & 0xF;
  if ( ((v8 >> 6) & 0xF) != 0 && (_DWORD)v9 != 1 && (_DWORD)v9 != 2 && (_DWORD)v9 != 3 && (unsigned int)(v9 - 4) > 1 )
  {
    return 3221225485LL;
  }
  if ( (v8 & 0x400) != 0 && ((v9 & 0xFFFFFFF9) != 0 || (_DWORD)v9 == 6) )
  {
    return 3221225485LL;
  }
  v10 = a1 + 10;
  v11 = 0LL;
  v13 = (AutoBoost *)KeAbPreAcquire((__int64)(a1 + 10), 0LL, 0LL, v7);
  if ( _InterlockedCompareExchange64((volatile signed __int64 *)a1 + 10, 17LL, 0LL) )
  {
    ExfAcquirePushLockSharedEx(a1 + 10, 0, v13, (struct _KLOCK_ENTRIES *)(a1 + 10));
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
  v15 = (volatile signed __int64 *)(a1 + 13);
  v16 = (AutoBoost *)KeAbPreAcquire((__int64)(a1 + 13), 0LL, 0LL, v14);
  v18 = v16;
  if ( _interlockedbittestandset64((volatile signed __int32 *)a1 + 26, 0LL) )
  {
    ExfAcquirePushLockExclusiveEx(a1 + 13, v16, (struct _KTHREAD *)(a1 + 13));
  }
  if ( v18 )
  {
    if ( (KiAbpGlobalState & 1) != 0 )
    {
      AutoBoost::KiAbpPostAcquire(v18, v17);
    }
    else
    {
      *((_BYTE *)v18 + 10) = 1;
    }
  }
  for ( i = (unsigned __int64 *)a1[14]; i != a1 + 14; i = (unsigned __int64 *)*i )
  {
    if ( *(i - 11) == a3 && v8 == *(i - 6) )
    {
      if ( *((_DWORD *)i + 4) == 2 || *((_DWORD *)i + 4) == 3 )
      {
        v20 = *((_DWORD *)i + 5);
        if ( v20 )
        {
          *((_DWORD *)i + 4) = 1;
          if ( a5 == -1073741267 && (v20 & 1) == 0 )
          {
            *((_DWORD *)i + 5) = v20 | 1;
          }
        }
        else if ( a5 )
        {
          *((_DWORD *)i + 4) = 3;
        }
        else
        {
          *((_DWORD *)i + 4) = 0;
          v21 = *i;
          if ( *(unsigned __int64 **)(*i + 8) != i || (v22 = (unsigned __int64 **)i[1], *v22 != i) )
          {
            __fastfail(3u);
          }
          *v22 = (unsigned __int64 *)v21;
          *(_QWORD *)(v21 + 8) = v22;
        }
        if ( *((_DWORD *)i + 4) != 3 )
        {
          if ( (*((_BYTE *)i + 20) & 1) == 0 && (i[3] & 1) != 0 )
          {
            v23 = *(i - 7);
            if ( v23 )
            {
              if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v23 + 164), 0xFFFFFFFF) == 1
                && ExAcquireRundownProtection_0((PEX_RUNDOWN_REF)(*(i - 7) + 8)) )
              {
                v11 = (_EX_RUNDOWN_REF *)*(i - 7);
              }
            }
          }
          *((_DWORD *)i + 6) = 0;
        }
      }
      break;
    }
  }
  if ( (_InterlockedExchangeAdd64(v15, 0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
  {
    ExfTryToWakePushLock(v15);
  }
  KeAbPostRelease((ULONG_PTR)v15);
  if ( _InterlockedCompareExchange64((volatile signed __int64 *)v10, 0LL, 17LL) != 17 )
  {
    ExfReleasePushLockShared(v10);
  }
  KeAbPostRelease((ULONG_PTR)v10);
  if ( v11 )
  {
    ExpWnfNotifyNameSubscribers((__int64)v11, 8, 1, 1u);
    ExReleaseRundownProtection_0(v11 + 1);
  }
  return 0LL;
}

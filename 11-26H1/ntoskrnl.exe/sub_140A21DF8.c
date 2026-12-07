/*
 * XREFs of sub_140A21DF8
 * Callers:
 *     sub_140A21D64
 * Callees:
 *     ?KiAbpPostAcquire@AutoBoost@@YAXPEAX@Z
 *     ExfAcquirePushLockExclusiveEx
 *     ExfAcquirePushLockSharedEx
 *     ExfReleasePushLockShared
 *     ExfTryToWakePushLock
 *     KeAbPostRelease
 *     KeAbPreAcquire
 *     KeLeaveGuardedRegion
 *     memset_0
 *     sub_140A21FEC
 */

__int64 __fastcall sub_140A21DF8(__int64 a1, unsigned int a2, int a3, struct _KLOCK_ENTRIES *a4)
{
  struct _KTHREAD *CurrentThread; // rax
  __int64 v5; // r12
  int v6; // r15d
  unsigned __int64 *v10; // rdi
  void *v11; // rdx
  AutoBoost *v12; // rsi
  signed __int64 v13; // r8
  unsigned int v14; // r13d
  struct _KLOCK_ENTRIES *v15; // r9
  struct _KTHREAD *v16; // rax
  AutoBoost *v17; // rax
  void *v18; // rdx
  AutoBoost *v19; // rsi
  __int64 i; // rcx

  CurrentThread = KeGetCurrentThread();
  v5 = 0LL;
  v6 = (int)a4;
  --CurrentThread->SpecialApcDisable;
  v10 = (unsigned __int64 *)(a1 + 1072);
  v12 = (AutoBoost *)KeAbPreAcquire(a1 + 1072, 0LL, 0LL, a4);
  v13 = 17LL;
  if ( _InterlockedCompareExchange64((volatile signed __int64 *)v10, 17LL, 0LL) )
  {
    ExfAcquirePushLockSharedEx(v10, 0, v12, (struct _KLOCK_ENTRIES *)v10);
    v13 = 17LL;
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
  v14 = a3 + 1;
  while ( 1 )
  {
LABEL_7:
    if ( a2 >= v14 )
    {
      a2 = -1;
      goto LABEL_11;
    }
    if ( !*(_BYTE *)(a1 + a2 + 44) )
    {
      break;
    }
    ++a2;
  }
  if ( a2 != -1 )
  {
    for ( i = a2 + 1; (unsigned int)i < v6 + a2; i = (unsigned int)(i + 1) )
    {
      if ( *(_BYTE *)(a1 + i + 44) )
      {
        if ( (_DWORD)i == -1 )
        {
          break;
        }
        a2 = i + 1;
        goto LABEL_7;
      }
    }
  }
LABEL_11:
  if ( v13 != _InterlockedCompareExchange64((volatile signed __int64 *)v10, 0LL, v13) )
  {
    ExfReleasePushLockShared(v10);
  }
  KeAbPostRelease((ULONG_PTR)v10);
  KeLeaveGuardedRegion();
  if ( a2 != -1 )
  {
    v16 = KeGetCurrentThread();
    --v16->SpecialApcDisable;
    v17 = (AutoBoost *)KeAbPreAcquire((__int64)v10, 0LL, 0LL, v15);
    v19 = v17;
    if ( _interlockedbittestandset64((volatile signed __int32 *)v10, 0LL) )
    {
      ExfAcquirePushLockExclusiveEx(v10, v17, (struct _KTHREAD *)v10);
    }
    if ( v19 )
    {
      if ( (KiAbpGlobalState & 1) != 0 )
      {
        AutoBoost::KiAbpPostAcquire(v19, v18);
      }
      else
      {
        *((_BYTE *)v19 + 10) = 1;
      }
    }
    if ( (unsigned int)sub_140A21FEC(a1, a2, v6) == -1 )
    {
      v5 = *(_QWORD *)(a1 + 32) + (a2 << 6);
      if ( v6 )
      {
        memset_0((void *)(a1 + a2 + 44LL), 2, (unsigned int)(v6 - 1));
      }
      *(_BYTE *)(a2 + v6 - 1 + a1 + 44) = 1;
    }
    if ( (_InterlockedExchangeAdd64((volatile signed __int64 *)v10, 0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
    {
      ExfTryToWakePushLock((volatile signed __int64 *)v10);
    }
    KeAbPostRelease((ULONG_PTR)v10);
    KeLeaveGuardedRegion();
  }
  return v5;
}

/*
 * XREFs of sub_140A21A4C
 * Callers:
 *     sub_140A25494
 * Callees:
 *     ?KiAbpPostAcquire@AutoBoost@@YAXPEAX@Z
 *     ExfAcquirePushLockExclusiveEx
 *     ExfAcquirePushLockSharedEx
 *     ExfReleasePushLockShared
 *     ExfTryToWakePushLock
 *     KeAbPostRelease
 *     KeAbPreAcquire
 *     KeLeaveGuardedRegion
 *     sub_140A217CC
 *     sub_140A21CB4
 *     sub_140A21D64
 *     sub_140A26410
 */

__int64 __fastcall sub_140A21A4C(__int64 a1, unsigned int a2, __int64 *a3, struct _KLOCK_ENTRIES *a4)
{
  __int64 v4; // rdi
  __int64 v5; // rbp
  struct _KTHREAD *CurrentThread; // rax
  _QWORD *v8; // r12
  int v9; // esi
  unsigned __int64 *v10; // rbx
  void *v11; // rdx
  AutoBoost *v12; // r15
  unsigned int i; // r15d
  __int64 v14; // rcx
  int v16; // eax
  struct _KLOCK_ENTRIES *v17; // r9
  struct _KTHREAD *v18; // rax
  AutoBoost *v19; // rax
  void *v20; // rdx
  __int64 v21; // r8
  AutoBoost *v22; // rsi
  __int64 v23; // [rsp+30h] [rbp-48h] BYREF
  __int64 v24[8]; // [rsp+38h] [rbp-40h] BYREF

  v4 = 0LL;
  v5 = 0LL;
  v24[0] = 0LL;
  v23 = 0LL;
  if ( a2 > 0x10000 )
  {
    v9 = -1073741811;
    goto LABEL_18;
  }
  CurrentThread = KeGetCurrentThread();
  v8 = 0LL;
  v9 = 0;
  --CurrentThread->SpecialApcDisable;
  v10 = (unsigned __int64 *)(a1 + 224);
  v12 = (AutoBoost *)KeAbPreAcquire(a1 + 224, 0LL, 0LL, a4);
  if ( _InterlockedCompareExchange64((volatile signed __int64 *)v10, 17LL, 0LL) )
  {
    ExfAcquirePushLockSharedEx(v10, 0, v12, (struct _KLOCK_ENTRIES *)v10);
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
  for ( i = 0; i < *(_DWORD *)(a1 + 188); ++i )
  {
    v8 = *(_QWORD **)(*(_DWORD *)(a1 + 184) * i + *(_QWORD *)(a1 + 200));
    v9 = sub_140A21D64((__int64)v8, a2, &v23);
    if ( v9 < 0 )
    {
      goto LABEL_18;
    }
    v5 = v23;
    if ( v23 )
    {
      break;
    }
  }
  if ( _InterlockedCompareExchange64((volatile signed __int64 *)v10, 0LL, 17LL) != 17 )
  {
    ExfReleasePushLockShared(v10);
  }
  KeAbPostRelease((ULONG_PTR)v10);
  KeLeaveGuardedRegion();
  if ( v5 )
  {
    goto LABEL_14;
  }
  v16 = sub_140A217CC(v14, v24);
  v4 = v24[0];
  v9 = v16;
  if ( v16 >= 0 )
  {
    v9 = sub_140A21D64(v24[0], a2, &v23);
    if ( v9 >= 0 )
    {
      v18 = KeGetCurrentThread();
      --v18->SpecialApcDisable;
      v19 = (AutoBoost *)KeAbPreAcquire((__int64)v10, 0LL, 0LL, v17);
      v22 = v19;
      if ( _interlockedbittestandset64((volatile signed __int32 *)v10, 0LL) )
      {
        ExfAcquirePushLockExclusiveEx(v10, v19, (struct _KTHREAD *)v10);
      }
      if ( v22 )
      {
        if ( (KiAbpGlobalState & 1) != 0 )
        {
          AutoBoost::KiAbpPostAcquire(v22, v20);
        }
        else
        {
          *((_BYTE *)v22 + 10) = 1;
        }
      }
      v9 = sub_140A26410(a1 + 184, v4, v21, *(_QWORD *)(v4 + 32), 8u, 0xFFFFFFFF);
      if ( (_InterlockedExchangeAdd64((volatile signed __int64 *)v10, 0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
      {
        ExfTryToWakePushLock((volatile signed __int64 *)v10);
      }
      KeAbPostRelease((ULONG_PTR)v10);
      KeLeaveGuardedRegion();
      if ( v9 >= 0 )
      {
        v5 = v23;
        v8 = (_QWORD *)v4;
        v4 = 0LL;
LABEL_14:
        if ( a3 )
        {
          *a3 = v5;
        }
        if ( a4 )
        {
          a4->Thread = (_KTHREAD *)(v5 + *v8 - v8[4]);
        }
      }
    }
  }
LABEL_18:
  sub_140A21CB4((PVOID *)v4);
  return (unsigned int)v9;
}

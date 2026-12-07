/*
 * XREFs of sub_140A24F60
 * Callers:
 *     sub_140A2373C
 *     sub_140A23950
 * Callees:
 *     ?KiAbpPostAcquire@AutoBoost@@YAXPEAX@Z
 *     _guard_dispatch_icall_no_overrides
 *     ExfAcquirePushLockExclusiveEx
 *     ExfAcquirePushLockSharedEx
 *     ExFreePoolWithTag
 *     ExfReleasePushLockShared
 *     ExfTryToWakePushLock
 *     KeAbPostRelease
 *     KeAbPreAcquire
 *     KeLeaveGuardedRegion
 *     KiCheckForKernelApcDelivery
 *     sub_140A2522C
 *     sub_140A25DDC
 *     sub_140A26410
 */

__int64 __fastcall sub_140A24F60(__int64 a1, __int64 a2, __int64 **a3, struct _KLOCK_ENTRIES *a4)
{
  __int64 *v4; // rbx
  struct _KTHREAD *CurrentThread; // rax
  unsigned __int64 *v7; // r12
  void *v8; // rdx
  AutoBoost *v9; // rdi
  int v10; // esi
  int v11; // edi
  int v12; // r15d
  int v13; // ebp
  __int64 v14; // rax
  int v15; // ecx
  struct _KLOCK_ENTRIES *v16; // r9
  struct _KTHREAD *v17; // rcx
  bool v18; // zf
  void *v20; // rcx
  struct _KTHREAD *v21; // rax
  AutoBoost *v22; // rax
  void *v23; // rdx
  __int64 v24; // r8
  AutoBoost *v25; // rbx
  __int64 *v26; // [rsp+80h] [rbp+8h] BYREF
  __int64 **v27; // [rsp+90h] [rbp+18h]
  struct _KTHREAD *v28; // [rsp+98h] [rbp+20h]

  v27 = a3;
  v4 = 0LL;
  CurrentThread = KeGetCurrentThread();
  v26 = 0LL;
  v28 = CurrentThread;
  --CurrentThread->SpecialApcDisable;
  v7 = (unsigned __int64 *)(a1 + 128);
  v9 = (AutoBoost *)KeAbPreAcquire(a1 + 128, 0LL, 0LL, a4);
  if ( _InterlockedCompareExchange64((volatile signed __int64 *)v7, 17LL, 0LL) )
  {
    ExfAcquirePushLockSharedEx(v7, 0, v9, (struct _KLOCK_ENTRIES *)v7);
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
  v10 = 0;
  v11 = *(_DWORD *)(a1 + 92) - 1;
  v12 = -1073741198;
  while ( v10 <= v11 )
  {
    v13 = (v11 + v10) / 2;
    v14 = guard_dispatch_icall_no_overrides(
            *(_QWORD *)(*(_QWORD *)(a1 + 104) + (unsigned int)(*(_DWORD *)(a1 + 88) * v13)),
            v28,
            8LL);
    if ( !v14 )
    {
      v4 = *(__int64 **)((unsigned int)(*(_DWORD *)(a1 + 88) * v13) + *(_QWORD *)(a1 + 104));
      if ( v4 )
      {
        _InterlockedIncrement64(v4 + 1);
      }
      v26 = v4;
      v12 = 0;
      break;
    }
    if ( v14 >= 0 )
    {
      v10 = v13 + 1;
    }
    v15 = v13 - 1;
    if ( v14 >= 0 )
    {
      v15 = v11;
    }
    v11 = v15;
  }
  if ( _InterlockedCompareExchange64((volatile signed __int64 *)v7, 0LL, 17LL) != 17 )
  {
    ExfReleasePushLockShared(v7);
  }
  KeAbPostRelease((ULONG_PTR)v7);
  v17 = KeGetCurrentThread();
  v18 = v17->SpecialApcDisable++ == -1;
  if ( v18 && ($75CFF6FCE1ED24E07DB953F9BF118585 *)v17->ApcState.ApcListHead[0].Flink != &v17->152 )
  {
    KiCheckForKernelApcDelivery();
  }
  if ( v12 == -1073741198 )
  {
    v12 = sub_140A25DDC(a1, (__int64)v28, &v26);
    if ( v12 < 0 )
    {
      v4 = v26;
      goto LABEL_26;
    }
    v21 = KeGetCurrentThread();
    --v21->SpecialApcDisable;
    v22 = (AutoBoost *)KeAbPreAcquire((__int64)v7, 0LL, 0LL, v16);
    v25 = v22;
    if ( _interlockedbittestandset64((volatile signed __int32 *)v7, 0LL) )
    {
      ExfAcquirePushLockExclusiveEx(v7, v22, (struct _KTHREAD *)v7);
    }
    if ( v25 )
    {
      if ( (KiAbpGlobalState & 1) != 0 )
      {
        AutoBoost::KiAbpPostAcquire(v25, v23);
      }
      else
      {
        *((_BYTE *)v25 + 10) = 1;
      }
    }
    v4 = v26;
    v12 = sub_140A26410(a1 + 88, (__int64)v26, v24, *v26, 8u, 0xFFFFFFFF);
    if ( v12 >= 0 )
    {
      _InterlockedIncrement64(v4 + 1);
    }
    if ( (_InterlockedExchangeAdd64((volatile signed __int64 *)v7, 0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
    {
      ExfTryToWakePushLock((volatile signed __int64 *)v7);
    }
    KeAbPostRelease((ULONG_PTR)v7);
    KeLeaveGuardedRegion();
  }
  if ( v12 >= 0 && v27 )
  {
    *v27 = v4;
    v4 = 0LL;
  }
LABEL_26:
  if ( v4
    && _InterlockedExchangeAdd64(v4 + 1, 0xFFFFFFFFFFFFFFFFuLL) == 1
    && (int)sub_140A2522C(a1, (__int64)v4, 0xFFFFFFFFLL, v16) >= 0 )
  {
    v20 = (void *)v4[3];
    if ( v20 )
    {
      ExFreePoolWithTag(v20, 0);
    }
    ExFreePoolWithTag(v4, 0);
  }
  return (unsigned int)v12;
}

/*
 * XREFs of sub_140A247E8
 * Callers:
 *     sub_140A23950
 * Callees:
 *     ?KiAbpPostAcquire@AutoBoost@@YAXPEAX@Z
 *     _guard_dispatch_icall_no_overrides
 *     ExfAcquirePushLockExclusiveEx
 *     ExfAcquirePushLockSharedEx
 *     ExfReleasePushLockShared
 *     ExfTryToWakePushLock
 *     Feature_WBAccessors__private_IsEnabledDeviceUsageNoInline
 *     KeAbPostRelease
 *     KeAbPreAcquire
 *     KeLeaveGuardedRegion
 *     KiCheckForKernelApcDelivery
 *     SddlpFree
 *     sub_140A24BA0
 *     sub_140A24C00
 *     sub_140A24D4C
 *     sub_140A25494
 *     sub_140A260F4
 */

__int64 __fastcall sub_140A247E8(__int64 a1, __int64 a2, volatile signed __int64 **a3)
{
  volatile signed __int64 *v3; // rbx
  __int64 v5; // rdi
  __int64 v7; // r8
  struct _KLOCK_ENTRIES *v8; // r9
  struct _KTHREAD *CurrentThread; // rax
  struct _KLOCK_ENTRIES *v10; // r9
  void *v11; // rdx
  AutoBoost *v12; // rbp
  int v13; // r8d
  __int64 v14; // r10
  int v15; // r12d
  int v16; // r15d
  int v17; // ebp
  __int64 v18; // rax
  __int64 v19; // rdx
  int v20; // ebp
  __int64 v21; // r8
  struct _KLOCK_ENTRIES *v22; // r9
  struct _KTHREAD *v23; // rcx
  bool v24; // zf
  struct _KTHREAD *v25; // rax
  AutoBoost *v26; // rax
  AutoBoost *v27; // r15
  char v28; // dl
  volatile signed __int64 v29; // rax
  volatile signed __int64 **v30; // rcx
  volatile signed __int64 **v31; // rax
  int v32; // eax
  __int64 v33; // rdx
  __int64 v34; // rdx
  int v36; // eax
  _QWORD v37[9]; // [rsp+20h] [rbp-48h] BYREF
  __int64 v38; // [rsp+70h] [rbp+8h]
  volatile signed __int64 *v40; // [rsp+88h] [rbp+20h] BYREF

  v3 = 0LL;
  v5 = 0LL;
  v40 = 0LL;
  v37[0] = 0LL;
  Feature_WBAccessors__private_IsEnabledDeviceUsageNoInline();
  sub_140A24D4C(a1, *(_DWORD *)(a1 + 12) - *(_DWORD *)(a1 + 56), v7, v8);
  CurrentThread = KeGetCurrentThread();
  --CurrentThread->SpecialApcDisable;
  v12 = (AutoBoost *)KeAbPreAcquire(a1 + 48, 0LL, 0LL, v10);
  if ( _InterlockedCompareExchange64((volatile signed __int64 *)(a1 + 48), 17LL, 0LL) )
  {
    ExfAcquirePushLockSharedEx((unsigned __int64 *)(a1 + 48), 0, v12, (struct _KLOCK_ENTRIES *)(a1 + 48));
  }
  v13 = 1;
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
  v14 = *(_QWORD *)(a2 + 272);
  v15 = 0;
  v38 = v14;
  v16 = *(_DWORD *)(a1 + 12) - v13;
  while ( 1 )
  {
    if ( v15 > v16 )
    {
      v20 = -1073741198;
      goto LABEL_16;
    }
    v17 = (v16 + v15) / 2;
    v18 = guard_dispatch_icall_no_overrides(
            *(_QWORD *)(*(_QWORD *)(a1 + 24) + (unsigned int)(*(_DWORD *)(a1 + 8) * v17)),
            v14,
            8LL);
    if ( !v18 )
    {
      break;
    }
    if ( v18 >= 0 )
    {
      v15 = v17 + 1;
    }
    else
    {
      v16 = v17 - 1;
    }
    v14 = v38;
  }
  v19 = *(_QWORD *)((unsigned int)(*(_DWORD *)(a1 + 8) * v17) + *(_QWORD *)(a1 + 24));
  if ( v19 && _InterlockedExchangeAdd64((volatile signed __int64 *)(v19 + 80), 1uLL) == -1 )
  {
    v20 = -1073741595;
  }
  else
  {
    v20 = 0;
    v40 = (volatile signed __int64 *)v19;
    v3 = (volatile signed __int64 *)v19;
  }
LABEL_16:
  if ( _InterlockedCompareExchange64((volatile signed __int64 *)(a1 + 48), 0LL, 17LL) != 17 )
  {
    ExfReleasePushLockShared((unsigned __int64 *)(a1 + 48));
  }
  KeAbPostRelease(a1 + 48);
  v23 = KeGetCurrentThread();
  v24 = v23->SpecialApcDisable++ == -1;
  if ( v24 && ($75CFF6FCE1ED24E07DB953F9BF118585 *)v23->ApcState.ApcListHead[0].Flink != &v23->152 )
  {
    KiCheckForKernelApcDelivery();
  }
  if ( v20 == -1073741198 )
  {
    v32 = sub_140A25494((_RTL_BALANCED_NODE *)a1, a2, (_RTL_BALANCED_NODE *)&v40);
    v3 = v40;
    v20 = v32;
    if ( v32 < 0 )
    {
      goto LABEL_42;
    }
    v36 = sub_140A260F4(a1, (__int64)v40, v37, v22);
    v5 = v37[0];
    v20 = v36;
    if ( v36 < 0 )
    {
      goto LABEL_42;
    }
    if ( v37[0] )
    {
      sub_140A24BA0(a1, (__int64)v3, v21, v22);
      v3 = (volatile signed __int64 *)v5;
      v5 = 0LL;
    }
  }
  else if ( v20 < 0 )
  {
    goto LABEL_42;
  }
  v25 = KeGetCurrentThread();
  --v25->SpecialApcDisable;
  v26 = (AutoBoost *)KeAbPreAcquire(a1 + 80, 0LL, 0LL, v22);
  v27 = v26;
  if ( _interlockedbittestandset64((volatile signed __int32 *)(a1 + 80), 0LL) )
  {
    ExfAcquirePushLockExclusiveEx((unsigned __int64 *)(a1 + 80), v26, (struct _KTHREAD *)(a1 + 80));
  }
  v28 = 1;
  if ( v27 )
  {
    if ( (KiAbpGlobalState & 1) != 0 )
    {
      AutoBoost::KiAbpPostAcquire(v27, (void *)1);
    }
    else
    {
      *((_BYTE *)v27 + 10) = 1;
    }
  }
  if ( ((unsigned __int8)*((_DWORD *)v3 + 4) & (unsigned __int8)v28) != 0 )
  {
    v29 = *v3;
    if ( *(volatile signed __int64 **)(*v3 + 8) != v3
      || (v30 = (volatile signed __int64 **)*((_QWORD *)v3 + 1), *v30 != v3)
      || (*v30 = (volatile signed __int64 *)v29,
          *(_QWORD *)(v29 + 8) = v30,
          v31 = *(volatile signed __int64 ***)(a1 + 72),
          *v31 != (volatile signed __int64 *)(a1 + 64)) )
    {
      __fastfail(3u);
    }
    *v3 = a1 + 64;
    *((_QWORD *)v3 + 1) = v31;
    *v31 = v3;
    *(_QWORD *)(a1 + 72) = v3;
  }
  if ( (_InterlockedExchangeAdd64((volatile signed __int64 *)(a1 + 80), 0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
  {
    ExfTryToWakePushLock((volatile signed __int64 *)(a1 + 80));
  }
  KeAbPostRelease(a1 + 80);
  KeLeaveGuardedRegion();
  if ( a3 )
  {
    *a3 = v3;
    v3 = 0LL;
  }
LABEL_42:
  if ( v3 && _InterlockedExchangeAdd64(v3 + 10, 0xFFFFFFFFFFFFFFFFuLL) == 1 )
  {
    v33 = *((_QWORD *)v3 + 5);
    if ( v33 )
    {
      sub_140A24C00(a1, v33, v21, v22);
      *((_QWORD *)v3 + 5) = 0LL;
      *((_QWORD *)v3 + 3) = 0LL;
      *((_QWORD *)v3 + 4) = 0LL;
      *((_DWORD *)v3 + 18) = 0;
    }
    SddlpFree((void *)v3);
  }
  if ( v5 && _InterlockedExchangeAdd64((volatile signed __int64 *)(v5 + 80), 0xFFFFFFFFFFFFFFFFuLL) == 1 )
  {
    v34 = *(_QWORD *)(v5 + 40);
    if ( v34 )
    {
      sub_140A24C00(a1, v34, v21, v22);
      *(_QWORD *)(v5 + 40) = 0LL;
      *(_QWORD *)(v5 + 24) = 0LL;
      *(_QWORD *)(v5 + 32) = 0LL;
      *(_DWORD *)(v5 + 72) = 0;
    }
    SddlpFree((void *)v5);
  }
  return (unsigned int)v20;
}

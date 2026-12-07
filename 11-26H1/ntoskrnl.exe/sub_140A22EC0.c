/*
 * XREFs of sub_140A22EC0
 * Callers:
 *     WbDispatchOperation
 * Callees:
 *     ?KiAbpPostAcquire@AutoBoost@@YAXPEAX@Z
 *     _guard_dispatch_icall_no_overrides
 *     ExfAcquirePushLockExclusiveEx
 *     ExfAcquirePushLockSharedEx
 *     ExfReleasePushLockShared
 *     ExfTryToWakePushLock
 *     KeAbPostRelease
 *     KeAbPreAcquire
 *     KeLeaveGuardedRegion
 *     KiCheckForKernelApcDelivery
 *     sub_140A21914
 *     sub_140A231E8
 *     sub_140A26410
 */

__int64 __fastcall sub_140A22EC0(__int64 a1, int a2, __int64 **a3, struct _KLOCK_ENTRIES *a4)
{
  __int64 *v4; // rbx
  struct _KTHREAD *CurrentThread; // rax
  void *v9; // rdx
  AutoBoost *v10; // rdi
  int v11; // edi
  int v12; // esi
  int v13; // r14d
  int v14; // ebp
  __int64 v15; // rax
  int v16; // ecx
  __int64 v17; // rdx
  __int64 v18; // r8
  struct _KLOCK_ENTRIES *v19; // r9
  struct _KTHREAD *v20; // rcx
  bool v21; // zf
  struct _KTHREAD *v23; // rax
  AutoBoost *v24; // rax
  void *v25; // rdx
  __int64 v26; // r8
  AutoBoost *v27; // rbx
  __int64 *v28; // [rsp+30h] [rbp-38h] BYREF

  v4 = 0LL;
  v28 = 0LL;
  CurrentThread = KeGetCurrentThread();
  --CurrentThread->SpecialApcDisable;
  v10 = (AutoBoost *)KeAbPreAcquire((__int64)&qword_140E3ECE8, 0LL, 0LL, a4);
  if ( _InterlockedCompareExchange64((volatile signed __int64 *)&qword_140E3ECE8, 17LL, 0LL) )
  {
    ExfAcquirePushLockSharedEx(&qword_140E3ECE8, 0, v10, (struct _KLOCK_ENTRIES *)&qword_140E3ECE8);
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
  v11 = 0;
  v12 = HIDWORD(qword_140E3ECC0) - 1;
  v13 = -1073741198;
  while ( v11 <= v12 )
  {
    v14 = (v12 + v11) / 2;
    v15 = guard_dispatch_icall_no_overrides(
            *(_QWORD *)((unsigned int)(qword_140E3ECC0 * v14) + qword_140E3ECD0),
            a1,
            8LL);
    if ( !v15 )
    {
      v4 = *(__int64 **)((unsigned int)(qword_140E3ECC0 * v14) + qword_140E3ECD0);
      if ( v4 )
      {
        _InterlockedIncrement64(v4 + 29);
      }
      v28 = v4;
      v13 = 0;
      break;
    }
    if ( v15 >= 0 )
    {
      v11 = v14 + 1;
    }
    v16 = v14 - 1;
    if ( v15 >= 0 )
    {
      v16 = v12;
    }
    v12 = v16;
  }
  if ( _InterlockedCompareExchange64((volatile signed __int64 *)&qword_140E3ECE8, 0LL, 17LL) != 17 )
  {
    ExfReleasePushLockShared(&qword_140E3ECE8);
  }
  KeAbPostRelease((ULONG_PTR)&qword_140E3ECE8);
  v20 = KeGetCurrentThread();
  v21 = v20->SpecialApcDisable++ == -1;
  if ( v21 && ($75CFF6FCE1ED24E07DB953F9BF118585 *)v20->ApcState.ApcListHead[0].Flink != &v20->152 )
  {
    KiCheckForKernelApcDelivery();
  }
  if ( v13 != -1073741198 || !a2 )
  {
    if ( v13 < 0 )
    {
      goto LABEL_26;
    }
    goto LABEL_24;
  }
  v13 = sub_140A21914(a1, &v28);
  if ( v13 < 0 )
  {
    v4 = v28;
    goto LABEL_26;
  }
  v23 = KeGetCurrentThread();
  --v23->SpecialApcDisable;
  v24 = (AutoBoost *)KeAbPreAcquire((__int64)&qword_140E3ECE8, 0LL, 0LL, v19);
  v27 = v24;
  if ( _interlockedbittestandset64((volatile signed __int32 *)&qword_140E3ECE8, 0LL) )
  {
    ExfAcquirePushLockExclusiveEx(&qword_140E3ECE8, v24, (struct _KTHREAD *)&qword_140E3ECE8);
  }
  if ( v27 )
  {
    if ( (KiAbpGlobalState & 1) != 0 )
    {
      AutoBoost::KiAbpPostAcquire(v27, v25);
    }
    else
    {
      *((_BYTE *)v27 + 10) = 1;
    }
  }
  v4 = v28;
  v13 = sub_140A26410((__int64)&qword_140E3ECC0, (__int64)v28, v26, *v28, 8u, 0xFFFFFFFF);
  if ( v13 >= 0 )
  {
    _InterlockedIncrement64(v4 + 29);
  }
  if ( (_InterlockedExchangeAdd64((volatile signed __int64 *)&qword_140E3ECE8, 0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
  {
    ExfTryToWakePushLock((volatile signed __int64 *)&qword_140E3ECE8);
  }
  KeAbPostRelease((ULONG_PTR)&qword_140E3ECE8);
  KeLeaveGuardedRegion();
  if ( v13 >= 0 )
  {
LABEL_24:
    if ( a3 )
    {
      *a3 = v4;
      v4 = 0LL;
    }
  }
LABEL_26:
  if ( v4 && _InterlockedExchangeAdd64(v4 + 29, 0xFFFFFFFFFFFFFFFFuLL) == 1 )
  {
    sub_140A231E8((__int64)v4, v17, v18, v19);
  }
  return (unsigned int)v13;
}

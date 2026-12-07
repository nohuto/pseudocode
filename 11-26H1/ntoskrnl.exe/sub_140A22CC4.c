/*
 * XREFs of sub_140A22CC4
 * Callers:
 *     PspProcessDelete
 *     WbDispatchOperation
 * Callees:
 *     ?KiAbpPostAcquire@AutoBoost@@YAXPEAX@Z
 *     ExfAcquirePushLockExclusiveEx
 *     ExfAcquirePushLockSharedEx
 *     ExfReleasePushLockShared
 *     ExfTryToWakePushLock
 *     Feature_58333519__private_IsEnabledDeviceUsageNoInline
 *     KeAbPostRelease
 *     KeAbPreAcquire
 *     KeLeaveGuardedRegion
 *     memmove
 *     sub_140A20EB8
 *     sub_140A231B0
 *     sub_140A26360
 */

__int64 __fastcall sub_140A22CC4(__int64 a1, __int64 a2, __int64 a3, struct _KLOCK_ENTRIES *a4)
{
  struct _KTHREAD *CurrentThread; // rax
  void *v6; // rdx
  AutoBoost *v7; // rdi
  int v8; // edi
  struct _KLOCK_ENTRIES *v9; // r9
  struct _KTHREAD *v10; // rax
  AutoBoost *v11; // rax
  void *v12; // rdx
  signed __int8 v13; // cf
  AutoBoost *v14; // rdi
  __int64 v15; // rdx
  __int64 v16; // r8
  struct _KLOCK_ENTRIES *v17; // r9
  int v19; // [rsp+58h] [rbp+10h] BYREF
  __int64 v20; // [rsp+60h] [rbp+18h] BYREF

  CurrentThread = KeGetCurrentThread();
  v20 = 0LL;
  --CurrentThread->SpecialApcDisable;
  v7 = (AutoBoost *)KeAbPreAcquire((__int64)&qword_140E3ECE8, 0LL, 0LL, a4);
  if ( _InterlockedCompareExchange64((volatile signed __int64 *)&qword_140E3ECE8, 17LL, 0LL) )
  {
    ExfAcquirePushLockSharedEx(&qword_140E3ECE8, 0, v7, (struct _KLOCK_ENTRIES *)&qword_140E3ECE8);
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
  v8 = sub_140A20EB8(a1, 0LL);
  if ( _InterlockedCompareExchange64((volatile signed __int64 *)&qword_140E3ECE8, 0LL, 17LL) != 17 )
  {
    ExfReleasePushLockShared(&qword_140E3ECE8);
  }
  KeAbPostRelease((ULONG_PTR)&qword_140E3ECE8);
  KeLeaveGuardedRegion();
  if ( v8 >= 0 )
  {
    v10 = KeGetCurrentThread();
    --v10->SpecialApcDisable;
    v11 = (AutoBoost *)KeAbPreAcquire((__int64)&qword_140E3ECE8, 0LL, 0LL, v9);
    v13 = _interlockedbittestandset64((volatile signed __int32 *)&qword_140E3ECE8, 0LL);
    v14 = v11;
    if ( v13 )
    {
      ExfAcquirePushLockExclusiveEx(&qword_140E3ECE8, v11, (struct _KTHREAD *)&qword_140E3ECE8);
    }
    if ( v14 )
    {
      if ( (KiAbpGlobalState & 1) != 0 )
      {
        AutoBoost::KiAbpPostAcquire(v14, v12);
      }
      else
      {
        *((_BYTE *)v14 + 10) = 1;
      }
    }
    v19 = -1;
    v8 = sub_140A26360((__int64)&qword_140E3ECC0, a1, 8u, &v20, &v19);
    if ( v8 >= 0 )
    {
      memmove(
        (void *)(qword_140E3ECD0 + (unsigned int)(v19 * qword_140E3ECC0)),
        (const void *)(qword_140E3ECD0 + (unsigned int)(qword_140E3ECC0 * (v19 + 1))),
        (unsigned int)(qword_140E3ECC0 * (HIDWORD(qword_140E3ECC0) - v19 - 1)));
      if ( (unsigned int)Feature_58333519__private_IsEnabledDeviceUsageNoInline() )
      {
        _InterlockedAdd((_DWORD *)&qword_140E3ECC0 + 1, 0xFFFFFFFF);
      }
      else
      {
        --HIDWORD(qword_140E3ECC0);
      }
    }
    if ( (_InterlockedExchangeAdd64((volatile signed __int64 *)&qword_140E3ECE8, 0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
    {
      ExfTryToWakePushLock((volatile signed __int64 *)&qword_140E3ECE8);
    }
    KeAbPostRelease((ULONG_PTR)&qword_140E3ECE8);
    KeLeaveGuardedRegion();
    sub_140A231B0(v20, v15, v16, v17);
  }
  return (unsigned int)v8;
}

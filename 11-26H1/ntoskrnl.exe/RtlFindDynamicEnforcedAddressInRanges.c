/*
 * XREFs of RtlFindDynamicEnforcedAddressInRanges
 * Callers:
 *     KiCheckUserAddressCetCompat
 * Callees:
 *     ?KiAbpPostAcquire@AutoBoost@@YAXPEAX@Z
 *     ExfAcquirePushLockSharedEx
 *     ExfReleasePushLockShared
 *     KeAbPostRelease
 *     KeAbPreAcquire
 *     KeLeaveCriticalRegion
 *     RtlpDynamicEnforcedAddressRangesTreeCompare
 */

bool __fastcall RtlFindDynamicEnforcedAddressInRanges(_QWORD **a1, __int64 a2, __int64 a3, struct _KLOCK_ENTRIES *a4)
{
  struct _KTHREAD *CurrentThread; // rax
  unsigned __int64 *v6; // rdi
  void *v7; // rdx
  AutoBoost *v8; // rbx
  _QWORD *v9; // rbx
  int v10; // eax
  __int64 v12; // [rsp+20h] [rbp-58h] BYREF
  __int128 v13; // [rsp+28h] [rbp-50h]
  __int64 v14; // [rsp+38h] [rbp-40h]
  __int64 v15; // [rsp+40h] [rbp-38h]

  v12 = 0LL;
  v13 = 0LL;
  v14 = a2;
  v15 = 1LL;
  CurrentThread = KeGetCurrentThread();
  --CurrentThread->KernelApcDisable;
  v6 = (unsigned __int64 *)(a1 + 1);
  v8 = (AutoBoost *)KeAbPreAcquire((__int64)(a1 + 1), 0LL, 0LL, a4);
  if ( _InterlockedCompareExchange64((volatile signed __int64 *)v6, 17LL, 0LL) )
  {
    ExfAcquirePushLockSharedEx(v6, 0, v8, (struct _KLOCK_ENTRIES *)v6);
  }
  if ( v8 )
  {
    if ( (KiAbpGlobalState & 1) != 0 )
    {
      AutoBoost::KiAbpPostAcquire(v8, v7);
    }
    else
    {
      *((_BYTE *)v8 + 10) = 1;
    }
  }
  v9 = *a1;
  while ( v9 )
  {
    v10 = RtlpDynamicEnforcedAddressRangesTreeCompare((__int64)&v12, (__int64)v9);
    if ( v10 < 0 )
    {
      v9 = (_QWORD *)*v9;
    }
    else
    {
      if ( v10 <= 0 )
      {
        break;
      }
      v9 = (_QWORD *)v9[1];
    }
  }
  if ( _InterlockedCompareExchange64((volatile signed __int64 *)v6, 0LL, 17LL) != 17 )
  {
    ExfReleasePushLockShared(v6);
  }
  KeAbPostRelease((ULONG_PTR)v6);
  KeLeaveCriticalRegion();
  return v9 != 0LL;
}

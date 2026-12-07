/*
 * XREFs of IommuBeginDeviceReset
 * Callers:
 *     <none>
 * Callees:
 *     ?KiAbpSetEntryValue@AutoBoost@@YAXPECEEK@Z
 *     ExfAcquirePushLockExclusiveEx
 *     ExfTryToWakePushLock
 *     KeAbPostRelease
 *     KeAbPreAcquire
 *     KeAcquireSpinLockAtDpcLevel
 *     KiLowerIrqlProcessIrqlFlags
 *     KiRaiseIrqlProcessIrqlFlags
 *     KxReleaseSpinLock
 */

__int64 __fastcall IommuBeginDeviceReset(__int64 a1, _DWORD *a2, __int64 a3, struct _KLOCK_ENTRIES *a4)
{
  KSPIN_LOCK *v5; // rsi
  _QWORD *v6; // rbx
  unsigned __int64 *v7; // rbx
  char v8; // bp
  AutoBoost *v9; // rax
  volatile unsigned __int8 *v10; // rdx
  AutoBoost *v11; // rdi
  unsigned __int8 CurrentIrql; // di
  KSPIN_LOCK *v13; // r14
  __int64 **v14; // rsi
  __int64 *i; // r8

  if ( HalpHvIommu )
  {
    return 3221225659LL;
  }
  v5 = *(KSPIN_LOCK **)(a1 + 88);
  v6 = (_QWORD *)v5[3];
  if ( !v6[41] || !v6[42] )
  {
    return 3221225659LL;
  }
  v7 = v6 + 49;
  v8 = 0;
  v9 = (AutoBoost *)KeAbPreAcquire((__int64)v7, 0LL, 0LL, a4);
  v11 = v9;
  if ( _interlockedbittestandset64((volatile signed __int32 *)v7, 0LL) )
  {
    ExfAcquirePushLockExclusiveEx(v7, v9, (struct _KTHREAD *)v7);
  }
  if ( v11 )
  {
    if ( (KiAbpGlobalState & 1) != 0 )
    {
      LOBYTE(v10) = 2;
      AutoBoost::KiAbpSetEntryValue((AutoBoost *)((char *)v11 + 33), v10, 1);
    }
    else
    {
      *((_BYTE *)v11 + 10) = 1;
    }
  }
  CurrentIrql = KeGetCurrentIrql();
  if ( CurrentIrql != 15 )
  {
    __writecr8(0xFuLL);
  }
  if ( KiIrqlFlags )
  {
    KiRaiseIrqlProcessIrqlFlags(CurrentIrql, 15);
  }
  v13 = v5 + 2;
  KeAcquireSpinLockAtDpcLevel(v5 + 2);
  v14 = (__int64 **)(v5 + 7);
  for ( i = *v14; i != (__int64 *)v14; i = (__int64 *)*i )
  {
    if ( !a2 || *(_DWORD *)(i[4] + 16) == *a2 )
    {
      *((_BYTE *)i + 40) = 1;
      v8 = 1;
    }
  }
  KxReleaseSpinLock(v13);
  if ( KiIrqlFlags )
  {
    KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), CurrentIrql);
  }
  __writecr8(CurrentIrql);
  if ( (_InterlockedExchangeAdd64((volatile signed __int64 *)v7, 0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
  {
    ExfTryToWakePushLock((volatile signed __int64 *)v7);
  }
  KeAbPostRelease((ULONG_PTR)v7);
  return v8 == 0 ? 0xC0000225 : 0;
}

/*
 * XREFs of IommuFinalizeDeviceReset
 * Callers:
 *     <none>
 * Callees:
 *     ?KiAbpSetEntryValue@AutoBoost@@YAXPECEEK@Z
 *     _guard_dispatch_icall_no_overrides
 *     ExfAcquirePushLockExclusiveEx
 *     ExfTryToWakePushLock
 *     KeAbPostRelease
 *     KeAbPreAcquire
 *     KeAcquireSpinLockAtDpcLevel
 *     KiLowerIrqlProcessIrqlFlags
 *     KiRaiseIrqlProcessIrqlFlags
 *     KxReleaseSpinLock
 */

__int64 __fastcall IommuFinalizeDeviceReset(__int64 a1, __int64 a2, __int64 a3, struct _KLOCK_ENTRIES *a4)
{
  KSPIN_LOCK *v5; // rbp
  _QWORD *v6; // rsi
  volatile signed __int64 *v7; // rbx
  char v8; // r15
  AutoBoost *v9; // rax
  volatile unsigned __int8 *v10; // rdx
  AutoBoost *v11; // rdi
  unsigned __int8 CurrentIrql; // r14
  KSPIN_LOCK v13; // rdi
  __int64 i; // rcx
  unsigned int v15; // edx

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
  v9 = (AutoBoost *)KeAbPreAcquire((__int64)(v6 + 49), 0LL, 0LL, a4);
  v11 = v9;
  if ( _interlockedbittestandset64((volatile signed __int32 *)v6 + 98, 0LL) )
  {
    ExfAcquirePushLockExclusiveEx(v6 + 49, v9, (struct _KTHREAD *)(v6 + 49));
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
  guard_dispatch_icall_no_overrides(v6[2], v5[5], *(unsigned int *)(a1 + 60));
  CurrentIrql = KeGetCurrentIrql();
  if ( CurrentIrql != 15 )
  {
    __writecr8(0xFuLL);
  }
  if ( KiIrqlFlags )
  {
    KiRaiseIrqlProcessIrqlFlags(CurrentIrql, 15);
  }
  KeAcquireSpinLockAtDpcLevel(v5 + 2);
  v13 = v5[7];
  if ( (KSPIN_LOCK *)v13 != v5 + 7 )
  {
    do
    {
      if ( *(_BYTE *)(v13 + 40) )
      {
        *(_BYTE *)(v13 + 40) = 0;
        v8 = 1;
        KeAcquireSpinLockAtDpcLevel(v6 + 50);
        for ( i = 0LL; i != 512; ++i )
        {
          v15 = HIDWORD(v5[i + 11]);
          if ( (v15 & 1) != 0 && ((v15 >> 1) & 0xFFFFF) == *(_DWORD *)(*(_QWORD *)(v13 + 32) + 16LL) )
          {
            v5[i + 11] = 0LL;
          }
        }
        KxReleaseSpinLock(v6 + 50);
        guard_dispatch_icall_no_overrides(v6[2], v5[5], *(unsigned int *)(*(_QWORD *)(v13 + 32) + 16LL));
      }
      v13 = *(_QWORD *)v13;
    }
    while ( (KSPIN_LOCK *)v13 != v5 + 7 );
    v7 = v6 + 49;
  }
  KxReleaseSpinLock(v5 + 2);
  if ( KiIrqlFlags )
  {
    KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), CurrentIrql);
  }
  __writecr8(CurrentIrql);
  if ( (_InterlockedExchangeAdd64(v7, 0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
  {
    ExfTryToWakePushLock(v7);
  }
  KeAbPostRelease((ULONG_PTR)v7);
  return v8 == 0 ? 0xC0000225 : 0;
}

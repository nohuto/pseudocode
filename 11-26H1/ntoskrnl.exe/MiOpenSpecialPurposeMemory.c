/*
 * XREFs of MiOpenSpecialPurposeMemory
 * Callers:
 *     NtManagePartition
 * Callees:
 *     ?KiAbpPostAcquire@AutoBoost@@YAXPEAX@Z
 *     ExfAcquirePushLockSharedEx
 *     ExfReleasePushLockShared
 *     KeAbPostRelease
 *     KeAbPreAcquire
 *     KiCheckForKernelApcDelivery
 *     MiSpecialPurposeMemoryTypeDereference
 *     ObOpenObjectByPointer
 *     SeSinglePrivilegeCheck
 */

__int64 __fastcall MiOpenSpecialPurposeMemory(__int64 a1, __int64 a2, KPROCESSOR_MODE a3)
{
  struct _KTHREAD *CurrentThread; // rdi
  __int64 result; // rax
  struct _KLOCK_ENTRIES *v7; // r9
  __int64 v8; // rbp
  void *v9; // rdx
  AutoBoost *v10; // rsi
  __int64 i; // rcx
  bool v12; // zf
  NTSTATUS v13; // ebx
  __int64 v14; // r8
  struct _KLOCK_ENTRIES *v15; // r9

  CurrentThread = KeGetCurrentThread();
  if ( ((a3 != 0 ? 7666 : 73714) & *(_DWORD *)(a2 + 8)) != *(_DWORD *)(a2 + 8) )
  {
    return 3221225485LL;
  }
  if ( !SeSinglePrivilegeCheck(SeLockMemoryPrivilege, a3) )
  {
    return 3221225569LL;
  }
  v8 = 0LL;
  --CurrentThread->SpecialApcDisable;
  v10 = (AutoBoost *)KeAbPreAcquire(a1 + 21448, 0LL, 0LL, v7);
  if ( _InterlockedCompareExchange64((volatile signed __int64 *)(a1 + 21448), 17LL, 0LL) )
  {
    ExfAcquirePushLockSharedEx((unsigned __int64 *)(a1 + 21448), 0, v10, (struct _KLOCK_ENTRIES *)(a1 + 21448));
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
  for ( i = *(_QWORD *)(a1 + 21400); i != a1 + 21400; i = *(_QWORD *)i )
  {
    if ( *(_QWORD *)(i + 16) == *(_QWORD *)a2 )
    {
      _InterlockedAdd64((volatile signed __int64 *)(i + 88), 1uLL);
      v8 = i;
      break;
    }
  }
  if ( _InterlockedCompareExchange64((volatile signed __int64 *)(a1 + 21448), 0LL, 17LL) != 17 )
  {
    ExfReleasePushLockShared((unsigned __int64 *)(a1 + 21448));
  }
  KeAbPostRelease(a1 + 21448);
  v12 = CurrentThread->SpecialApcDisable++ == -1;
  if ( v12 && ($75CFF6FCE1ED24E07DB953F9BF118585 *)CurrentThread->ApcState.ApcListHead[0].Flink != &CurrentThread->152 )
  {
    KiCheckForKernelApcDelivery();
  }
  if ( !v8 )
  {
    return 3221226021LL;
  }
  v13 = ObOpenObjectByPointer(
          *(PVOID *)(*(_QWORD *)(v8 + 64) + 256LL),
          *(_DWORD *)(a2 + 8),
          0LL,
          *(_DWORD *)(a2 + 12),
          PsPartitionType,
          0,
          (PHANDLE)(a2 + 16));
  MiSpecialPurposeMemoryTypeDereference(a1, v8, v14, v15);
  result = 0LL;
  if ( v13 < 0 )
  {
    return (unsigned int)v13;
  }
  return result;
}

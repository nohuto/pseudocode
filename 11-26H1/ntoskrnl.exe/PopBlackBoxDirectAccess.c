/*
 * XREFs of PopBlackBoxDirectAccess
 * Callers:
 *     NtPowerInformation
 * Callees:
 *     ?KiAbpPostAcquire@AutoBoost@@YAXPEAX@Z
 *     ExAllocatePool2
 *     ExfAcquirePushLockExclusiveEx
 *     ExfTryToWakePushLock
 *     KeAbPostRelease
 *     KeAbPreAcquire
 *     KeLeaveCriticalRegion
 *     KiQueryUnbiasedInterruptTime
 */

__int64 __fastcall PopBlackBoxDirectAccess(__int64 a1, _QWORD *a2)
{
  struct _KLOCK_ENTRIES *v2; // r9
  struct _KTHREAD *CurrentThread; // rax
  AutoBoost *v6; // rax
  void *v7; // rdx
  __int64 v8; // rcx
  signed __int8 v9; // cf
  AutoBoost *v10; // rsi
  __int64 v11; // rbx
  PVOID Pool2; // rax
  unsigned int v13; // ebx
  __int64 v14; // rax
  __int64 v15; // rax

  if ( *(_OWORD *)a1 != 0LL || *(_QWORD *)(a1 + 16) || *(_DWORD *)(a1 + 24) > 0x19u || *(_DWORD *)(a1 + 28) )
  {
    return (unsigned int)-1073741811;
  }
  else
  {
    CurrentThread = KeGetCurrentThread();
    --CurrentThread->KernelApcDisable;
    v6 = (AutoBoost *)KeAbPreAcquire((__int64)&PopBlackBoxLock, 0LL, 0LL, v2);
    v9 = _interlockedbittestandset64((volatile signed __int32 *)&PopBlackBoxLock, 0LL);
    v10 = v6;
    if ( v9 )
    {
      ExfAcquirePushLockExclusiveEx(&PopBlackBoxLock, v6, (struct _KTHREAD *)&PopBlackBoxLock);
    }
    if ( v10 )
    {
      if ( (KiAbpGlobalState & 1) != 0 )
      {
        AutoBoost::KiAbpPostAcquire(v10, v7);
      }
      else
      {
        *((_BYTE *)v10 + 10) = 1;
      }
    }
    v11 = 104LL * *(int *)(a1 + 24);
    if ( *(_QWORD *)((char *)&PopBlackBoxEntries + v11 + 80)
      || (Pool2 = ExAllocatePool2(POOL_FLAG_NON_PAGED, 0x1000uLL, ' meM'),
          (*(_QWORD *)((char *)&PopBlackBoxEntries + v11 + 80) = Pool2) != 0LL) )
    {
      *(_DWORD *)((char *)&PopBlackBoxEntries + v11 + 16) |= 2u;
      LOBYTE(v8) = 1;
      *(_QWORD *)((char *)&PopBlackBoxEntries + v11 + 72) = KiQueryUnbiasedInterruptTime(v8);
      v14 = *(_QWORD *)((char *)&PopBlackBoxEntries + v11 + 80);
      *(_QWORD *)((char *)&PopBlackBoxEntries + v11 + 88) = 4096LL;
      *(_QWORD *)((char *)&PopBlackBoxEntries + v11 + 96) = 4096LL;
      *a2 = v14;
      v15 = *(_QWORD *)((char *)&PopBlackBoxEntries + v11 + 88);
      v13 = 0;
      a2[1] = v15;
    }
    else
    {
      v13 = -1073741670;
    }
    if ( (_InterlockedExchangeAdd64((volatile signed __int64 *)&PopBlackBoxLock, 0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
    {
      ExfTryToWakePushLock((volatile signed __int64 *)&PopBlackBoxLock);
    }
    KeAbPostRelease((ULONG_PTR)&PopBlackBoxLock);
    KeLeaveCriticalRegion();
  }
  return v13;
}

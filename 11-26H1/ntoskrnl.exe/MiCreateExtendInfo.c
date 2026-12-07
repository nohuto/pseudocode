/*
 * XREFs of MiCreateExtendInfo
 * Callers:
 *     MiInitializeDataVad
 * Callees:
 *     ?KiAbpPostAcquire@AutoBoost@@YAXPEAX@Z
 *     ExAllocatePoolMm
 *     ExfAcquirePushLockExclusiveEx
 *     ExfTryToWakePushLock
 *     KeAbPostRelease
 *     KeAbPreAcquire
 *     KiCheckForKernelApcDelivery
 *     MmGetCurrentProcessorColor
 */

_DWORD *__fastcall MiCreateExtendInfo(__int64 a1, __int64 a2)
{
  struct _KTHREAD *CurrentThread; // rdi
  unsigned __int64 *v5; // rbx
  AutoBoost *v6; // rax
  void *v7; // rdx
  __int64 v8; // rcx
  AutoBoost *v9; // rsi
  _DWORD *v10; // rsi
  unsigned __int64 v11; // rax
  bool v12; // zf
  int CurrentProcessorColor; // eax
  _DWORD *PoolMm; // rax

  CurrentThread = KeGetCurrentThread();
  --CurrentThread->SpecialApcDisable;
  v5 = (unsigned __int64 *)(a1 + 40);
  v6 = (AutoBoost *)KeAbPreAcquire((struct _KTHREAD *)(a1 + 40), 0LL);
  v9 = v6;
  if ( _interlockedbittestandset64((volatile signed __int32 *)v5, 0LL) )
  {
    ExfAcquirePushLockExclusiveEx(v5, v6, (struct _KTHREAD *)v5);
  }
  if ( v9 )
  {
    if ( (KiAbpGlobalState & 1) != 0 )
    {
      AutoBoost::KiAbpPostAcquire(v9, v7);
    }
    else
    {
      *((_BYTE *)v9 + 10) = 1;
    }
  }
  v10 = *(_DWORD **)(a1 + 32);
  if ( v10 )
  {
    ++v10[2];
LABEL_8:
    v11 = *(_QWORD *)(a2 + 48);
    if ( *(_QWORD *)v10 < v11 )
    {
      *(_QWORD *)v10 = v11;
    }
    if ( (_InterlockedExchangeAdd64((volatile signed __int64 *)v5, 0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
    {
      ExfTryToWakePushLock((volatile signed __int64 *)v5);
    }
    KeAbPostRelease((ULONG_PTR)v5);
    v12 = CurrentThread->SpecialApcDisable++ == -1;
    if ( v12 && ($75CFF6FCE1ED24E07DB953F9BF118585 *)CurrentThread->ApcState.ApcListHead[0].Flink != &CurrentThread->152 )
    {
      KiCheckForKernelApcDelivery();
    }
    return v10;
  }
  CurrentProcessorColor = MmGetCurrentProcessorColor(v8);
  PoolMm = ExAllocatePoolMm(64LL, 16LL, 2017684813LL, CurrentProcessorColor | 0x80000000);
  v10 = PoolMm;
  if ( PoolMm )
  {
    PoolMm[2] = 1;
    *(_QWORD *)PoolMm = _InterlockedCompareExchange64((volatile signed __int64 *)(a1 + 24), -1LL, -1LL);
    *(_QWORD *)(a1 + 32) = PoolMm;
    goto LABEL_8;
  }
  if ( (_InterlockedExchangeAdd64((volatile signed __int64 *)v5, 0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
  {
    ExfTryToWakePushLock((volatile signed __int64 *)v5);
  }
  KeAbPostRelease((ULONG_PTR)v5);
  v12 = CurrentThread->SpecialApcDisable++ == -1;
  if ( v12 && ($75CFF6FCE1ED24E07DB953F9BF118585 *)CurrentThread->ApcState.ApcListHead[0].Flink != &CurrentThread->152 )
  {
    KiCheckForKernelApcDelivery();
  }
  return 0LL;
}

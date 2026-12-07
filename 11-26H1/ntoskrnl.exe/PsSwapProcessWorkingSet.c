/*
 * XREFs of PsSwapProcessWorkingSet
 * Callers:
 *     MmProcessWorkingSetControl
 * Callees:
 *     ExAcquireFastResourceShared
 *     ExfReleasePushLockShared
 *     ExInitializeFastOwnerEntry
 *     ExReleaseFastResourceShared
 *     Feature_ProcesDirectSwap__private_IsEnabledDeviceUsageNoInline
 *     KeAbPostRelease
 *     KiLeaveCriticalRegionUnsafe
 *     memset_0
 *     PspChangeProcessExecutionState
 *     PspChangeProcessExecutionStateLegacy
 *     PspComputeExecutionState
 *     PspInitializeProcessExecutionState
 *     PspLockProcessShared
 *     PspRequestProcessExecutionState
 *     PspRequestProcessExecutionStateLegacy
 */

__int64 __fastcall PsSwapProcessWorkingSet(PEPROCESS Process, char a2)
{
  struct _KTHREAD *CurrentThread; // rsi
  __int64 v5; // rdi
  char v6; // al
  char v7; // dl
  char v8; // al
  unsigned int v9; // eax
  char v10; // dl
  unsigned int v11; // ebx
  ULONG_PTR v13[15]; // [rsp+20h] [rbp-78h] BYREF
  char v14; // [rsp+B0h] [rbp+18h] BYREF

  v14 = 0;
  memset_0(v13, 0, 0x48uLL);
  CurrentThread = KeGetCurrentThread();
  if ( (unsigned int)Feature_ProcesDirectSwap__private_IsEnabledDeviceUsageNoInline() )
  {
    PspInitializeProcessExecutionState(&v14);
    if ( a2 )
    {
      v10 = v14 | 2;
    }
    else
    {
      v10 = v14 & 0xFD;
    }
    --CurrentThread->KernelApcDisable;
    PspRequestProcessExecutionState((__int64)Process, v10, 1, 2);
    v9 = PspChangeProcessExecutionState(Process);
  }
  else
  {
    PspLockProcessShared((__int64)Process, (__int64)CurrentThread);
    v5 = Process[1].Padding[3];
    v6 = 0;
    if ( v5 )
    {
      ExInitializeFastOwnerEntry((__int64)v13);
      ExAcquireFastResourceShared((__int64 *)(v5 + 56), (ULONG_PTR)v13, 1);
      v6 = PspComputeExecutionState(v5);
    }
    v7 = v6 | 2;
    v8 = v6 & 0xFD;
    if ( !a2 )
    {
      v7 = v8;
    }
    PspRequestProcessExecutionStateLegacy((__int64)Process, v7, 1);
    if ( v5 )
    {
      ExReleaseFastResourceShared(v5 + 56, (ULONG_PTR)v13);
    }
    if ( _InterlockedCompareExchange64((volatile signed __int64 *)&Process[1].Header.Lock, 0LL, 17LL) != 17 )
    {
      ExfReleasePushLockShared((unsigned __int64 *)&Process[1]);
    }
    KeAbPostRelease((ULONG_PTR)&Process[1]);
    v9 = PspChangeProcessExecutionStateLegacy(Process);
  }
  v11 = v9;
  KiLeaveCriticalRegionUnsafe((__int64)CurrentThread);
  return v11;
}

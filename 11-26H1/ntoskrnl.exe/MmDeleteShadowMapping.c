/*
 * XREFs of MmDeleteShadowMapping
 * Callers:
 *     KeAllocateProcessorProfileStructures
 *     KiShadowProcessorAllocation
 *     KiUnshadowKernelSectionByAddress
 *     KiUnshadowProcessorAllocation
 * Callees:
 *     ?KiAbpPostAcquire@AutoBoost@@YAXPEAX@Z
 *     __security_check_cookie
 *     ExfAcquirePushLockExclusiveEx
 *     ExfTryToWakePushLock
 *     KeAbPostRelease
 *     KeAbPreAcquire
 *     KiCheckForKernelApcDelivery
 *     KiStackAttachProcess
 *     KiUnstackDetachProcess
 *     memset_0
 *     MiFlushTbList
 *     MiGetPteAddress
 *     MiInitializeTbFlushList
 *     MiInsertTbFlushEntry
 *     MiReadWriteAnyLevelShadowPte
 *     MiVaToFlushVm
 */

__int64 __fastcall MmDeleteShadowMapping(unsigned __int64 a1, unsigned __int64 a2)
{
  unsigned __int64 PteAddress; // rbp
  __int64 v5; // rax
  struct _KTHREAD *CurrentThread; // rsi
  unsigned __int64 v7; // r15
  struct _KPROCESS *Process; // r12
  struct _LIST_ENTRY **v9; // rax
  struct _KLOCK_ENTRIES *v10; // r9
  PEPROCESS v11; // r14
  AutoBoost *v12; // rax
  void *v13; // rdx
  signed __int8 v14; // cf
  AutoBoost *v15; // rdi
  __int64 result; // rax
  _OWORD v18[3]; // [rsp+38h] [rbp-150h] BYREF
  _BYTE v19[208]; // [rsp+70h] [rbp-118h] BYREF

  memset(v18, 0, sizeof(v18));
  memset_0(v19, 0, 0xC8uLL);
  PteAddress = MiGetPteAddress(a1);
  v5 = MiGetPteAddress(a2 + a1 - 1);
  CurrentThread = KeGetCurrentThread();
  v7 = v5;
  Process = CurrentThread->ApcState.Process;
  v9 = MiVaToFlushVm(a1);
  MiInitializeTbFlushList((__int64)v19, (__int64)v9, 20, 8, 1);
  MiInsertTbFlushEntry((__int64)v19, a1 & 0xFFFFFFFFFFFFF000uLL, a2 >> 12, 0);
  v11 = PsInitialSystemProcess;
  if ( Process != PsInitialSystemProcess )
  {
    KiStackAttachProcess(PsInitialSystemProcess, 0, (__int64)v18);
  }
  --CurrentThread->SpecialApcDisable;
  v12 = (AutoBoost *)KeAbPreAcquire((__int64)&qword_140E2DCF0, 0LL, 0LL, v10);
  v14 = _interlockedbittestandset64((volatile signed __int32 *)&qword_140E2DCF0, 0LL);
  v15 = v12;
  if ( v14 )
  {
    ExfAcquirePushLockExclusiveEx(&qword_140E2DCF0, v12, (struct _KTHREAD *)&qword_140E2DCF0);
  }
  if ( v15 )
  {
    if ( (KiAbpGlobalState & 1) != 0 )
    {
      AutoBoost::KiAbpPostAcquire(v15, v13);
    }
    else
    {
      *((_BYTE *)v15 + 10) = 1;
    }
  }
  for ( ; PteAddress <= v7; PteAddress += 8LL )
  {
    MiReadWriteAnyLevelShadowPte(PteAddress, 0, 1, *(__int64 *)&RtlpInterceptorRoutines);
  }
  MiFlushTbList((__int64)v19);
  if ( (_InterlockedExchangeAdd64((volatile signed __int64 *)&qword_140E2DCF0, 0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
  {
    ExfTryToWakePushLock((volatile signed __int64 *)&qword_140E2DCF0);
  }
  KeAbPostRelease((ULONG_PTR)&qword_140E2DCF0);
  result = 1LL;
  if ( CurrentThread->SpecialApcDisable++ == -1 )
  {
    result = (__int64)&CurrentThread->152;
    if ( *(_QWORD *)result != result )
    {
      result = KiCheckForKernelApcDelivery();
    }
  }
  if ( Process != v11 )
  {
    return KiUnstackDetachProcess((__int64)v18, 0);
  }
  return result;
}

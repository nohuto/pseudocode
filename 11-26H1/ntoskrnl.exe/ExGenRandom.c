/*
 * XREFs of ExGenRandom
 * Callers:
 *     ?KiAdaptThreadIdealProcessorForProcessIdealSetChange@@YAXPEAU_KPROCESS@@PEAU_KTHREAD@@PEAU_KAFFINITY_EX@@2PEAE3PEAK@Z
 *     ?KiSetProcessConcurrencyCount@@YAXPEAU_KPROCESS@@T_KI_PROCESS_CONCURRENCY_COUNT@@PEAE@Z
 *     ?KiUpdateProcessConcurrencyCounts@@YAXXZ
 *     CcBcbProfiler
 *     CcInitializeCacheManager
 *     CmpCmdInit
 *     EtwpCovSampCaptureContextStart
 *     EtwpCovSampStrideSamplerInitialize
 *     ExInitializePoolTracker
 *     ExpPoolMgrInitialize
 *     ExpTimerInitialization
 *     IopInitializeInMemoryDumpData
 *     KeSelectNodeForAffinityAndPartition
 *     KeStartThread
 *     MiAddSubRegionEntropy
 *     MiAllocateNewSubAllocatedRegion
 *     MiAssignHalEntropy
 *     MiAssignSystemVa
 *     MiAssignTopLevelRanges
 *     MiBuildDynamicRegion
 *     MiInitializeBootDefaults
 *     MiInitializeKernelStacks
 *     MiInitializeProcessBottomUpEntropy
 *     MiInitializeProcessTopDownEntropy
 *     MiInitializeRelocations
 *     MiInitializeSystemPtes
 *     MiProcessLoadConfigForDriver
 *     MiReserveDriverPtes
 *     MiSelectImageBase
 *     MiSelectImageMapAddress
 *     MiSelectOverflowDllBase
 *     NtQueryInformationProcess
 *     ObInitSystem
 *     PspNotifyThreadCreation
 *     PspPrepareSystemDllInitBlock
 *     PspSetupUserStack
 *     PspTlsInitialize
 *     PspWow64InitThreadGuestx86
 *     RtlHpGlobalsInitialize
 *     RtlInitializeKernelHeapManager
 *     RtlpCreateHeapEncoding
 *     RtlRandom
 *     RtlRandomEx
 *     sub_140729000
 *     sub_1407A4660
 *     sub_140A21D64
 *     sub_140C95040
 * Callees:
 *     KiAcquireSpinLockInstrumented
 *     KiLowerIrqlProcessIrqlFlags
 *     KiRaiseIrqlProcessIrqlFlags
 *     KiReleaseSpinLockInstrumented
 *     KxWaitForSpinLockAndAcquire
 */

__int64 __fastcall ExGenRandom(int a1)
{
  __int64 v1; // rdi
  unsigned __int8 CurrentIrql; // bl
  __int64 v3; // r11
  unsigned int v4; // ecx
  char *v5; // r10
  int v6; // edx
  int v7; // r8d
  __int64 v8; // r9
  __int64 v9; // rcx
  int v10; // edi
  unsigned int v11; // edi
  unsigned int i; // eax
  int v16; // eax
  char *v17; // rcx
  __int64 v18; // rax
  __int64 retaddr; // [rsp+28h] [rbp+0h]

  v1 = a1;
  CurrentIrql = KeGetCurrentIrql();
  if ( CurrentIrql != 2 )
  {
    __writecr8(2uLL);
  }
  if ( KiIrqlFlags )
  {
    KiRaiseIrqlProcessIrqlFlags(CurrentIrql, 2);
  }
  if ( (BYTE6(PerfGlobalGroupMask) & 0x21) == 0 || PopHibernateInProgress )
  {
    if ( _interlockedbittestandset64((volatile signed __int32 *)&ExpLFGRngLock, 0LL) )
    {
      KxWaitForSpinLockAndAcquire((volatile signed __int32 *)&ExpLFGRngLock);
    }
  }
  else
  {
    KiAcquireSpinLockInstrumented((volatile signed __int32 *)&ExpLFGRngLock);
  }
  if ( (_DWORD)v1 == 1 && (v16 = ExpRemainingLeftoverBootRngData) != 0 )
  {
    --ExpRemainingLeftoverBootRngData;
    v10 = ExpLeftoverBootRngData[v16 - 1];
    v17 = (char *)&ExpLeftoverBootRngData[v16 - 1];
    v18 = 4LL;
    do
    {
      *v17++ = 0;
      --v18;
    }
    while ( v18 );
  }
  else
  {
    v3 = 57 * v1;
    v4 = 0;
    v5 = (char *)&ExpLFGRngState + 228 * v1;
    v6 = dword_140EFEF3C[57 * v1];
    v7 = dword_140EFEF3C[57 * v1 + 1];
    if ( v6 != 54 )
    {
      v4 = v6 + 1;
    }
    v8 = v4;
    v9 = 0LL;
    if ( v7 != 54 )
    {
      v9 = (unsigned int)(v7 + 1);
    }
    *(_DWORD *)&v5[4 * v8] -= *(_DWORD *)&v5[4 * v9];
    v10 = *(_DWORD *)&v5[4 * v8];
    dword_140EFEF3C[v3] = v8;
    dword_140EFEF3C[v3 + 1] = v9;
  }
  if ( (BYTE6(PerfGlobalGroupMask) & 1) == 0 || PopHibernateInProgress )
  {
    _InterlockedAnd64(&ExpLFGRngLock, 0LL);
  }
  else
  {
    KiReleaseSpinLockInstrumented(&ExpLFGRngLock, retaddr);
  }
  if ( KiIrqlFlags )
  {
    KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), CurrentIrql);
  }
  __writecr8(CurrentIrql);
  v11 = ExpRNGAuxiliarySeed ^ v10;
  if ( _bittest64(&KeFeatureBits, 0x20u) )
  {
    for ( i = 0; i < 0xA; ++i )
    {
      __asm { rdrand  ecx }
      if ( _CF )
      {
        v11 ^= _ECX;
        return v11;
      }
    }
  }
  return v11;
}

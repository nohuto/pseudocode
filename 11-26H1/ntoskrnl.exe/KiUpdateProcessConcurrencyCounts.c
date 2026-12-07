/*
 * XREFs of ?KiUpdateProcessConcurrencyCounts@@YAXXZ
 * Callers:
 *     ?KiIdealProcessorRebalancerWorker@@YAXPEAX@Z
 * Callees:
 *     ?KiAdaptThreadIdealProcessorForProcessIdealSetChange@@YAXPEAU_KPROCESS@@PEAU_KTHREAD@@PEAU_KAFFINITY_EX@@2PEAE3PEAK@Z
 *     ?KiSelectIdealProcessorSetsForProcess@@YAXPEAU_KPROCESS@@PEAT_KI_PROCESS_CONCURRENCY_COUNT@@PEAU_KAFFINITY_EX@@PEAU_KI_IDEAL_PROCESSOR_SET_BREAKPOINTS@@@Z
 *     ?RtlpCopyAffinityEx@@YAXPEAU_KAFFINITY_EX@@G0@Z
 *     __security_check_cookie
 *     ExAcquireSpinLockExclusiveAtDpcLevel
 *     ExGenRandom
 *     ExpReleaseSpinLockExclusiveFromDpcLevelInstrumented
 *     KeQueryPerformanceCounter
 *     KiLowerIrqlProcessIrqlFlags
 *     KiRaiseIrqlProcessIrqlFlags
 *     KiStackAttachProcess
 *     KiUnstackDetachProcess
 *     memset_0
 *     MmAdjustWorkingSetSizeEx
 *     PsGetNextProcess
 */

void KiUpdateProcessConcurrencyCounts(void)
{
  struct _KPROCESS *i; // rsi
  bool v1; // zf
  LARGE_INTEGER v2; // rax
  unsigned int v3; // r15d
  LARGE_INTEGER v4; // rbx
  unsigned __int64 v5; // r14
  unsigned int j; // r8d
  unsigned int v7; // edx
  unsigned int v8; // ecx
  __int64 v9; // rdi
  __int64 v10; // r11
  __int64 v11; // rcx
  __int64 v12; // r10
  __int64 v13; // rdx
  LONGLONG v14; // rax
  int v15; // edx
  _KI_PROCESS_CONCURRENCY_COUNT *p_ExpectedConcurrencyCount; // r15
  unsigned __int64 LastRebalanceQpc; // r12
  unsigned __int64 v18; // rbx
  unsigned __int8 CurrentIrql; // di
  unsigned __int64 v20; // rax
  union _KI_PROCESS_CONCURRENCY_COUNT v21; // ecx
  union _KI_PROCESS_CONCURRENCY_COUNT v22; // ebx
  _KI_IDEAL_PROCESSOR_ASSIGNMENT_BLOCK *IdealProcessorAssignmentBlock; // r14
  char v24; // r15
  unsigned int *v25; // rcx
  unsigned int *p_ProcessLock; // rcx
  union _KI_PROCESS_CONCURRENCY_COUNT v27; // eax
  _LIST_ENTRY *Flink; // rbx
  unsigned __int8 v29; // [rsp+40h] [rbp-C0h] BYREF
  unsigned __int8 v30[7]; // [rsp+41h] [rbp-BFh] BYREF
  union _KI_PROCESS_CONCURRENCY_COUNT v31; // [rsp+48h] [rbp-B8h] BYREF
  LARGE_INTEGER PerformanceFrequency; // [rsp+50h] [rbp-B0h] BYREF
  _OWORD v33[3]; // [rsp+58h] [rbp-A8h] BYREF
  struct _KAFFINITY_EX v34; // [rsp+90h] [rbp-70h] BYREF
  __int64 retaddr; // [rsp+1D8h] [rbp+D8h]

  for ( i = (struct _KPROCESS *)PsGetNextProcess(0LL); i; i = (struct _KPROCESS *)PsGetNextProcess(i) )
  {
    v1 = i->PerProcessorCycleTimes == 0LL;
    PerformanceFrequency.QuadPart = 0LL;
    if ( !v1 )
    {
      v2 = KeQueryPerformanceCounter(&PerformanceFrequency);
      v3 = KeNumberProcessors_0;
      v4 = v2;
      v5 = 0LL;
      for ( j = 0;
            j < v3;
            v5 += 10000000 * (v12 - v13) / (1000000 * (unsigned __int64)*(unsigned int *)(KiProcessorBlock[v10] + 68)) )
      {
        v7 = (LODWORD(i->PerProcessorCycleTimes) >> 13) & 0x3FFFF;
        _BitScanReverse(&v8, v7);
        v9 = (LODWORD(i->PerProcessorCycleTimes) >> 4) & 0x1FF;
        v10 = j++;
        v31.AllFields = 0;
        v11 = *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(ExSaPageArrays + 8 * v10) + 8LL * (v8 - 2))
                        + 8LL * (v7 ^ (1 << v8))
                        + 8);
        v12 = *(_QWORD *)(v11 + 8 * v9);
        v13 = *(_QWORD *)(v11 + 8 * v9 + 8);
        *(_QWORD *)(v11 + 8 * v9 + 8) = v12;
      }
      v14 = *(_QWORD *)&KeQueryPerformanceCounter(0LL) - v2.QuadPart;
      p_ExpectedConcurrencyCount = &i->IdealProcessorAssignmentBlock->ExpectedConcurrencyCount;
      LastRebalanceQpc = i->LastRebalanceQpc;
      v18 = v14 / 2 + v4.QuadPart;
      i->LastRebalanceQpc = v18;
      if ( (p_ExpectedConcurrencyCount[3].AllFields & 1) == 0 )
      {
        CurrentIrql = KeGetCurrentIrql();
        if ( CurrentIrql != 2 )
        {
          __writecr8(2uLL);
        }
        if ( KiIrqlFlags )
        {
          LOBYTE(v15) = 2;
          KiRaiseIrqlProcessIrqlFlags(CurrentIrql, v15);
        }
        ExAcquireSpinLockExclusiveAtDpcLevel((PEX_SPIN_LOCK)&i->ProcessLock);
        if ( (p_ExpectedConcurrencyCount[3].AllFields & 1) != 0 )
        {
          p_ProcessLock = &i->ProcessLock;
          if ( (BYTE6(PerfGlobalGroupMask[0]) & 1) == 0 || PopHibernateInProgress )
          {
            *p_ProcessLock = 0;
          }
          else
          {
            ExpReleaseSpinLockExclusiveFromDpcLevelInstrumented(p_ProcessLock, retaddr);
          }
          if ( KiIrqlFlags )
          {
            KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), CurrentIrql);
          }
          __writecr8(CurrentIrql);
        }
        else
        {
          v20 = v5 / (10000000 * (v18 - LastRebalanceQpc) / PerformanceFrequency.QuadPart + 1);
          v21.0 = p_ExpectedConcurrencyCount->0;
          if ( (unsigned int)v20 > KeMaximumProcessors )
          {
            v22.AllFields = (KeMaximumProcessors << 18) - 1;
          }
          else
          {
            v22.AllFields = (_DWORD)v20 << 18;
          }
          if ( v22.AllFields < v21.AllFields )
          {
            v22.AllFields = v21.AllFields - ((v21.AllFields - v22.AllFields) >> 4);
          }
          v31.0 = v22.0;
          memset_0(&v34, 0, sizeof(v34));
          IdealProcessorAssignmentBlock = i->IdealProcessorAssignmentBlock;
          v24 = 0;
          v29 = 0;
          v30[0] = 0;
          PerformanceFrequency.QuadPart = 0LL;
          IdealProcessorAssignmentBlock->ExpectedConcurrencyCount = v22;
          if ( IdealProcessorAssignmentBlock->Breakpoints.Low.AllFields > v22.AllFields
            || IdealProcessorAssignmentBlock->Breakpoints.High.AllFields < v22.AllFields )
          {
            *(_QWORD *)&v34.Count = 2097184LL;
            memset_0(&v34.8, 0, sizeof(v34.8));
            KiSelectIdealProcessorSetsForProcess(
              (unsigned __int64)i,
              &v31,
              &v34,
              (struct _KI_IDEAL_PROCESSOR_SET_BREAKPOINTS *)&PerformanceFrequency);
            if ( !KeHeteroSystem )
            {
              v27.AllFields = ExGenRandom(1);
              Flink = i->ThreadListHead.Flink;
              for ( v31.0 = v27.0; Flink != &i->ThreadListHead; Flink = Flink->Flink )
              {
                KiAdaptThreadIdealProcessorForProcessIdealSetChange(
                  i,
                  (struct _KTHREAD *)&Flink[-48].Blink,
                  &IdealProcessorAssignmentBlock->IdealProcessorSets,
                  &v34,
                  &v29,
                  v30,
                  (unsigned int *)&v31);
                v24 |= v30[0];
              }
            }
            RtlpCopyAffinityEx(
              &IdealProcessorAssignmentBlock->IdealProcessorSets,
              IdealProcessorAssignmentBlock->IdealProcessorSets.Size,
              &v34);
            IdealProcessorAssignmentBlock->Breakpoints = (_KI_IDEAL_PROCESSOR_SET_BREAKPOINTS)PerformanceFrequency;
            v24 &= (KiCacheAwareScheduling & 0x10) != 0;
          }
          v25 = &i->ProcessLock;
          if ( (BYTE6(PerfGlobalGroupMask[0]) & 1) == 0 || PopHibernateInProgress )
          {
            *v25 = 0;
          }
          else
          {
            ExpReleaseSpinLockExclusiveFromDpcLevelInstrumented(v25, retaddr);
          }
          if ( KiIrqlFlags )
          {
            KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), CurrentIrql);
          }
          __writecr8(CurrentIrql);
          if ( v24 )
          {
            memset(v33, 0, sizeof(v33));
            KiStackAttachProcess(i, 0, (__int64)v33);
            v29 = 0;
            MmAdjustWorkingSetSizeEx(0xFFFFFFFFFFFFFFFFuLL, 0xFFFFFFFFFFFFFFFFuLL, 0, 0, 0, &v29);
            KiUnstackDetachProcess((__int64)v33, 0);
          }
        }
      }
    }
  }
}

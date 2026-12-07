/*
 * XREFs of ?KiSetProcessConcurrencyCount@@YAXPEAU_KPROCESS@@T_KI_PROCESS_CONCURRENCY_COUNT@@PEAE@Z
 * Callers:
 *     KeSetExpectedConcurrencyCountProcess
 * Callees:
 *     ?KiAdaptThreadIdealProcessorForProcessIdealSetChange@@YAXPEAU_KPROCESS@@PEAU_KTHREAD@@PEAU_KAFFINITY_EX@@2PEAE3PEAK@Z
 *     ?KiSelectIdealProcessorSetsForProcess@@YAXPEAU_KPROCESS@@PEAT_KI_PROCESS_CONCURRENCY_COUNT@@PEAU_KAFFINITY_EX@@PEAU_KI_IDEAL_PROCESSOR_SET_BREAKPOINTS@@@Z
 *     ?RtlpCopyAffinityEx@@YAXPEAU_KAFFINITY_EX@@G0@Z
 *     __security_check_cookie
 *     ExGenRandom
 *     memset_0
 */

void __fastcall KiSetProcessConcurrencyCount(
        struct _KPROCESS *a1,
        union _KI_PROCESS_CONCURRENCY_COUNT a2,
        unsigned __int8 *a3)
{
  _KI_IDEAL_PROCESSOR_ASSIGNMENT_BLOCK *IdealProcessorAssignmentBlock; // rdi
  unsigned __int8 v7; // si
  union _KI_PROCESS_CONCURRENCY_COUNT v8; // eax
  struct _KPROCESS *Flink; // rbx
  unsigned __int8 v10; // [rsp+40h] [rbp-178h] BYREF
  unsigned __int8 v11[7]; // [rsp+41h] [rbp-177h] BYREF
  union _KI_PROCESS_CONCURRENCY_COUNT v12; // [rsp+48h] [rbp-170h] BYREF
  struct _KI_IDEAL_PROCESSOR_SET_BREAKPOINTS v13; // [rsp+50h] [rbp-168h] BYREF
  struct _KAFFINITY_EX v14; // [rsp+60h] [rbp-158h] BYREF

  v12.0 = a2.0;
  memset_0(&v14.8, 0, sizeof(v14.8));
  IdealProcessorAssignmentBlock = a1->IdealProcessorAssignmentBlock;
  v7 = 0;
  v11[0] = 0;
  v10 = 0;
  v13 = 0LL;
  IdealProcessorAssignmentBlock->ExpectedConcurrencyCount = a2;
  if ( IdealProcessorAssignmentBlock->Breakpoints.Low.AllFields > a2.AllFields
    || IdealProcessorAssignmentBlock->Breakpoints.High.AllFields < a2.AllFields )
  {
    *(_QWORD *)&v14.Count = 2097184LL;
    memset_0(&v14.8, 0, sizeof(v14.8));
    KiSelectIdealProcessorSetsForProcess((unsigned __int64)a1, &v12, &v14, &v13);
    if ( !KeHeteroSystem )
    {
      v8.AllFields = ExGenRandom(1);
      Flink = (struct _KPROCESS *)a1->ThreadListHead.Flink;
      for ( v12.0 = v8.0;
            Flink != (struct _KPROCESS *)&a1->ThreadListHead;
            Flink = *(struct _KPROCESS **)&Flink->Header.Lock )
      {
        KiAdaptThreadIdealProcessorForProcessIdealSetChange(
          a1,
          (struct _KTHREAD *)&Flink[-2].ActiveGroupsMask,
          &IdealProcessorAssignmentBlock->IdealProcessorSets,
          &v14,
          v11,
          &v10,
          (unsigned int *)&v12);
        v7 |= v10;
      }
    }
    RtlpCopyAffinityEx(
      &IdealProcessorAssignmentBlock->IdealProcessorSets,
      IdealProcessorAssignmentBlock->IdealProcessorSets.Size,
      &v14);
    IdealProcessorAssignmentBlock->Breakpoints = v13;
    v7 &= (KiCacheAwareScheduling & 0x10) != 0;
  }
  *a3 = v7;
}

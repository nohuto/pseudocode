/*
 * XREFs of KeSelectInitialIdealProcessorForThread
 * Callers:
 *     KeStartThread
 *     PspAllocateThread
 * Callees:
 *     KeSelectIdealProcessor
 */

__int64 __fastcall KeSelectInitialIdealProcessorForThread(_KPROCESS *a1, __int64 a2)
{
  _KI_IDEAL_PROCESSOR_ASSIGNMENT_BLOCK *IdealProcessorAssignmentBlock; // r8
  __int64 v3; // rcx
  unsigned __int64 v4; // r9
  unsigned __int64 v6; // [rsp+30h] [rbp+8h] BYREF

  IdealProcessorAssignmentBlock = a1->IdealProcessorAssignmentBlock;
  v3 = *(unsigned __int16 *)(a2 + 8);
  if ( (unsigned __int16)v3 >= IdealProcessorAssignmentBlock->IdealProcessorSets.Count )
  {
    v4 = 0LL;
  }
  else
  {
    v4 = IdealProcessorAssignmentBlock->IdealProcessorSets.Bitmap[v3];
  }
  v6 = v4;
  return KeSelectIdealProcessor((_GROUP_AFFINITY *)a2, &IdealProcessorAssignmentBlock->ThreadSeed[v3], (__int64)&v6, 1u);
}

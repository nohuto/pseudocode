/*
 * XREFs of ?IsHighPriorityProcess@DXGPROCESS@@QEBA_NXZ
 * Callers:
 *     ?AddCommitment@VIDMM_PROCESS@@QEAAXPEAUVIDMM_DEVICE_COMMITMENT_INFO@@KPEAUVIDMM_SEGMENT_BASE@@_NPEBUVIDMM_GLOBAL_ALLOC@@@Z
 *     ?AssignProcessBudget@VIDMM_GLOBAL@@QEAAXPEAUVIDMM_BUDGET_STATE@@PEAUVIDMM_SEGMENT_GROUP_STATE@@PEAUVIDMM_PROCESS_ADAPTER_INFO@@_K@Z
 *     ?HandleTrimWnf@VIDMM_GLOBAL@@QEAAX_N@Z
 *     UpdateAllocationPriorityCB
 *     UpdateProcessStatusBudgetingInfo
 * Callees:
 *     ?IsForegroundProcess@DXGPROCESS@@QEBA_NXZ
 */

char __fastcall DXGPROCESS::IsHighPriorityProcess(DXGPROCESS *this)
{
  bool IsForegroundProcess; // al
  char v2; // cl

  if ( (*((_DWORD *)this + 102) & 4) != 0 )
  {
    return 1;
  }
  IsForegroundProcess = DXGPROCESS::IsForegroundProcess(this);
  v2 = 0;
  if ( IsForegroundProcess )
  {
    return 1;
  }
  return v2;
}

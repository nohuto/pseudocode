/*
 * XREFs of ?CanBePromoted@VIDMM_PROCESS_BUDGET_STATE@@QEAA_NXZ
 * Callers:
 *     ?AddCommitment@VIDMM_PROCESS@@QEAAXPEAUVIDMM_DEVICE_COMMITMENT_INFO@@KPEAUVIDMM_SEGMENT_BASE@@_NPEBUVIDMM_GLOBAL_ALLOC@@@Z
 *     ?AssignProcessBudget@VIDMM_GLOBAL@@QEAAXPEAUVIDMM_BUDGET_STATE@@PEAUVIDMM_SEGMENT_GROUP_STATE@@PEAUVIDMM_PROCESS_ADAPTER_INFO@@_K@Z
 *     UpdateAllocationPriorityCB
 * Callees:
 *     <none>
 */

bool __fastcall VIDMM_PROCESS_BUDGET_STATE::CanBePromoted(VIDMM_PROCESS_BUDGET_STATE *this)
{
  if ( *((_QWORD *)this + 36) || *((_QWORD *)this + 35) )
  {
    return 1;
  }
  if ( *((_QWORD *)this + 32) || *((_QWORD *)this + 33) || *((_QWORD *)this + 34) )
  {
    return *((_QWORD *)this + 25) < *((_QWORD *)this + 3);
  }
  return 0;
}

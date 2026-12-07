/*
 * XREFs of VidMmiShouldChargeAllocationAgainstBudget
 * Callers:
 *     ?CleanupAllocationCommitment@VIDMM_DEVICE@@QEAAXPEAUVIDMM_ALLOC@@@Z
 *     ?Evict@VIDMM_GLOBAL@@QEAAXPEAVVIDMM_DEVICE@@PEAPEAUVIDMM_MULTI_ALLOC@@IKPEA_K@Z
 *     ?MakeResident@VIDMM_GLOBAL@@QEAAJPEAUVIDMM_PAGING_QUEUE@@PEAPEAUVIDMM_MULTI_ALLOC@@_KKPEA_K3@Z
 *     ?NotifyAllocationEvicted@VIDMM_DEVICE@@QEAAXPEAUVIDMM_ALLOC@@@Z
 *     ?NotifyAllocationResident@VIDMM_DEVICE@@QEAAXPEAUVIDMM_ALLOC@@@Z
 * Callees:
 *     <none>
 */

bool __fastcall VidMmiShouldChargeAllocationAgainstBudget(__int64 **a1)
{
  __int64 v1; // r8
  bool result; // al
  __int64 v3; // rcx

  v1 = **a1;
  result = 1;
  if ( (*(_DWORD *)(v1 + 24) & 1) != 0 )
  {
    v3 = a1[1][1];
    if ( g_Feature_IntelligentCarveout )
    {
      return *(_QWORD *)(v3 + 360) == **(_QWORD **)(v1 + 352);
    }
    else
    {
      return *(_QWORD *)(v3 + 336) == **(_QWORD **)(v1 + 344);
    }
  }
  return result;
}

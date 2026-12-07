/*
 * XREFs of ?RepairPendingResourceCB@VIDMM_SEGMENT@@SA_NPEAUVIDMM_PHYSICAL_ALLOC_LEGACY@@PEA_K@Z
 * Callers:
 *     ?RollbackPlacementOfPendingResources@VIDMM_LINEAR_POOL@@QEAAX_K0W4VIDMM_DEFRAGMENT_DIRECTION@@P6A_NPEAUVIDMM_PHYSICAL_ALLOC_LEGACY@@PEA_K@Z@Z
 * Callees:
 *     <none>
 */

bool __fastcall VIDMM_SEGMENT::RepairPendingResourceCB(struct VIDMM_PHYSICAL_ALLOC_LEGACY *a1, unsigned __int64 *a2)
{
  bool result; // al

  if ( !a1 || !*((_QWORD *)a1 + 17) )
  {
    return 0;
  }
  *a2 = *((_QWORD *)a1 + 10);
  result = 1;
  *((_QWORD *)a1 + 15) = 0LL;
  *((_QWORD *)a1 + 17) = 0LL;
  return result;
}

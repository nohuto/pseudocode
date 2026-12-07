/*
 * XREFs of ?ExpLookasideMgrAllocatePoolOnNode@@YAPEAXK_K@Z
 * Callers:
 *     ?ExpLookasideMgrComputeWorkerSetAffinity@@YAJPEAU_EXP_LOOKASIDE_MGR_WORKER_SET@@G@Z
 *     ?ExpLookasideMgrWorkerSetAllocate@@YAJPEAU_EXP_LOOKASIDE_MGR_WORKER_SET@@PEAU_EXP_LOOKASIDE_MGR@@KK@Z
 * Callees:
 *     ExAllocatePool3
 */

PVOID __fastcall ExpLookasideMgrAllocatePoolOnNode(int a1, SIZE_T a2)
{
  POOL_EXTENDED_PARAMETER v3; // [rsp+30h] [rbp-18h] BYREF

  v3 = 0LL;
  *(_BYTE *)&v3.0 = 3;
  *(_QWORD *)&v3.0 |= 0x100uLL;
  v3.PreferredNode = a1 | 0x80000000;
  return ExAllocatePool3(POOL_FLAG_NON_PAGED, a2, 'mlal', &v3, 1u);
}

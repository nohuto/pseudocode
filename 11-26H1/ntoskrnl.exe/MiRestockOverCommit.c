/*
 * XREFs of MiRestockOverCommit
 * Callers:
 *     ?SmStUnmapVirtualRegion@?$SMKM_STORE@USM_TRAITS@@@@SAXPEAU1@KKKPEAXK@Z
 *     MiAddPageToInsertList
 *     MiIncreaseCommitLimits
 *     MiReleaseNonPagedResources
 *     MiReleaseWriteInProgressCharges
 *     MiRemoveLockedPageCharge
 *     MiRemoveLockedPageChargeAndDecRef
 *     MiReturnCommit
 *     SmAcquireReleaseCharges
 * Callees:
 *     <none>
 */

unsigned __int64 __fastcall MiRestockOverCommit(__int64 a1, unsigned __int64 a2)
{
  unsigned __int64 v2; // r8
  unsigned __int64 v3; // rax

  v2 = *(_QWORD *)(a1 + 17288);
  if ( v2 )
  {
    v3 = a2;
    if ( a2 > v2 )
    {
      v3 = *(_QWORD *)(a1 + 17288);
    }
    *(_QWORD *)(a1 + 17288) = v2 - v3;
    a2 -= v3;
  }
  return a2;
}

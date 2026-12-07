/*
 * XREFs of NtOfsFreeReadContext
 * Callers:
 *     DeallocateLocalIndexCcb
 *     NtfsClearAndVerifyQuotaIndex
 *     NtfsCommonClose
 *     NtfsDeleteCcb
 *     NtfsDeleteQuotaIndices
 *     NtfsDeleteUnusedIds
 *     NtfsFsQuotaQueryInfo
 *     NtfsGetNextViewEntry
 *     NtfsQueryDirectory
 *     NtfsQueryFileLayout
 *     NtfsQueryFsControlInfo
 *     NtfsQueryViewIndex
 *     NtfsRepairObjectId
 *     NtfsVerifyOwnerIndex
 *     NtOfsLookupSecurityDescriptorInIndex
 * Callees:
 *     <none>
 */

void __fastcall NtOfsFreeReadContext(_QWORD *P)
{
  char *v2; // rcx
  _QWORD *v3; // rcx

  v2 = (char *)P[47];
  if ( v2 && v2 != (char *)P + 388 )
  {
    ExFreePoolWithTag(v2, 0);
  }
  v3 = (_QWORD *)P[12];
  if ( v3 != P + 14 )
  {
    ExFreePoolWithTag(v3, 0);
  }
  ExFreePoolWithTag(P, 0);
}

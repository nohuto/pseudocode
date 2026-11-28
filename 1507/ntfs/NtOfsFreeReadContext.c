/*
 * XREFs of NtOfsFreeReadContext @ 0x1C00F3EF8
 * Callers:
 *     NtfsRepairObjectId @ 0x1C003AD80 (NtfsRepairObjectId.c)
 *     NtfsQueryFileLayout @ 0x1C008CDA8 (NtfsQueryFileLayout.c)
 *     NtfsQueryDirectory @ 0x1C00C6420 (NtfsQueryDirectory.c)
 *     NtfsCommonClose @ 0x1C00C8E30 (NtfsCommonClose.c)
 *     NtfsDeleteCcb @ 0x1C00DBE24 (NtfsDeleteCcb.c)
 *     NtOfsLookupSecurityDescriptorInIndex @ 0x1C00F3CB8 (NtOfsLookupSecurityDescriptorInIndex.c)
 *     NtfsQueryViewIndex @ 0x1C011B738 (NtfsQueryViewIndex.c)
 *     NtfsGetNextViewEntry @ 0x1C011C2C4 (NtfsGetNextViewEntry.c)
 *     NtfsClearAndVerifyQuotaIndex @ 0x1C01912C0 (NtfsClearAndVerifyQuotaIndex.c)
 *     NtfsDeleteQuotaIndices @ 0x1C0191A14 (NtfsDeleteQuotaIndices.c)
 *     NtfsDeleteUnusedIds @ 0x1C0191F7C (NtfsDeleteUnusedIds.c)
 *     NtfsFsQuotaQueryInfo @ 0x1C019264C (NtfsFsQuotaQueryInfo.c)
 *     NtfsVerifyOwnerIndex @ 0x1C0195288 (NtfsVerifyOwnerIndex.c)
 *     NtfsQueryFsControlInfo @ 0x1C01E4158 (NtfsQueryFsControlInfo.c)
 * Callees:
 *     <none>
 */

void __fastcall NtOfsFreeReadContext(_QWORD *a1)
{
  char *v2; // rcx
  _QWORD *v3; // rcx

  v2 = (char *)a1[47];
  if ( v2 && v2 != (char *)a1 + 388 )
    ExFreePoolWithTag(v2, 0);
  v3 = (_QWORD *)a1[12];
  if ( v3 != a1 + 14 )
    ExFreePoolWithTag(v3, 0);
  ExFreePoolWithTag(a1, 0);
}

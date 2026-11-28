/*
 * XREFs of NtfsRestartRemoveAttribute @ 0x1C00AFC8C
 * Callers:
 *     DoAction @ 0x1C0092FF0 (DoAction.c)
 *     NtfsDeleteAttributeRecord @ 0x1C00B1174 (NtfsDeleteAttributeRecord.c)
 *     NtfsCreateAttributeWithValue @ 0x1C00B1468 (NtfsCreateAttributeWithValue.c)
 *     NtfsCreateAttributeWithAllocation @ 0x1C00DD5C8 (NtfsCreateAttributeWithAllocation.c)
 *     NtfsSetTotalAllocatedField @ 0x1C00E91B0 (NtfsSetTotalAllocatedField.c)
 *     MoveAttributeToOwnRecord @ 0x1C00FC51C (MoveAttributeToOwnRecord.c)
 *     NtfsMergeFileRecords @ 0x1C015ED30 (NtfsMergeFileRecords.c)
 *     NtfsRedoAttribute @ 0x1C0160414 (NtfsRedoAttribute.c)
 *     NtfsRepairSwapAttributes @ 0x1C01A3398 (NtfsRepairSwapAttributes.c)
 * Callees:
 *     <none>
 */

void *__fastcall NtfsRestartRemoveAttribute(__int64 a1, unsigned int a2)
{
  __int64 v2; // r9

  v2 = a1 + a2;
  *(_DWORD *)(a1 + 24) -= *(_DWORD *)(v2 + 4);
  if ( (*(_BYTE *)(v2 + 22) & 1) != 0 )
    --*(_WORD *)(a1 + 18);
  return memmove((void *)(a1 + a2), (const void *)(v2 + *(unsigned int *)(v2 + 4)), *(_DWORD *)(a1 + 24) - a2);
}

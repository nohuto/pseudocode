/*
 * XREFs of NtfsAddStructToRollbackList @ 0x1C00A5E18
 * Callers:
 *     TxfClearTxfDataAttribute @ 0x1C0044214 (TxfClearTxfDataAttribute.c)
 *     NtfsDeleteFcb @ 0x1C00A57E0 (NtfsDeleteFcb.c)
 *     NtfsAddLink @ 0x1C00B00E8 (NtfsAddLink.c)
 *     TxfUpdateTxfDataAttributeMembers @ 0x1C0114B78 (TxfUpdateTxfDataAttributeMembers.c)
 *     NtfsCreateReparsePointInternal @ 0x1C015E308 (NtfsCreateReparsePointInternal.c)
 *     NtfsDeleteReparsePointInternal @ 0x1C015E478 (NtfsDeleteReparsePointInternal.c)
 *     NtfsGrowStandardInformation @ 0x1C015E898 (NtfsGrowStandardInformation.c)
 *     NtfsRenameAttributePriv @ 0x1C0160810 (NtfsRenameAttributePriv.c)
 *     NtfsDeleteReparsePoint @ 0x1C017956C (NtfsDeleteReparsePoint.c)
 *     NtfsSetReparsePoint @ 0x1C0188250 (NtfsSetReparsePoint.c)
 *     NtfsUpdateFileQuota @ 0x1C01949A0 (NtfsUpdateFileQuota.c)
 *     TxfAddLink @ 0x1C01A9DD4 (TxfAddLink.c)
 *     TxfChangeReparsePoint @ 0x1C01AB5F8 (TxfChangeReparsePoint.c)
 *     TxfDeleteFile @ 0x1C01ADDB4 (TxfDeleteFile.c)
 *     TxfModifySecurity @ 0x1C01B10BC (TxfModifySecurity.c)
 *     TxfRemoveLink @ 0x1C01B44B0 (TxfRemoveLink.c)
 *     TxfAddTxfDataAttributeInternal @ 0x1C01BDED4 (TxfAddTxfDataAttributeInternal.c)
 *     TxfInsertViewIsoEntry @ 0x1C01C1630 (TxfInsertViewIsoEntry.c)
 *     TxfDoAddRemoveNameWork @ 0x1C01C973C (TxfDoAddRemoveNameWork.c)
 *     TxfTransWriteLogArray @ 0x1C01DAD88 (TxfTransWriteLogArray.c)
 * Callees:
 *     ExAllocateFromNPagedLookasideList @ 0x1C0003890 (ExAllocateFromNPagedLookasideList.c)
 *     ExFreeToNPagedLookasideList @ 0x1C0004B80 (ExFreeToNPagedLookasideList.c)
 *     NtfsAddPreallocatedStructToRollbackList @ 0x1C0025230 (NtfsAddPreallocatedStructToRollbackList.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0026380 (NtfsStatusTraceAndDebugInternal.c)
 */

_WORD *__fastcall NtfsAddStructToRollbackList(__int64 a1, __int16 a2, __int64 a3, int a4)
{
  _WORD *v7; // rbx
  _QWORD *i; // rax

  v7 = 0LL;
  for ( i = *(_QWORD **)(a1 + 240); i != (_QWORD *)(a1 + 240); i = (_QWORD *)*i )
  {
    if ( i[2] == a3 )
    {
      v7 = i - 1;
      break;
    }
  }
  if ( !v7 && a4 )
  {
    v7 = ExAllocateFromNPagedLookasideList(&NtfsRollbackStructLookasideList);
    NtfsAddPreallocatedStructToRollbackList(a1, a2, a3, v7);
  }
  return v7;
}

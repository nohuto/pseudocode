/*
 * XREFs of NtfsAddPagingIoToFcb @ 0x14013A060
 * Callers:
 *     TxfOverwriteAttribute @ 0x1400FC750 (TxfOverwriteAttribute.c)
 *     TxfRedoMoveAttr @ 0x14010D92C (TxfRedoMoveAttr.c)
 *     TxfRedoRenameStream @ 0x14010EFEC (TxfRedoRenameStream.c)
 *     TxfUndoMoveAttr @ 0x140112DD0 (TxfUndoMoveAttr.c)
 *     NtfsInitializeClusterAllocation @ 0x14013A104 (NtfsInitializeClusterAllocation.c)
 *     TxfUndoRenameStream @ 0x1401EB200 (TxfUndoRenameStream.c)
 *     TxfUndoCreateAttr @ 0x1401EBFC8 (TxfUndoCreateAttr.c)
 *     TxfInitializeTopsStream @ 0x1401F5C74 (TxfInitializeTopsStream.c)
 *     TxfTransSetAttrSizes @ 0x140241530 (TxfTransSetAttrSizes.c)
 *     NtfsInitializeUsnJournal @ 0x140264FAC (NtfsInitializeUsnJournal.c)
 * Callees:
 *     NtfsAllocateEresourcePriv @ 0x1400255D0 (NtfsAllocateEresourcePriv.c)
 */

void __fastcall NtfsAddPagingIoToFcb(__int64 a1, __int64 a2, char a3)
{
  _WORD *v6; // rax
  struct _ERESOURCE *EresourcePriv; // rdi
  __int64 i; // rcx
  __int64 v9; // rax

  if ( !*(_QWORD *)(a2 + 112) )
  {
    v6 = *(_WORD **)(a2 + 104);
    if ( *v6 == 1859 )
      EresourcePriv = (struct _ERESOURCE *)(v6 + 140);
    else
      EresourcePriv = NtfsAllocateEresourcePriv();
    if ( a3 )
    {
      ExAcquireResourceExclusiveLite(EresourcePriv, 1u);
      for ( i = 0LL; (unsigned int)i < 2; i = (unsigned int)(i + 1) )
      {
        v9 = *(_QWORD *)(8 * i + a1 + 48);
        if ( !v9 || v9 == a2 )
        {
          *(_QWORD *)(8 * i + a1 + 48) = a2;
          break;
        }
      }
    }
    *(_QWORD *)(a2 + 112) = EresourcePriv;
  }
}

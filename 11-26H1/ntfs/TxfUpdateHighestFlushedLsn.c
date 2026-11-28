/*
 * XREFs of TxfUpdateHighestFlushedLsn @ 0x14004135C
 * Callers:
 *     TxfTransWriteLogArray @ 0x140196C34 (TxfTransWriteLogArray.c)
 *     TxfStartRm @ 0x1401E20EC (TxfStartRm.c)
 *     TxfRollforwardRedo @ 0x14023E538 (TxfRollforwardRedo.c)
 *     TxfRollforwardUndo @ 0x1402A322C (TxfRollforwardUndo.c)
 * Callees:
 *     <none>
 */

void __fastcall TxfUpdateHighestFlushedLsn(__int64 a1, const CLFS_LSN *a2)
{
  unsigned __int16 v4; // di
  __int64 i; // rcx

  ExAcquireFastMutex(*(PFAST_MUTEX *)(a1 + 8912));
  if ( ClfsLsnGreater(a2, (const CLFS_LSN *)(a1 + 8920)) )
  {
    *(CLFS_LSN *)(a1 + 8920) = *a2;
    v4 = *(_WORD *)(a1 + 8906);
    for ( i = v4; !ClfsLsnGreater((const CLFS_LSN *)(a1 + 16 * i + 720), a2) && v4 != *(_WORD *)(a1 + 8904); i = v4 )
      v4 = (v4 + 1) & 0x1FF;
    *(_WORD *)(a1 + 8906) = v4;
  }
  ExReleaseFastMutex(*(PFAST_MUTEX *)(a1 + 8912));
}

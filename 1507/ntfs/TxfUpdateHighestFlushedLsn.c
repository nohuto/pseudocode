/*
 * XREFs of TxfUpdateHighestFlushedLsn @ 0x1C0023EC0
 * Callers:
 *     TxfRollforwardRedo @ 0x1C0115AD0 (TxfRollforwardRedo.c)
 *     TxfStartRm @ 0x1C0117AD8 (TxfStartRm.c)
 *     TxfRollforwardUndo @ 0x1C011A48C (TxfRollforwardUndo.c)
 *     TxfTransWriteLogArray @ 0x1C01DAD88 (TxfTransWriteLogArray.c)
 * Callees:
 *     <none>
 */

void __fastcall TxfUpdateHighestFlushedLsn(__int64 a1, const CLFS_LSN *a2)
{
  unsigned __int16 v4; // di
  __int64 i; // rax

  ExAcquireFastMutex(*(PFAST_MUTEX *)(a1 + 8912));
  if ( ClfsLsnGreater(a2, (const CLFS_LSN *)(a1 + 8920)) )
  {
    *(CLFS_LSN *)(a1 + 8920) = *a2;
    v4 = *(_WORD *)(a1 + 8906);
    for ( i = v4; !ClfsLsnGreater((const CLFS_LSN *)(16 * i + a1 + 720), a2) && v4 != *(_WORD *)(a1 + 8904); i = v4 )
      v4 = (v4 + 513) % 512;
    *(_WORD *)(a1 + 8906) = v4;
  }
  ExReleaseFastMutex(*(PFAST_MUTEX *)(a1 + 8912));
}

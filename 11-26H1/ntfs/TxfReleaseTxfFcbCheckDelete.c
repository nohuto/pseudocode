/*
 * XREFs of TxfReleaseTxfFcbCheckDelete @ 0x1400395E4
 * Callers:
 *     TxfActOnAllDirtyFilesInRm @ 0x14023DF58 (TxfActOnAllDirtyFilesInRm.c)
 *     TxfActOnFile @ 0x140256238 (TxfActOnFile.c)
 * Callees:
 *     TxfDeleteTxfFcb @ 0x140257244 (TxfDeleteTxfFcb.c)
 */

void __fastcall TxfReleaseTxfFcbCheckDelete(PVOID *a1)
{
  _QWORD *v1; // rax
  _QWORD *v3; // rax

  v1 = *a1;
  if ( !*((_WORD *)*a1 + 8) && !v1[4] )
  {
    ExAcquireFastMutexUnsafe((PFAST_MUTEX)(*(_QWORD *)(v1[5] + 16LL) + 6176LL));
    v3 = *a1;
    if ( *((_WORD *)*a1 + 8) || v3[4] )
    {
      ExReleaseFastMutexUnsafe((PFAST_MUTEX)(*(_QWORD *)(v3[5] + 16LL) + 6176LL));
    }
    else
    {
      TxfDeleteTxfFcb(*a1);
      *a1 = 0LL;
    }
  }
  if ( *a1 )
    ExReleaseResourceLite(*((PERESOURCE *)*a1 + 17));
}

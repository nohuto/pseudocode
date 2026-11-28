/*
 * XREFs of TxfReferenceTxfVscbForDefaultReader @ 0x1C01D4EC4
 * Callers:
 *     TxfCheckForDefaultReader @ 0x1C0047F90 (TxfCheckForDefaultReader.c)
 *     TxfSetupTransactionContextFromCcb @ 0x1C00D1F10 (TxfSetupTransactionContextFromCcb.c)
 * Callees:
 *     TxfCreateTxfFoForDefaultReader @ 0x1C00405E4 (TxfCreateTxfFoForDefaultReader.c)
 */

__int64 __fastcall TxfReferenceTxfVscbForDefaultReader(__int64 a1, __int64 a2, __int64 a3)
{
  _QWORD *v3; // rax
  __int64 v5; // rbx
  __int64 v6; // rax

  v3 = *(_QWORD **)(a1 + 112);
  if ( (!v3 || *(_QWORD *)(a2 + 40) != *v3 + 16LL) && (!*(_QWORD *)(a2 + 32) || *(_DWORD *)(a1 + 4) != 160) )
    goto LABEL_11;
  v5 = *(_QWORD *)(a1 + 56);
  if ( !v5 )
    goto LABEL_16;
  do
  {
    if ( !*(_WORD *)(v5 + 304) )
      break;
    v5 = *(_QWORD *)(v5 + 32);
  }
  while ( v5 );
  if ( !v5 )
    goto LABEL_16;
  if ( (*(_DWORD *)(v5 + 8) & 0x8000) == 0 && *(_DWORD *)(a1 + 4) != 160 )
LABEL_11:
    v5 = 0LL;
  if ( !v5 )
    goto LABEL_16;
  if ( (*(_BYTE *)(v5 + 8) & 1) != 0 )
    v5 = 0LL;
  if ( !v5 )
  {
LABEL_16:
    if ( !*(_QWORD *)(a2 + 32) || *(_DWORD *)(a1 + 4) != 160 )
      return v5;
  }
  if ( a3 && !*(_QWORD *)(a3 + 80) )
    *(_QWORD *)(a3 + 80) = TxfCreateTxfFoForDefaultReader();
  if ( v5 )
  {
    _InterlockedIncrement((volatile signed __int32 *)(v5 + 4));
    if ( a3 )
    {
      ExAcquireFastMutex(*(PFAST_MUTEX *)(*(_QWORD *)(a3 + 80) + 40LL));
      v6 = *(_QWORD *)(a3 + 80);
      if ( !*(_QWORD *)(v6 + 8) )
        *(_QWORD *)(v6 + 8) = v5;
      ++*(_DWORD *)(*(_QWORD *)(a3 + 80) + 36LL);
      ExReleaseFastMutex(*(PFAST_MUTEX *)(*(_QWORD *)(a3 + 80) + 40LL));
    }
  }
  return v5;
}

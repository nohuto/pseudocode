/*
 * XREFs of TxfReferenceTxfVscbForDefaultReader @ 0x140122040
 * Callers:
 *     TxfCheckForDefaultReader @ 0x1401217E0 (TxfCheckForDefaultReader.c)
 *     NtfsQueryNameInfo @ 0x1401235B0 (NtfsQueryNameInfo.c)
 *     TxfSetupTransactionContextFromCcb @ 0x140126170 (TxfSetupTransactionContextFromCcb.c)
 *     NtfsFillStandardInfo @ 0x1401276D0 (NtfsFillStandardInfo.c)
 *     NtfsFillStandardLinkInfo @ 0x140161F40 (NtfsFillStandardLinkInfo.c)
 *     NtfsQueryStatInfo @ 0x1401AC7E0 (NtfsQueryStatInfo.c)
 * Callees:
 *     TxfCreateTxfFoForDefaultReader @ 0x14012214C (TxfCreateTxfFoForDefaultReader.c)
 */

__int64 __fastcall TxfReferenceTxfVscbForDefaultReader(__int64 a1, __int64 a2, __int64 a3)
{
  _QWORD *v3; // rax
  __int64 i; // rbx
  __int64 v7; // rax

  v3 = *(_QWORD **)(a1 + 112);
  if ( v3 && *(_QWORD *)(a2 + 40) == *v3 + 16LL || *(_QWORD *)(a2 + 32) && *(_DWORD *)(a1 + 4) == 160 )
  {
    for ( i = *(_QWORD *)(a1 + 56); i; i = *(_QWORD *)(i + 32) )
    {
      if ( !*(_WORD *)(i + 304) )
      {
        if ( (*(_DWORD *)(i + 8) & 0x8000) == 0 && *(_DWORD *)(a1 + 4) != 160 )
          i = 0LL;
        if ( !i )
          break;
        if ( (*(_DWORD *)(i + 8) & 1) == 0 )
          goto LABEL_8;
        goto LABEL_14;
      }
    }
  }
  else
  {
LABEL_14:
    i = 0LL;
  }
  if ( *(_QWORD *)(a2 + 32) && *(_DWORD *)(a1 + 4) == 160 )
  {
LABEL_8:
    if ( a3 && !*(_QWORD *)(a3 + 80) )
      *(_QWORD *)(a3 + 80) = TxfCreateTxfFoForDefaultReader(a1, a2, 160LL);
    if ( i )
    {
      _InterlockedIncrement((volatile signed __int32 *)(i + 4));
      if ( a3 )
      {
        ExAcquireFastMutex(*(PFAST_MUTEX *)(*(_QWORD *)(a3 + 80) + 40LL));
        v7 = *(_QWORD *)(a3 + 80);
        if ( !*(_QWORD *)(v7 + 8) )
          *(_QWORD *)(v7 + 8) = i;
        ++*(_DWORD *)(*(_QWORD *)(a3 + 80) + 36LL);
        ExReleaseFastMutex(*(PFAST_MUTEX *)(*(_QWORD *)(a3 + 80) + 40LL));
      }
    }
  }
  return i;
}

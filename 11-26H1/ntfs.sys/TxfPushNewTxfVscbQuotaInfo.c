/*
 * XREFs of TxfPushNewTxfVscbQuotaInfo
 * Callers:
 *     TxfCheckQuotaForTopsAllocation
 * Callees:
 *     TxfDereferenceTxfQuotaControlBlock
 *     TxfInitializeTxfQuotaControlBlock
 */

void __fastcall TxfPushNewTxfVscbQuotaInfo(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v6; // rbx
  __int64 *v7; // rax
  __int64 v8; // rcx
  _QWORD *v9; // rdi

  v6 = 0LL;
  ExAcquireFastMutexUnsafe((PFAST_MUTEX)(a1 + 6312));
  v7 = *(__int64 **)(a2 + 296);
  if ( v7 )
  {
    v8 = *v7;
    if ( !*v7 )
    {
      goto LABEL_5;
    }
    if ( *(_QWORD *)(v8 + 8) == a3 )
    {
      goto LABEL_18;
    }
    if ( !v8 )
    {
LABEL_5:
      if ( !a3 )
      {
        goto LABEL_18;
      }
    }
    if ( !v7[1] && !v7[2] )
    {
      if ( *v7 )
      {
        TxfDereferenceTxfQuotaControlBlock(a1, *v7, 1);
        **(_QWORD **)(a2 + 296) = 0LL;
      }
      v9 = *(_QWORD **)(a2 + 296);
      *(_QWORD *)(a2 + 296) = v9[3];
      goto LABEL_15;
    }
  }
  else if ( !a3 )
  {
    goto LABEL_18;
  }
  v9 = ExAllocateFromLookasideListEx(&TxfVscbQuotaInfoLookasideList);
LABEL_15:
  if ( a3 )
  {
    v6 = TxfInitializeTxfQuotaControlBlock(v8, a3);
  }
  *(_OWORD *)v9 = 0LL;
  *((_OWORD *)v9 + 1) = 0LL;
  *v9 = v6;
  v9[3] = *(_QWORD *)(a2 + 296);
  *(_QWORD *)(a2 + 296) = v9;
LABEL_18:
  ExReleaseFastMutexUnsafe((PFAST_MUTEX)(a1 + 6312));
}

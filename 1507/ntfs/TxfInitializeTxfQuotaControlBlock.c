/*
 * XREFs of TxfInitializeTxfQuotaControlBlock @ 0x1C01B0594
 * Callers:
 *     TxfChargeQuotaToTxfFcb @ 0x1C01ABACC (TxfChargeQuotaToTxfFcb.c)
 *     TxfPushNewTxfVscbQuotaInfo @ 0x1C01B40F8 (TxfPushNewTxfVscbQuotaInfo.c)
 * Callees:
 *     ExAllocateFromNPagedLookasideList @ 0x1C0003890 (ExAllocateFromNPagedLookasideList.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0026380 (NtfsStatusTraceAndDebugInternal.c)
 */

__int64 __fastcall TxfInitializeTxfQuotaControlBlock(__int64 a1, __int64 a2)
{
  _QWORD *v3; // rax

  if ( !*(_QWORD *)(a2 + 48) )
  {
    v3 = ExAllocateFromNPagedLookasideList((PNPAGED_LOOKASIDE_LIST)&TxfQuotaControlLookasideList);
    *(_QWORD *)(a2 + 48) = v3;
    *v3 = 0LL;
    v3[1] = 0LL;
    v3[2] = 0LL;
    **(_WORD **)(a2 + 48) = 1811;
    *(_WORD *)(*(_QWORD *)(a2 + 48) + 2LL) = 24;
    _InterlockedIncrement((volatile signed __int32 *)(a2 + 12));
    *(_QWORD *)(*(_QWORD *)(a2 + 48) + 8LL) = a2;
  }
  ++*(_DWORD *)(*(_QWORD *)(a2 + 48) + 4LL);
  return *(_QWORD *)(a2 + 48);
}

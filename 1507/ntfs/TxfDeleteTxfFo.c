/*
 * XREFs of TxfDeleteTxfFo @ 0x1C01AEDD4
 * Callers:
 *     NtfsOpenAttribute @ 0x1C00AA000 (NtfsOpenAttribute.c)
 *     NtfsCommonClose @ 0x1C00C8E30 (NtfsCommonClose.c)
 *     NtfsDeleteCcb @ 0x1C00DBE24 (NtfsDeleteCcb.c)
 * Callees:
 *     TxfDereferenceTransaction @ 0x1C0113738 (TxfDereferenceTransaction.c)
 *     TxfTransMgrSearchAddTrans @ 0x1C01137BC (TxfTransMgrSearchAddTrans.c)
 *     TxfDereferenceTxfVscb @ 0x1C01AF668 (TxfDereferenceTxfVscb.c)
 */

void __fastcall TxfDeleteTxfFo(volatile signed __int32 *a1, __int64 a2)
{
  int v2; // eax
  GUID *v4; // rdi
  unsigned int v5; // eax
  GUID *v6; // [rsp+48h] [rbp+10h] BYREF

  v2 = *(_DWORD *)(a2 + 4);
  v6 = 0LL;
  if ( (v2 & 0x20) != 0 )
  {
    TxfTransMgrSearchAddTrans(a1, 0LL, *(struct _KTRANSACTION **)(a2 + 56), 0x54u, 0LL, &v6);
    v4 = v6;
    if ( v6 )
    {
      ExAcquireResourceExclusiveLite((PERESOURCE)(*(_QWORD *)v6[1].Data4 + 80LL), 1u);
      if ( *(_QWORD *)(a2 + 64) == *(_QWORD *)&v4[19].Data1 )
      {
        v5 = *(_DWORD *)&v4->Data4[4];
        if ( (v5 & 0xFFFFFFFE) != 0 )
        {
          --*(_DWORD *)&v4->Data2;
          *(_DWORD *)&v4->Data4[4] = v5 & 1 | (2 * (v5 >> 1) - 2);
        }
      }
      ExReleaseResourceLite((PERESOURCE)(*(_QWORD *)v4[1].Data4 + 80LL));
      TxfDereferenceTransaction((__int64 *)&v6, 1);
    }
  }
  if ( (*(_DWORD *)(a2 + 4) & 2) == 0 )
  {
    ObDereferenceObjectDeferDelete(*(PVOID *)(a2 + 56));
    TxfDereferenceTxfVscb(*(_QWORD *)(a2 + 8));
  }
  ExFreePoolWithTag(*(PVOID *)(a2 + 40), 0);
  ExFreeToNPagedLookasideList(&TxfFoLookasideList, (PVOID)a2);
}

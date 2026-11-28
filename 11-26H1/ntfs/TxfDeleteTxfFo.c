/*
 * XREFs of TxfDeleteTxfFo @ 0x14022767C
 * Callers:
 *     NtfsOpenAttribute @ 0x14015D170 (NtfsOpenAttribute.c)
 * Callees:
 *     TxfTransMgrSearchAddTrans @ 0x140190628 (TxfTransMgrSearchAddTrans.c)
 *     TxfDereferenceTransaction @ 0x1401916D8 (TxfDereferenceTransaction.c)
 *     TxfDeleteTxfVscb @ 0x1401918CC (TxfDeleteTxfVscb.c)
 */

void __fastcall TxfDeleteTxfFo(__int64 a1, __int64 a2)
{
  int v2; // eax
  __int64 v4; // rdi
  bool v5; // r14
  __int64 v6; // rsi
  char v7; // cl
  __int64 v8; // rbp
  __int64 v9; // rcx
  __int64 v10; // [rsp+58h] [rbp+10h] BYREF

  v2 = *(_DWORD *)(a2 + 4);
  v10 = 0LL;
  if ( (v2 & 0x20) != 0 )
  {
    TxfTransMgrSearchAddTrans(a1, 0LL, *(struct _KTRANSACTION **)(a2 + 56), 84, 0LL, &v10);
    if ( v10 )
    {
      ExAcquireResourceExclusiveLite((PERESOURCE)(*(_QWORD *)(v10 + 24) + 80LL), 1u);
      v9 = v10;
      if ( *(_QWORD *)(a2 + 64) == *(_QWORD *)(v10 + 304) && *(_DWORD *)(v10 + 12) >= 2u )
      {
        --*(_DWORD *)(v10 + 4);
        *(_DWORD *)(v10 + 12) = *(_DWORD *)(v10 + 12) & 1 | (2 * (*(_DWORD *)(v10 + 12) >> 1) - 2);
        v9 = v10;
      }
      ExReleaseResourceLite((PERESOURCE)(*(_QWORD *)(v9 + 24) + 80LL));
      TxfDereferenceTransaction(&v10, 1);
    }
  }
  if ( (*(_DWORD *)(a2 + 4) & 2) == 0 )
  {
    ObDereferenceObjectDeferDelete(*(PVOID *)(a2 + 56));
    v4 = *(_QWORD *)(a2 + 8);
    v5 = *(_DWORD *)(a2 + 36) != 0;
    v6 = *(_QWORD *)(v4 + 16);
    if ( v6 )
      v6 = *(_QWORD *)(v6 + 64);
    v7 = 0;
    do
    {
      v8 = 0LL;
      if ( v6 && !v7 )
      {
        ExAcquireResourceExclusiveLite(*(PERESOURCE *)(v6 + 136), 1u);
        v7 = 1;
      }
      _InterlockedDecrement((volatile signed __int32 *)(v4 + 4));
      if ( v5 )
        --*(_DWORD *)(*(_QWORD *)(v4 + 16) + 32LL);
      if ( !*(_DWORD *)(v4 + 4) )
      {
        v8 = *(_QWORD *)(v4 + 40);
        TxfDeleteTxfVscb((char *)v4);
        v7 = 0;
        v5 = 0;
      }
      v4 = v8;
    }
    while ( v8 );
    if ( v7 && v6 )
      ExReleaseResourceLite(*(PERESOURCE *)(v6 + 136));
  }
  ExFreePoolWithTag(*(PVOID *)(a2 + 40), 0);
  ExFreeToLookasideListEx(&TxfFoLookasideList, (PVOID)a2);
}

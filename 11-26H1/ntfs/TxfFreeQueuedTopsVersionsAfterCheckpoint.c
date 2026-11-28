/*
 * XREFs of TxfFreeQueuedTopsVersionsAfterCheckpoint @ 0x1401E6D04
 * Callers:
 *     TxfShutdownRm @ 0x1401E4F1C (TxfShutdownRm.c)
 *     TxfCriticalRmWorkItem @ 0x140276900 (TxfCriticalRmWorkItem.c)
 * Callees:
 *     TxfDereferenceTxfVscb @ 0x140126A48 (TxfDereferenceTxfVscb.c)
 *     TxfFreeVersionInTopsStream @ 0x140292470 (TxfFreeVersionInTopsStream.c)
 */

void __fastcall TxfFreeQueuedTopsVersionsAfterCheckpoint(__int64 a1, const CLFS_LSN *a2)
{
  _QWORD *v4; // rbx
  _QWORD *v5; // rsi
  CLFS_LSN *v6; // rbp
  __int64 v7; // rcx
  _QWORD *v8; // rax
  __int64 v9; // r8
  __int64 v10; // [rsp+28h] [rbp-20h]

  ExAcquireResourceExclusiveLite(*(PERESOURCE *)(a1 + 368), 1u);
  v4 = *(_QWORD **)(a1 + 392);
  while ( 1 )
  {
    v5 = v4;
    if ( v4 == (_QWORD *)(a1 + 392) )
      break;
    v6 = (CLFS_LSN *)(v4 - 8);
    v4 = (_QWORD *)*v4;
    if ( a2 )
    {
      if ( !ClfsLsnGreater(a2, v6 + 35) )
        break;
    }
    LOBYTE(v10) = 1;
    TxfFreeVersionInTopsStream(a1, 0, (_DWORD)v6, 0, 0, v10);
    if ( (v6[1].offset.idxRecord & 0x1000) != 0 )
    {
      _InterlockedAnd((volatile signed __int32 *)&v6[1], 0xFFFFEFFF);
      v7 = *v5;
      if ( *(_QWORD **)(*v5 + 8LL) != v5 || (v8 = (_QWORD *)v5[1], (_QWORD *)*v8 != v5) )
        __fastfail(3u);
      *v8 = v7;
      *(_QWORD *)(v7 + 8) = v8;
      *v5 = 0LL;
    }
    ExReleaseResourceLite(*(PERESOURCE *)(a1 + 368));
    TxfDereferenceTxfVscb((volatile signed __int32 *)v6, 0, v9, 0);
    ExAcquireResourceExclusiveLite(*(PERESOURCE *)(a1 + 368), 1u);
  }
  ExReleaseResourceLite(*(PERESOURCE *)(a1 + 368));
}

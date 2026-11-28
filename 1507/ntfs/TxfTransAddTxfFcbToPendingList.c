/*
 * XREFs of TxfTransAddTxfFcbToPendingList @ 0x1C01D6354
 * Callers:
 *     TxfOpenFileProcessing @ 0x1C00AB070 (TxfOpenFileProcessing.c)
 *     TxfRebuildTxfStructuresForRecovery @ 0x1C01CE27C (TxfRebuildTxfStructuresForRecovery.c)
 * Callees:
 *     <none>
 */

void __fastcall TxfTransAddTxfFcbToPendingList(__int64 a1, __int64 a2)
{
  _QWORD *v4; // rbx
  __int64 v5; // rcx
  __int64 v6; // rcx

  ExAcquireResourceExclusiveLite((PERESOURCE)(*(_QWORD *)(a1 + 24) + 80LL), 1u);
  v4 = (_QWORD *)(a2 + 72);
  v5 = *(_QWORD *)(a1 + 192);
  *v4 = v5;
  v4[1] = a1 + 192;
  if ( *(_QWORD *)(v5 + 8) != a1 + 192 )
    __fastfail(3u);
  *(_QWORD *)(v5 + 8) = v4;
  *(_QWORD *)(a1 + 192) = v4;
  v6 = *(_QWORD *)(a1 + 24);
  ++*(_DWORD *)(a1 + 372);
  ExReleaseResourceLite((PERESOURCE)(v6 + 80));
}

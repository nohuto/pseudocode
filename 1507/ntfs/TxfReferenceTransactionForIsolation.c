/*
 * XREFs of TxfReferenceTransactionForIsolation @ 0x1C01B42B0
 * Callers:
 *     TxfIsolatedOpenOfLockedFile @ 0x1C00A678C (TxfIsolatedOpenOfLockedFile.c)
 *     NtfsOpenAttributeInExistingFile @ 0x1C00A7990 (NtfsOpenAttributeInExistingFile.c)
 *     NtfsQueryViewIndex @ 0x1C011B738 (NtfsQueryViewIndex.c)
 *     TxfCheckPathComponent @ 0x1C01ABCA8 (TxfCheckPathComponent.c)
 *     TxfInsertReparseIsoEntry @ 0x1C01C1570 (TxfInsertReparseIsoEntry.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C001B020 (NtfsRaiseStatusInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0026380 (NtfsStatusTraceAndDebugInternal.c)
 *     TxfGetTransactionRequest @ 0x1C003AB38 (TxfGetTransactionRequest.c)
 *     TxfRaiseAndAbortAtTopLevelPriv @ 0x1C0041DA0 (TxfRaiseAndAbortAtTopLevelPriv.c)
 *     TxfDereferenceTransaction @ 0x1C0113738 (TxfDereferenceTransaction.c)
 *     TxfParkRequest @ 0x1C012CA1C (TxfParkRequest.c)
 *     TxfSearchAddTxfFcbCleanupList @ 0x1C012CA7C (TxfSearchAddTxfFcbCleanupList.c)
 *     TxfPostTransactionRelatedWorkItem @ 0x1C01CC9B8 (TxfPostTransactionRelatedWorkItem.c)
 */

void __fastcall TxfReferenceTransactionForIsolation(__int64 a1, __int64 a2, unsigned __int64 a3)
{
  int TransactionRequest; // eax
  int v7; // r9d
  NTSTATUS v8; // edx
  _DWORD *v9; // rax

  if ( (*(_DWORD *)(a1 + 396) & 0x80008) == 0 && !TxfSearchAddTxfFcbCleanupList(a1, a2, 3, 1, 0) )
  {
    ExAcquireResourceExclusiveLite((PERESOURCE)(*(_QWORD *)(a2 + 24) + 80LL), 1u);
    TransactionRequest = TxfGetTransactionRequest(a2, 1, 1);
    if ( TransactionRequest == 29 )
    {
      LOBYTE(v7) = 1;
      TxfPostTransactionRelatedWorkItem(a1, 256, a2, v7, 1);
      if ( (_BYTE)NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, -1073741608, 2621909);
      ExRaiseStatus(-1073741608);
    }
    if ( TransactionRequest == 30 )
    {
      if ( (*(_DWORD *)(a2 + 436) & 0xFFFFFFFC) == 0 )
        TxfRaiseAndAbortAtTopLevelPriv(
          a1,
          a2,
          1,
          1,
          1,
          30,
          (__int64)"TxfReferenceTransactionForIsolation",
          (__int64)"TxfCallbacks.c",
          224);
      v8 = *(_DWORD *)(a2 + 432);
      if ( (_BYTE)NtfsStatusDebugFlags && v8 )
        NtfsStatusTraceAndDebugInternal(a1, v8, 2621925);
      NtfsRaiseStatusInternal(a1, *(_DWORD *)(a2 + 432), 0, 0, 2621925LL);
    }
    if ( a3 >= 2 && (*(_DWORD *)(a2 + 16) & 1) != 0 )
      TxfParkRequest(a1, *(_QWORD *)(a2 + 24) + 56LL, a2);
    v9 = TxfSearchAddTxfFcbCleanupList(a1, a2, 3, 0, 1);
    v9[4] |= 0x200u;
    ExReleaseResourceLite((PERESOURCE)(*(_QWORD *)(a2 + 24) + 80LL));
  }
}

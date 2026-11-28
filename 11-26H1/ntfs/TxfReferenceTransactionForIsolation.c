/*
 * XREFs of TxfReferenceTransactionForIsolation @ 0x14018C708
 * Callers:
 *     TxfCheckPathComponent @ 0x1401385FC (TxfCheckPathComponent.c)
 *     TxfInsertReparseIsoEntry @ 0x14018B950 (TxfInsertReparseIsoEntry.c)
 *     NtfsQueryViewIndex @ 0x14019EAEC (NtfsQueryViewIndex.c)
 *     NtfsOpenAttributeInExistingFile @ 0x1401D5830 (NtfsOpenAttributeInExistingFile.c)
 *     TxfIsolatedOpenOfLockedFile @ 0x140214470 (TxfIsolatedOpenOfLockedFile.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x140006FE0 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsRaiseStatusInternal @ 0x140011510 (NtfsRaiseStatusInternal.c)
 *     TxfGetTransactionRequest @ 0x1400322DC (TxfGetTransactionRequest.c)
 *     TxfRaiseAndAbortAtTopLevelPriv @ 0x140039E40 (TxfRaiseAndAbortAtTopLevelPriv.c)
 *     memset @ 0x14005A640 (memset.c)
 *     TxfParkRequest @ 0x1400B8D78 (TxfParkRequest.c)
 *     TxfPostTransactionRelatedWorkItem @ 0x14019115C (TxfPostTransactionRelatedWorkItem.c)
 *     TxfDereferenceTransaction @ 0x1401916D8 (TxfDereferenceTransaction.c)
 */

void __fastcall TxfReferenceTransactionForIsolation(__int64 a1, __int64 a2, unsigned __int64 a3)
{
  _QWORD *v6; // rdi
  _QWORD *v7; // rax
  _QWORD *v8; // rcx
  int TransactionRequest; // eax
  int v10; // r9d
  _DWORD *v11; // rsi
  _QWORD *v12; // rax
  __int64 v13; // rdx
  unsigned int v14; // edx

  if ( (*(_DWORD *)(a1 + 436) & 0x80008) == 0 )
  {
    v6 = (_QWORD *)(a1 + 440);
    v7 = *(_QWORD **)(a1 + 440);
    if ( !v7 )
    {
      *(_QWORD *)(a1 + 448) = a1 + 440;
      *v6 = v6;
      v7 = (_QWORD *)(a1 + 440);
    }
    while ( v7 != v6 )
    {
      v8 = v7 - 7;
      if ( *(v7 - 6) == a2 )
        goto LABEL_8;
      v7 = (_QWORD *)*v7;
    }
    v8 = 0LL;
LABEL_8:
    if ( !v8 )
    {
      ExAcquireResourceExclusiveLite((PERESOURCE)(*(_QWORD *)(a2 + 24) + 80LL), 1u);
      TransactionRequest = TxfGetTransactionRequest(a2, 1, 1);
      if ( TransactionRequest == 29 )
      {
        LOBYTE(v10) = 1;
        TxfPostTransactionRelatedWorkItem(a1, 256, a2, v10, 1);
        ExRaiseStatus(-1073741608);
      }
      if ( TransactionRequest == 30 )
      {
        if ( *(_DWORD *)(a2 + 436) < 4u )
          TxfRaiseAndAbortAtTopLevelPriv(
            a1,
            a2,
            1,
            1,
            1,
            30,
            (__int64)"TxfReferenceTransactionForIsolation",
            (__int64)"TxfCallbacks.c",
            28);
        v14 = *(_DWORD *)(a2 + 432);
        if ( NtfsStatusDebugFlags
          && v14 != 294
          && v14
          && v14 - 298 > 1
          && v14 < 0xFFFFFFED
          && v14 != -1073741608
          && v14 != -1073741802
          && v14 != -1073741807
          && v14 + 2147483643 > 1
          && v14 != 259 )
        {
          NtfsStatusTraceAndDebugInternal(a1, v14, 0x280121u);
        }
        NtfsRaiseStatusInternal(a1, *(unsigned int *)(a2 + 432), 0LL, 0LL, 2621729LL);
      }
      if ( a3 >= 2 && (*(_DWORD *)(a2 + 16) & 1) != 0 )
        TxfParkRequest(a1, *(_QWORD *)(a2 + 24) + 56LL, a2);
      if ( !*v6 )
      {
        v6[1] = v6;
        *v6 = v6;
      }
      v11 = ExAllocateFromLookasideListEx(&TxfFcbCleanupLookasideList);
      memset(v11, 0, 0x48uLL);
      *v11 = 4720408;
      *((_QWORD *)v11 + 1) = a2;
      ++*(_DWORD *)(a2 + 4);
      v11[4] = 3;
      v12 = v11 + 14;
      v13 = *v6;
      if ( *(_QWORD **)(*v6 + 8LL) != v6 )
        __fastfail(3u);
      *v12 = v13;
      *((_QWORD *)v11 + 8) = v6;
      *(_QWORD *)(v13 + 8) = v12;
      *v6 = v12;
      v11[4] |= 0x200u;
      ExReleaseResourceLite((PERESOURCE)(*(_QWORD *)(a2 + 24) + 80LL));
    }
  }
}

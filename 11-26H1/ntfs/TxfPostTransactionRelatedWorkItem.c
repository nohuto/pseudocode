/*
 * XREFs of TxfPostTransactionRelatedWorkItem @ 0x14019115C
 * Callers:
 *     TxfRaiseAndAbortAtTopLevelPriv @ 0x140039E40 (TxfRaiseAndAbortAtTopLevelPriv.c)
 *     TxfSetupTransactionContextFromCcb @ 0x140126170 (TxfSetupTransactionContextFromCcb.c)
 *     TxfPrepareFileForTxfLogging @ 0x140171924 (TxfPrepareFileForTxfLogging.c)
 *     TxfReferenceTransactionForIsolation @ 0x14018C708 (TxfReferenceTransactionForIsolation.c)
 *     TxfOpenFileProcessing @ 0x14018E6B0 (TxfOpenFileProcessing.c)
 *     TxfSetupTransactionContextForCreate @ 0x140190370 (TxfSetupTransactionContextForCreate.c)
 *     NtfsAccessCheck @ 0x140192050 (NtfsAccessCheck.c)
 *     TxfGetImplicitTrans @ 0x14025C38C (TxfGetImplicitTrans.c)
 *     TxfSetupTransactionContextFromFcb @ 0x14025D6BC (TxfSetupTransactionContextFromFcb.c)
 * Callees:
 *     memset @ 0x14005A640 (memset.c)
 *     TxfDereferenceTransaction @ 0x1401916D8 (TxfDereferenceTransaction.c)
 */

_DWORD *__fastcall TxfPostTransactionRelatedWorkItem(__int64 a1, int a2, __int64 a3, char a4, char a5)
{
  __int64 v8; // rdi
  _QWORD *v9; // rdi
  _DWORD *v10; // r14
  __int64 v11; // rdx
  _QWORD *v12; // rax
  __int64 v13; // rcx
  __int64 v15; // rdx
  __int64 v16; // [rsp+28h] [rbp-30h] BYREF
  _DWORD *v17; // [rsp+30h] [rbp-28h]

  v16 = a3;
  v8 = *(_QWORD *)(a1 + 144);
  v17 = 0LL;
  v9 = (_QWORD *)(v8 + 440);
  if ( !*v9 )
  {
    v9[1] = v9;
    *v9 = v9;
  }
  v10 = ExAllocateFromLookasideListEx(&TxfFcbCleanupLookasideList);
  v17 = v10;
  memset(v10, 0, 0x48uLL);
  *v10 = 4720408;
  v10[4] = 5;
  v12 = v10 + 14;
  v13 = *v9;
  if ( *(_QWORD **)(*v9 + 8LL) != v9 )
    __fastfail(3u);
  *v12 = v13;
  *((_QWORD *)v10 + 8) = v9;
  *(_QWORD *)(v13 + 8) = v12;
  *v9 = v12;
  v10[4] |= a2;
  if ( !a4 )
    ExAcquireResourceExclusiveLite((PERESOURCE)(*(_QWORD *)(a3 + 24) + 80LL), 1u);
  *((_QWORD *)v10 + 3) = a3;
  ++*(_DWORD *)(a3 + 4);
  if ( a5 )
  {
    if ( *(_WORD *)(a3 + 8) <= 1u )
    {
      ExReleaseResourceLite((PERESOURCE)(*(_QWORD *)(a3 + 24) + 80LL));
      LOBYTE(v15) = 1;
      TxfDereferenceTransaction(&v16, v15);
      return v10;
    }
    LOBYTE(v11) = 1;
    TxfDereferenceTransaction(&v16, v11);
  }
  ExReleaseResourceLite((PERESOURCE)(*(_QWORD *)(a3 + 24) + 80LL));
  return v10;
}

/*
 * XREFs of TxfPostTransactionRelatedWorkItem
 * Callers:
 *     NtfsAccessCheck
 *     TxfGetImplicitTrans
 *     TxfOpenFileProcessing
 *     TxfPrepareFileForTxfLogging
 *     TxfRaiseAndAbortAtTopLevelPriv
 *     TxfReferenceTransactionForIsolation
 *     TxfSetupTransactionContextForCreate
 *     TxfSetupTransactionContextFromCcb
 *     TxfSetupTransactionContextFromFcb
 * Callees:
 *     memset
 *     TxfDereferenceTransaction
 */

_DWORD *__fastcall TxfPostTransactionRelatedWorkItem(__int64 a1, int a2, __int64 a3, char a4, char a5)
{
  __int64 v8; // rdi
  _QWORD *v9; // rdi
  _DWORD *v10; // r14
  _QWORD *v11; // rax
  __int64 v12; // rcx
  __int64 v14; // [rsp+28h] [rbp-30h] BYREF
  _DWORD *v15; // [rsp+30h] [rbp-28h]

  v14 = a3;
  v8 = *(_QWORD *)(a1 + 144);
  v15 = 0LL;
  v9 = (_QWORD *)(v8 + 440);
  if ( !*v9 )
  {
    v9[1] = v9;
    *v9 = v9;
  }
  v10 = ExAllocateFromLookasideListEx(&TxfFcbCleanupLookasideList);
  v15 = v10;
  memset(v10, 0, 0x48uLL);
  *v10 = 4720408;
  v10[4] = 5;
  v11 = v10 + 14;
  v12 = *v9;
  if ( *(_QWORD **)(*v9 + 8LL) != v9 )
  {
    __fastfail(3u);
  }
  *v11 = v12;
  *((_QWORD *)v10 + 8) = v9;
  *(_QWORD *)(v12 + 8) = v11;
  *v9 = v11;
  v10[4] |= a2;
  if ( !a4 )
  {
    ExAcquireResourceExclusiveLite((PERESOURCE)(*(_QWORD *)(a3 + 24) + 80LL), 1u);
  }
  *((_QWORD *)v10 + 3) = a3;
  ++*(_DWORD *)(a3 + 4);
  if ( a5 )
  {
    if ( *(_WORD *)(a3 + 8) <= 1u )
    {
      ExReleaseResourceLite((PERESOURCE)(*(_QWORD *)(a3 + 24) + 80LL));
      TxfDereferenceTransaction(&v14, 1);
      return v10;
    }
    TxfDereferenceTransaction(&v14, 1);
  }
  ExReleaseResourceLite((PERESOURCE)(*(_QWORD *)(a3 + 24) + 80LL));
  return v10;
}

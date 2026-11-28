/*
 * XREFs of TxfReferenceTransaction @ 0x1402376E0
 * Callers:
 *     TxfFsctlCreateMiniversion @ 0x1400FE2F4 (TxfFsctlCreateMiniversion.c)
 *     TxfFsctlListTransLockedFiles @ 0x1400FF0A8 (TxfFsctlListTransLockedFiles.c)
 *     TxfFsctlSavepoint @ 0x140101784 (TxfFsctlSavepoint.c)
 * Callees:
 *     TxfTransMgrSearchAddTrans @ 0x140190628 (TxfTransMgrSearchAddTrans.c)
 *     TxfDereferenceTransaction @ 0x1401916D8 (TxfDereferenceTransaction.c)
 */

__int64 __fastcall TxfReferenceTransaction(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        struct _KTRANSACTION *a4,
        char a5,
        char a6,
        char a7,
        char a8,
        __int64 *a9)
{
  __int64 result; // rax
  __int64 v14[5]; // [rsp+30h] [rbp-28h] BYREF

  while ( 1 )
  {
    result = TxfTransMgrSearchAddTrans(
               a2,
               a3,
               a4,
               (a7 != 0 ? 2 : 0) | (a8 != 0 ? 0x20 : 0) | (a6 != 0 ? 20 : 16),
               a1,
               a9);
    if ( !a5 || (_DWORD)result != 29 )
      break;
    v14[0] = *a9;
    ExAcquireResourceExclusiveLite((PERESOURCE)(*(_QWORD *)(v14[0] + 24) + 80LL), 1u);
    ++*(_DWORD *)(*a9 + 4);
    ExReleaseResourceLite((PERESOURCE)(*(_QWORD *)(*a9 + 24) + 80LL));
    TxfDereferenceTransaction(v14, 1);
    KeWaitForSingleObject((PVOID)(*(_QWORD *)(*a9 + 24) + 8LL), Executive, 0, 0, 0LL);
    TxfDereferenceTransaction(a9, 0);
  }
  return result;
}

/*
 * XREFs of TxfRaiseAndAbortAtTopLevelPriv @ 0x140039E40
 * Callers:
 *     TxfLogPriorToWrite @ 0x140037B08 (TxfLogPriorToWrite.c)
 *     TxfCheckPathComponent @ 0x1401385FC (TxfCheckPathComponent.c)
 *     NtfsCheckExistingFile @ 0x14015EA80 (NtfsCheckExistingFile.c)
 *     TxfReferenceTransactionForIsolation @ 0x14018C708 (TxfReferenceTransactionForIsolation.c)
 *     TxfCheckForLockConflict @ 0x1401B5E30 (TxfCheckForLockConflict.c)
 *     NtfsCommonCleanup @ 0x1401C7D80 (NtfsCommonCleanup.c)
 * Callees:
 *     McTemplateU0sssdpjpjd_EtwWriteTransfer @ 0x140052E0C (McTemplateU0sssdpjpjd_EtwWriteTransfer.c)
 *     TxfPostTransactionRelatedWorkItem @ 0x14019115C (TxfPostTransactionRelatedWorkItem.c)
 *     TxfDereferenceTransaction @ 0x1401916D8 (TxfDereferenceTransaction.c)
 */

void __fastcall __noreturn TxfRaiseAndAbortAtTopLevelPriv(
        __int64 a1,
        __int64 a2,
        char a3,
        char a4,
        char a5,
        int a6,
        __int64 a7,
        __int64 a8,
        char a9)
{
  int v9; // esi
  __int64 v11; // rdx
  int v14; // edi
  __int64 v15; // rax
  bool v16; // zf
  __int64 v17; // [rsp+88h] [rbp+10h] BYREF

  v17 = a2;
  v9 = a6;
  v11 = *(_QWORD *)(a2 + 208);
  v14 = a1;
  if ( (!a1 || (*(_DWORD *)(a1 + 16) & 0x100000) == 0)
    && (Microsoft_Windows_NtfsLog_74027b29201231194894cbeb7068b3cdEnableBits & 0x8000000) != 0 )
  {
    McTemplateU0sssdpjpjd_EtwWriteTransfer(
      v11 + 672,
      (unsigned int)&txfcallbacks_c9067,
      (unsigned int)"TxfRaiseAndAbortAtTopLevelPriv",
      a7,
      a8,
      a9,
      v11,
      v11 + 672,
      a2,
      a2 + 256,
      a6);
  }
  v15 = TxfPostTransactionRelatedWorkItem(v14, 1024, a2, a3, a4);
  v16 = a5 == 0;
  *(_DWORD *)(v15 + 40) = v9;
  if ( v16 )
    TxfDereferenceTransaction(&v17, 0LL);
  ExRaiseStatus(-1073741608);
}

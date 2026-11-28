/*
 * XREFs of TxfRaiseAndAbortAtTopLevelPriv @ 0x1C0041DA0
 * Callers:
 *     TxfLogPriorToWrite @ 0x1C00461E0 (TxfLogPriorToWrite.c)
 *     NtfsCheckExistingFile @ 0x1C00A85F0 (NtfsCheckExistingFile.c)
 *     TxfCheckForLockConflict @ 0x1C00A9A60 (TxfCheckForLockConflict.c)
 *     NtfsCommonCleanup @ 0x1C00D2CB0 (NtfsCommonCleanup.c)
 *     TxfCheckPathComponent @ 0x1C01ABCA8 (TxfCheckPathComponent.c)
 *     TxfReferenceTransactionForIsolation @ 0x1C01B42B0 (TxfReferenceTransactionForIsolation.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0026380 (NtfsStatusTraceAndDebugInternal.c)
 *     WPP_SF_sssdq_guid_q_guid_D @ 0x1C00434C8 (WPP_SF_sssdq_guid_q_guid_D.c)
 *     TxfDereferenceTransaction @ 0x1C0113738 (TxfDereferenceTransaction.c)
 *     TxfPostTransactionRelatedWorkItem @ 0x1C01CC9B8 (TxfPostTransactionRelatedWorkItem.c)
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
  int v11; // edi
  int v13; // esi
  __int64 v14; // rax
  bool v15; // zf
  __int64 v16; // [rsp+88h] [rbp+10h] BYREF

  v16 = a2;
  v11 = a2;
  v13 = a6;
  if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x8000) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
    && (!a1 || (*(_DWORD *)(a1 + 12) & 0x100000) == 0) )
  {
    WPP_SF_sssdq_guid_q_guid_D(
      *((_QWORD *)WPP_GLOBAL_Control + 3),
      10,
      *(_QWORD *)(a2 + 208) + 672,
      (unsigned int)"TxfRaiseAndAbortAtTopLevelPriv",
      a7,
      a8,
      a9,
      *(_QWORD *)(a2 + 208),
      *(_QWORD *)(a2 + 208) + 672LL,
      a2,
      a2 + 256,
      a6);
  }
  v14 = TxfPostTransactionRelatedWorkItem(a1, 1024, v11, a3, a4);
  v15 = a5 == 0;
  *(_DWORD *)(v14 + 40) = v13;
  if ( v15 )
    TxfDereferenceTransaction(&v16, 0LL);
  if ( (_BYTE)NtfsStatusDebugFlags )
    NtfsStatusTraceAndDebugInternal(a1, -1073741608, 2630599);
  ExRaiseStatus(-1073741608);
}

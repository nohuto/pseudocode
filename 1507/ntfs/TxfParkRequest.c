/*
 * XREFs of TxfParkRequest @ 0x1C012CA1C
 * Callers:
 *     TxfOpenFileProcessing @ 0x1C00AB070 (TxfOpenFileProcessing.c)
 *     NtfsCommonVolumeOpen @ 0x1C00F0C6C (NtfsCommonVolumeOpen.c)
 *     TxfCheckPathComponent @ 0x1C01ABCA8 (TxfCheckPathComponent.c)
 *     TxfReferenceTransactionForIsolation @ 0x1C01B42B0 (TxfReferenceTransactionForIsolation.c)
 *     TxfFilterDirectoryQuery @ 0x1C01C09BC (TxfFilterDirectoryQuery.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0026380 (NtfsStatusTraceAndDebugInternal.c)
 *     TxfSearchAddTxfFcbCleanupList @ 0x1C012CA7C (TxfSearchAddTxfFcbCleanupList.c)
 */

void __fastcall __noreturn TxfParkRequest(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v6; // rax

  v6 = TxfSearchAddTxfFcbCleanupList(*(_QWORD *)(a1 + 104), 0, 5, 0, 1);
  *(_DWORD *)(v6 + 16) |= 0x4000u;
  *(_QWORD *)(v6 + 40) = a2;
  if ( a3 )
  {
    ++*(_DWORD *)(a3 + 4);
    *(_QWORD *)(v6 + 24) = a3;
    *(_BYTE *)(v6 + 48) = 1;
  }
  if ( (_BYTE)NtfsStatusDebugFlags )
    NtfsStatusTraceAndDebugInternal(a1, -1073741608, 2659767);
  ExRaiseStatus(-1073741608);
}

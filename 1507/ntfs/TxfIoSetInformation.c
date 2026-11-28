/*
 * XREFs of TxfIoSetInformation @ 0x1C0048280
 * Callers:
 *     TxfRedoWriteFile @ 0x1C01D3AB0 (TxfRedoWriteFile.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0026380 (NtfsStatusTraceAndDebugInternal.c)
 */

NTSTATUS __fastcall TxfIoSetInformation(__int64 a1, _FILE_OBJECT *a2, __int64 a3, __int64 a4, PVOID FileInformation)
{
  NTSTATUS result; // eax

  result = IoSetInformation(a2, FileEndOfFileInformation, 8u, FileInformation);
  if ( *(_DWORD *)(a1 + 16) == -1073741432 )
  {
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, -1073741432, 4460287);
    ExRaiseStatus(*(_DWORD *)(a1 + 16));
  }
  return result;
}

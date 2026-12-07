/*
 * XREFs of NtfsClosePosixMappedFileHandleWorker
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall NtfsClosePosixMappedFileHandleWorker(HANDLE *P)
{
  ZwClose(*P);
  ExFreePoolWithTag(P, 0);
}

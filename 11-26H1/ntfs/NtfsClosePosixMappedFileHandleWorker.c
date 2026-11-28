/*
 * XREFs of NtfsClosePosixMappedFileHandleWorker @ 0x140255A30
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

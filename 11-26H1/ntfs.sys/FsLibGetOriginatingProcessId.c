/*
 * XREFs of FsLibGetOriginatingProcessId
 * Callers:
 *     NtfsFsdClose
 *     NtfsPagingFileCompletionRoutine
 *     NtfsSyncPagingFileCompletionRoutine
 * Callees:
 *     <none>
 */

HANDLE __fastcall FsLibGetOriginatingProcessId(_IRP *a1)
{
  HANDLE result; // rax

  if ( a1
    && a1->CurrentLocation <= a1->StackCount
    && (a1->Tail.Overlay.CurrentStackLocation->Control & 1) == 0
    && (LODWORD(result) = IoGetRequestorProcessId(a1), (_DWORD)result) )
  {
    return (HANDLE)(unsigned int)result;
  }
  else
  {
    return PsGetCurrentProcessId();
  }
}

/*
 * XREFs of FsLibGetOriginatingProcessId @ 0x14001DA60
 * Callers:
 *     NtfsPagingFileCompletionRoutine @ 0x14002B690 (NtfsPagingFileCompletionRoutine.c)
 *     NtfsSyncPagingFileCompletionRoutine @ 0x140032AC0 (NtfsSyncPagingFileCompletionRoutine.c)
 *     NtfsFsdClose @ 0x140166EA0 (NtfsFsdClose.c)
 * Callees:
 *     <none>
 */

HANDLE __fastcall FsLibGetOriginatingProcessId(__int64 a1)
{
  HANDLE result; // rax

  if ( a1
    && *(_BYTE *)(a1 + 67) <= *(_BYTE *)(a1 + 66)
    && (*(_BYTE *)(*(_QWORD *)(a1 + 184) + 3LL) & 1) == 0
    && (LODWORD(result) = IoGetRequestorProcessId((PIRP)a1), (_DWORD)result) )
  {
    return (HANDLE)(unsigned int)result;
  }
  else
  {
    return PsGetCurrentProcessId();
  }
}

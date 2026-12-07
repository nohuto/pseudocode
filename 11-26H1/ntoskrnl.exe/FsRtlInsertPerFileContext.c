/*
 * XREFs of FsRtlInsertPerFileContext
 * Callers:
 *     <none>
 * Callees:
 *     FsRtlInsertPerFileContextWithReserve
 */

NTSTATUS __stdcall FsRtlInsertPerFileContext(PVOID *PerFileContextPointer, PFSRTL_PER_FILE_CONTEXT Ptr)
{
  struct _KLOCK_ENTRIES *v2; // r9

  return FsRtlInsertPerFileContextWithReserve(
           (volatile signed __int64 *)PerFileContextPointer,
           (signed __int64 *)Ptr,
           0LL,
           v2);
}

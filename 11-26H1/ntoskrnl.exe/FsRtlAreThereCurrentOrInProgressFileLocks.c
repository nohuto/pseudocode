/*
 * XREFs of FsRtlAreThereCurrentOrInProgressFileLocks
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

BOOLEAN __stdcall FsRtlAreThereCurrentOrInProgressFileLocks(PFILE_LOCK FileLock)
{
  _QWORD *LockInformation; // rax
  LONG LockRequestsInProgress; // eax

  LockInformation = FileLock->LockInformation;
  if ( LockInformation && (LockInformation[4] || LockInformation[5])
    || (LockRequestsInProgress = FileLock->LockRequestsInProgress) != 0 )
  {
    LOBYTE(LockRequestsInProgress) = 1;
  }
  return LockRequestsInProgress;
}

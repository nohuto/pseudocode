/*
 * XREFs of FsRtlCompleteLockIrpReal
 * Callers:
 *     FsRtlPrivateCancelFileLockIrp
 *     FsRtlPrivateCheckWaitingLocks
 *     FsRtlPrivateFastUnlockAll
 *     FsRtlPrivateLock
 *     FsRtlProcessFileLock
 *     FsRtlUninitializeFileLock
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 *     IofCompleteRequest
 */

_DWORD *__fastcall FsRtlCompleteLockIrpReal(
        __int64 a1,
        __int64 a2,
        IRP *a3,
        NTSTATUS a4,
        struct _IO_STATUS_BLOCK *a5,
        __int64 a6)
{
  NTSTATUS v6; // ebx
  _DWORD *result; // rax

  v6 = a4;
  if ( a1 )
  {
    if ( a6 )
    {
      *(_QWORD *)(a6 + 120) = 0LL;
    }
    a3->IoStatus.Status = a4;
    v6 = guard_dispatch_icall_no_overrides(a2, a3);
  }
  else
  {
    a3->IoStatus.Status = a4;
    IofCompleteRequest(a3, 1);
  }
  result = &a5->0;
  a5->Status = v6;
  return result;
}

/*
 * XREFs of NtGetTickCount_syscall_thunk
 * Callers:
 *     <none>
 * Callees:
 *     RtlGetTickCount
 */

// attributes: thunk
unsigned __int64 NtGetTickCount_syscall_thunk()
{
  return RtlGetTickCount();
}

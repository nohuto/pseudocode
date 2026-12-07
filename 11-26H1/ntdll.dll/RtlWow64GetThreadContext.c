/*
 * XREFs of RtlWow64GetThreadContext
 * Callers:
 *     <none>
 * Callees:
 *     ZwQueryInformationThread
 */

NTSTATUS RtlWow64GetThreadContext(HANDLE ThreadHandle, PWOW64_CONTEXT ThreadContext)
{
  return ZwQueryInformationThread(ThreadHandle, ThreadWow64Context, ThreadContext, 0x2CCu, 0LL);
}

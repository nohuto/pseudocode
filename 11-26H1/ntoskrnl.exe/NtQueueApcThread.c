/*
 * XREFs of NtQueueApcThread
 * Callers:
 *     DifNtQueueApcThreadWrapper
 * Callees:
 *     NtQueueApcThreadEx2
 */

NTSTATUS NtQueueApcThread(
        HANDLE ThreadHandle,
        PPS_APC_ROUTINE ApcRoutine,
        PVOID ApcArgument1,
        PVOID ApcArgument2,
        PVOID ApcArgument3)
{
  return NtQueueApcThreadEx2(ThreadHandle, 0LL, 0, ApcRoutine, ApcArgument1, ApcArgument2, ApcArgument3);
}

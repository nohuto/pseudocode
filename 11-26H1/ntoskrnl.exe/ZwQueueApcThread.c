/*
 * XREFs of ZwQueueApcThread
 * Callers:
 *     DifZwQueueApcThreadWrapper
 * Callees:
 *     KiServiceInternal
 */

NTSTATUS ZwQueueApcThread(
        HANDLE ThreadHandle,
        PPS_APC_ROUTINE ApcRoutine,
        PVOID ApcArgument1,
        PVOID ApcArgument2,
        PVOID ApcArgument3)
{
  _disable();
  __readeflags();
  return KiServiceInternal();
}

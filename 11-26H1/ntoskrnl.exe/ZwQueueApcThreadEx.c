/*
 * XREFs of ZwQueueApcThreadEx
 * Callers:
 *     DifZwQueueApcThreadExWrapper
 * Callees:
 *     KiServiceInternal
 */

NTSTATUS ZwQueueApcThreadEx(
        HANDLE ThreadHandle,
        HANDLE ReserveHandle,
        PPS_APC_ROUTINE ApcRoutine,
        PVOID ApcArgument1,
        PVOID ApcArgument2,
        PVOID ApcArgument3)
{
  _disable();
  __readeflags();
  return KiServiceInternal();
}

/*
 * XREFs of ZwQueueApcThreadEx2
 * Callers:
 *     DifZwQueueApcThreadEx2Wrapper
 * Callees:
 *     KiServiceInternal
 */

NTSTATUS ZwQueueApcThreadEx2(
        HANDLE ThreadHandle,
        HANDLE ReserveHandle,
        ULONG ApcFlags,
        PPS_APC_ROUTINE ApcRoutine,
        PVOID ApcArgument1,
        PVOID ApcArgument2,
        PVOID ApcArgument3)
{
  _disable();
  __readeflags();
  return KiServiceInternal();
}

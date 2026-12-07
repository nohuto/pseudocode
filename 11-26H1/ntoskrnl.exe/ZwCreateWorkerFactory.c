/*
 * XREFs of ZwCreateWorkerFactory
 * Callers:
 *     DifZwCreateWorkerFactoryWrapper
 * Callees:
 *     KiServiceInternal
 */

NTSTATUS ZwCreateWorkerFactory(
        PHANDLE WorkerFactoryHandleReturn,
        ACCESS_MASK DesiredAccess,
        PCOBJECT_ATTRIBUTES ObjectAttributes,
        HANDLE CompletionPortHandle,
        HANDLE WorkerProcessHandle,
        PVOID StartRoutine,
        PVOID StartParameter,
        ULONG MaxThreadCount,
        SIZE_T StackReserve,
        SIZE_T StackCommit)
{
  _disable();
  __readeflags();
  return KiServiceInternal();
}

/*
 * XREFs of ZwQueryInformationWorkerFactory
 * Callers:
 *     DifZwQueryInformationWorkerFactoryWrapper
 * Callees:
 *     KiServiceInternal
 */

NTSTATUS ZwQueryInformationWorkerFactory(
        HANDLE WorkerFactoryHandle,
        WORKERFACTORYINFOCLASS WorkerFactoryInformationClass,
        PVOID WorkerFactoryInformation,
        ULONG WorkerFactoryInformationLength,
        PULONG ReturnLength)
{
  _disable();
  __readeflags();
  return KiServiceInternal();
}

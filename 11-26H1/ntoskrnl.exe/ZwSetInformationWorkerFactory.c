/*
 * XREFs of ZwSetInformationWorkerFactory
 * Callers:
 *     DifZwSetInformationWorkerFactoryWrapper
 * Callees:
 *     KiServiceInternal
 */

NTSTATUS ZwSetInformationWorkerFactory(
        HANDLE WorkerFactoryHandle,
        WORKERFACTORYINFOCLASS WorkerFactoryInformationClass,
        PVOID WorkerFactoryInformation,
        ULONG WorkerFactoryInformationLength)
{
  _disable();
  __readeflags();
  return KiServiceInternal();
}

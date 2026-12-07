/*
 * XREFs of ZwSetInformationIoRing
 * Callers:
 *     DifZwSetInformationIoRingWrapper
 * Callees:
 *     KiServiceInternal
 */

NTSTATUS ZwSetInformationIoRing(
        HANDLE IoRingHandle,
        ULONG IoRingInformationClass,
        ULONG IoRingInformationLength,
        PVOID IoRingInformation)
{
  _disable();
  __readeflags();
  return KiServiceInternal();
}

/*
 * XREFs of ZwCreateIoRing
 * Callers:
 *     DifZwCreateIoRingWrapper
 * Callees:
 *     KiServiceInternal
 */

NTSTATUS ZwCreateIoRing(
        PHANDLE IoRingHandle,
        ULONG CreateParametersLength,
        PVOID CreateParameters,
        ULONG OutputParametersLength,
        PVOID OutputParameters)
{
  _disable();
  __readeflags();
  return KiServiceInternal();
}

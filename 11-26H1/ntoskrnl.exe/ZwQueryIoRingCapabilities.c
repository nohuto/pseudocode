/*
 * XREFs of ZwQueryIoRingCapabilities
 * Callers:
 *     DifZwQueryIoRingCapabilitiesWrapper
 * Callees:
 *     KiServiceInternal
 */

NTSTATUS ZwQueryIoRingCapabilities(SIZE_T IoRingCapabilitiesLength, PVOID IoRingCapabilities)
{
  _disable();
  __readeflags();
  return KiServiceInternal();
}

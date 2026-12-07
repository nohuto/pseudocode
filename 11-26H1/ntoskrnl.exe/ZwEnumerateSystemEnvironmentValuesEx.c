/*
 * XREFs of ZwEnumerateSystemEnvironmentValuesEx
 * Callers:
 *     DifZwEnumerateSystemEnvironmentValuesExWrapper
 * Callees:
 *     KiServiceInternal
 */

NTSTATUS ZwEnumerateSystemEnvironmentValuesEx(ULONG InformationClass, PVOID Buffer, PULONG BufferLength)
{
  _disable();
  __readeflags();
  return KiServiceInternal();
}

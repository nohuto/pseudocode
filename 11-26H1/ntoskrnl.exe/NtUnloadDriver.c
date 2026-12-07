/*
 * XREFs of NtUnloadDriver
 * Callers:
 *     DifNtUnloadDriverWrapper
 * Callees:
 *     IopUnloadDriver
 */

NTSTATUS NtUnloadDriver(PCUNICODE_STRING DriverServiceName)
{
  return IopUnloadDriver((UNICODE_STRING *)DriverServiceName, 0);
}

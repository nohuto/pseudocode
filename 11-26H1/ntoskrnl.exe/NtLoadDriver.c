/*
 * XREFs of NtLoadDriver
 * Callers:
 *     DifNtLoadDriverWrapper
 * Callees:
 *     IopLoadDriverImage
 */

NTSTATUS NtLoadDriver(PCUNICODE_STRING DriverServiceName)
{
  return IopLoadDriverImage((unsigned int *)&DriverServiceName->Length);
}

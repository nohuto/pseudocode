/*
 * XREFs of GsDriverEntry @ 0x1400AD4B0
 * Callers:
 *     <none>
 * Callees:
 *     __security_init_cookie @ 0x1400AD4E4 (__security_init_cookie.c)
 *     DriverEntry @ 0x1400AE2FC (DriverEntry.c)
 */

NTSTATUS __stdcall GsDriverEntry(PDRIVER_OBJECT DriverObject, PUNICODE_STRING RegistryPath)
{
  _security_init_cookie();
  return DriverEntry(DriverObject, RegistryPath);
}

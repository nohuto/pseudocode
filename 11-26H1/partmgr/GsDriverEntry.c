/*
 * XREFs of GsDriverEntry @ 0x14002B010
 * Callers:
 *     <none>
 * Callees:
 *     __security_init_cookie @ 0x14002B044 (__security_init_cookie.c)
 *     DriverEntry @ 0x14002B2A4 (DriverEntry.c)
 */

NTSTATUS __stdcall GsDriverEntry(PDRIVER_OBJECT DriverObject, PUNICODE_STRING RegistryPath)
{
  _security_init_cookie();
  return DriverEntry(DriverObject, RegistryPath);
}

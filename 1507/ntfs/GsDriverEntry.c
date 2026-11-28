/*
 * XREFs of GsDriverEntry @ 0x1C01EC030
 * Callers:
 *     <none>
 * Callees:
 *     __security_init_cookie @ 0x1C01EC000 (__security_init_cookie.c)
 */

NTSTATUS __stdcall GsDriverEntry(PDRIVER_OBJECT DriverObject, PUNICODE_STRING RegistryPath)
{
  PUNICODE_STRING v2; // rdx
  _DRIVER_OBJECT *v3; // r8

  _security_init_cookie();
  return DriverEntry(v3, v2);
}

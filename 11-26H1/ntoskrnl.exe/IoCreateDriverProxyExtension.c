/*
 * XREFs of IoCreateDriverProxyExtension
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

NTSTATUS IoCreateDriverProxyExtension(
        PDRIVER_OBJECT OwningDriverObject,
        DRIVER_PROXY_EXTENSION_CREATION_FLAGS Flags,
        PDRIVER_PROXY_EXTENSION *DriverProxyExtension)
{
  *DriverProxyExtension = 0LL;
  return STATUS_NOT_SUPPORTED;
}

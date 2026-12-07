/*
 * XREFs of FsRtlCheckFileSystemFilterCallbacksRegistered
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

BOOLEAN FsRtlCheckFileSystemFilterCallbacksRegistered(struct _DRIVER_OBJECT *FilterDriverObject)
{
  return FilterDriverObject && FilterDriverObject->DriverExtension[1].AddDevice != 0LL;
}

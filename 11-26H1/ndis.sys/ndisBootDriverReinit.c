/*
 * XREFs of ndisBootDriverReinit
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall ndisBootDriverReinit(_DRIVER_OBJECT *DriverObject, PVOID Context, ULONG Count)
{
  ndisKLoaderAreBootDriversLoaded = 1;
  IoRegisterDriverReinitialization(DriverObject, ndisDriverReinit, Context);
}

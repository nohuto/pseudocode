/*
 * XREFs of LwIOWorker @ 0x140172030
 * Callers:
 *     <none>
 * Callees:
 *     LwWorker @ 0x140172308 (LwWorker.c)
 */

void __fastcall LwIOWorker(PDEVICE_OBJECT DeviceObject, PVOID Context)
{
  LwWorker(Context);
}

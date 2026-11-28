/*
 * XREFs of EQoSDeregisterDevice @ 0x1C014DB44
 * Callers:
 *     NlCleanup @ 0x1C01EF608 (NlCleanup.c)
 * Callees:
 *     <none>
 */

void __fastcall EQoSDeregisterDevice(_DEVICE_OBJECT *a1)
{
  if ( EQoSDeviceObject )
  {
    IoDeleteDevice(a1);
    EQoSDeviceObject = 0LL;
  }
}

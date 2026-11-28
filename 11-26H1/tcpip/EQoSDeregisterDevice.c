/*
 * XREFs of EQoSDeregisterDevice @ 0x14017F1DC
 * Callers:
 *     NlCleanup @ 0x140261C24 (NlCleanup.c)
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

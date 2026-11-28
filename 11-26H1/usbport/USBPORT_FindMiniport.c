/*
 * XREFs of USBPORT_FindMiniport @ 0x1800340EC
 * Callers:
 *     USBPORT_PnPAddDevice @ 0x1800352F0 (USBPORT_PnPAddDevice.c)
 *     USBPORT_Unload @ 0x1800359B0 (USBPORT_Unload.c)
 * Callees:
 *     <none>
 */

_LIST_ENTRY **__fastcall USBPORT_FindMiniport(_LIST_ENTRY *a1)
{
  _LIST_ENTRY **p_Blink; // rbx
  KIRQL v3; // al
  _LIST_ENTRY *Flink; // rdx

  p_Blink = 0LL;
  v3 = KeAcquireSpinLockRaiseToDpc(&USBPORT_GlobalsSpinLock);
  Flink = &USBPORT_MiniportDriverList;
  if ( USBPORT_MiniportDriverList.Flink != &USBPORT_MiniportDriverList )
    Flink = USBPORT_MiniportDriverList.Flink;
  while ( Flink != &USBPORT_MiniportDriverList )
  {
    if ( Flink[-1].Blink == a1 )
    {
      p_Blink = &Flink[-1].Blink;
      break;
    }
    Flink = Flink->Flink;
  }
  KeReleaseSpinLock(&USBPORT_GlobalsSpinLock, v3);
  return p_Blink;
}

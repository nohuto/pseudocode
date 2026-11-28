/*
 * XREFs of USBPORT_OpenEndpointRefList @ 0x180020164
 * Callers:
 *     USBPORT_OpenEndpoint @ 0x18001E2CC (USBPORT_OpenEndpoint.c)
 * Callees:
 *     USBPORT_ReferenceEndpoint @ 0x18001D020 (USBPORT_ReferenceEndpoint.c)
 */

__int64 __fastcall USBPORT_OpenEndpointRefList(__int64 a1, struct _KEVENT *a2)
{
  a2[21].Header.WaitListHead.Blink = &a2[21].Header.WaitListHead;
  a2[21].Header.WaitListHead.Flink = &a2[21].Header.WaitListHead;
  KeInitializeEvent(a2 + 22, NotificationEvent, 0);
  return USBPORT_ReferenceEndpoint(a1, (__int64)a2, &a2[23].Header.WaitListHead.Flink, (__int64)a2, 1886343237);
}

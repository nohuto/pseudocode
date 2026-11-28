/*
 * XREFs of USBPORT_DeferIrpCompletion @ 0x18002A670
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall USBPORT_DeferIrpCompletion(__int64 a1, __int64 a2, struct _KEVENT *a3)
{
  KeSetEvent(a3, 1, 0);
  return 3221225494LL;
}

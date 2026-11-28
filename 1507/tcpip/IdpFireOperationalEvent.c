/*
 * XREFs of IdpFireOperationalEvent @ 0x1C020C908
 * Callers:
 *     IdpCreateStateEntry @ 0x1C0175600 (IdpCreateStateEntry.c)
 *     IdpCheckAndFireStartEvent @ 0x1C0175CF8 (IdpCheckAndFireStartEvent.c)
 * Callees:
 *     <none>
 */

NTSTATUS __fastcall IdpFireOperationalEvent(PCEVENT_DESCRIPTOR EventDescriptor)
{
  return EtwWrite(gIdpOpEventHandle, EventDescriptor, 0LL, 0, 0LL);
}

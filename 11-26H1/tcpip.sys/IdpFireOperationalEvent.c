/*
 * XREFs of IdpFireOperationalEvent
 * Callers:
 *     IdpCheckAndFireStartEvent
 *     IdpCreateStateEntry
 * Callees:
 *     <none>
 */

NTSTATUS __fastcall IdpFireOperationalEvent(PCEVENT_DESCRIPTOR EventDescriptor)
{
  return EtwWrite(gIdpOpEventHandle, EventDescriptor, 0LL, 0, 0LL);
}

/*
 * XREFs of PopPepStartDeviceUnregisterActivity
 * Callers:
 *     <none>
 * Callees:
 *     KeSetEvent
 */

char __fastcall PopPepStartDeviceUnregisterActivity(__int64 a1)
{
  KeSetEvent((PRKEVENT)(a1 + 40), 0, 0);
  return 0;
}

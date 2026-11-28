/*
 * XREFs of ?StartThread@CTriggerListener@Diagnostics@Microsoft@@SAKPEAX@Z @ 0x180039850
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

// attributes: thunk
DWORD __fastcall Microsoft::Diagnostics::CTriggerListener::StartThread(Microsoft::Diagnostics::CTriggerListener *a1)
{
  return Microsoft::Diagnostics::CTriggerListener::StartProcessingTriggers(a1);
}

/*
 * XREFs of ?NotifyTileUserEvent@COperationStatusService@@UEAAXXZ @ 0x180332C00
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall COperationStatusService::NotifyTileUserEvent(COperationStatusServiceTimer **this)
{
  COperationStatusServiceTimer::Set(this[18]);
}

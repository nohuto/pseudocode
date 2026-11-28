/*
 * XREFs of ?Release@CAppSuggestedLocationsFolder@@WDI@EAAKXZ @ 0x18016CE80
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CAppSuggestedLocationsFolder::Release(__int64 a1)
{
  return CSearchConnectorFolder::Release((CSearchConnectorFolder *)(a1 - 56));
}

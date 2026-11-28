/*
 * XREFs of ?Release@CAppSuggestedLocationsFolder@@WCI@EAAKXZ @ 0x180173710
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CAppSuggestedLocationsFolder::Release(__int64 a1)
{
  return CSearchConnectorFolder::Release((CSearchConnectorFolder *)(a1 - 40));
}

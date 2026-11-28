/*
 * XREFs of ?Release@CControlPanelFolder@@WFA@EAAKXZ @ 0x18016CEA0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CControlPanelFolder::Release(__int64 a1)
{
  return CSearchConnectorFolder::Release((CSearchConnectorFolder *)(a1 - 80));
}

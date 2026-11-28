/*
 * XREFs of ?Release@CControlPanelFolder@@WDA@EAAKXZ @ 0x18016CE70
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CControlPanelFolder::Release(__int64 a1)
{
  return CSearchConnectorFolder::Release((CSearchConnectorFolder *)(a1 - 48));
}

/*
 * XREFs of ?Release@CControlPanelFolder@@WEA@EAAKXZ @ 0x18016CE90
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CControlPanelFolder::Release(__int64 a1)
{
  return CSearchConnectorFolder::Release((CSearchConnectorFolder *)(a1 - 64));
}

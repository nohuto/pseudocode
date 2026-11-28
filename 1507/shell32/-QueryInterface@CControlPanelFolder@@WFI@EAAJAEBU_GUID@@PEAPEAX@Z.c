/*
 * XREFs of ?QueryInterface@CControlPanelFolder@@WFI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x18016CE10
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CControlPanelFolder::QueryInterface(__int64 a1, const struct _GUID *a2, void **a3)
{
  return CSearchConnectorFolder::QueryInterface((CSearchConnectorFolder *)(a1 - 88), a2, a3);
}

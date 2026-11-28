/*
 * XREFs of ?QueryInterface@CPublishedItemsFolder@@WFA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x18016CE00
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CPublishedItemsFolder::QueryInterface(__int64 a1, const struct _GUID *a2, void **a3)
{
  return CSearchConnectorFolder::QueryInterface((CSearchConnectorFolder *)(a1 - 80), a2, a3);
}

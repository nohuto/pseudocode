/*
 * XREFs of ?QueryInterface@CMockHistoryProvider@@W7EAAJAEBU_GUID@@PEAPEAX@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?QueryInterface@CMockHistoryProvider@@UEAAJAEBU_GUID@@PEAPEAX@Z
 */

HRESULT __fastcall CMockHistoryProvider::QueryInterface(__int64 a1, const struct _GUID *a2, void **a3)
{
  return CMockHistoryProvider::QueryInterface((CMockHistoryProvider *)(a1 - 8), a2, a3);
}

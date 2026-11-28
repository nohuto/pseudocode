/*
 * XREFs of ?QueryInterface@CFolderItem@@W7EAAJAEBU_GUID@@PEAPEAX@Z @ 0x18054FF10
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __fastcall CFolderItem::QueryInterface(__int64 a1, const struct _GUID *a2, void **a3)
{
  return CFolderItem::QueryInterface((CFolderItem *)(a1 - 8), a2, a3);
}

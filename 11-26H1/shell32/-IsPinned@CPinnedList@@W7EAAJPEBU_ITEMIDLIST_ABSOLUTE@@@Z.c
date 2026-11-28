/*
 * XREFs of ?IsPinned@CPinnedList@@W7EAAJPEBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x18042E100
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CPinnedList::IsPinned(__int64 a1, const struct _ITEMIDLIST_ABSOLUTE *a2)
{
  return CPinnedList::IsPinned((CPinnedList *)(a1 - 8), a2);
}

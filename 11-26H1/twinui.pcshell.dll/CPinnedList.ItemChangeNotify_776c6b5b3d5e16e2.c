/*
 * XREFs of ?ItemChangeNotify@CPinnedList@@W7EAAJPEFBU_ITEMIDLIST@@0@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?ItemChangeNotify@CPinnedList@@UEAAJPEFBU_ITEMIDLIST@@0@Z
 */

__int64 __fastcall CPinnedList::ItemChangeNotify(
        __int64 a1,
        const struct _ITEMIDLIST *a2,
        const struct _ITEMIDLIST *a3)
{
  return CPinnedList::ItemChangeNotify((CPinnedList *)(a1 - 8), a2, a3);
}

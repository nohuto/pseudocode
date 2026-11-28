/*
 * XREFs of ?GetAppIDForPinnedItem@CPinnedList@@UEAAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAPEAG@Z @ 0x180131E80
 * Callers:
 *     <none>
 * Callees:
 *     ILGetHiddenStringAllocW @ 0x1801320C0 (ILGetHiddenStringAllocW.c)
 */

__int64 __fastcall CPinnedList::GetAppIDForPinnedItem(
        CPinnedList *this,
        const struct _ITEMIDLIST_ABSOLUTE *a2,
        unsigned __int16 **a3)
{
  return (unsigned int)ILGetHiddenStringAllocW(a2, a2, a3) == 0 ? 0x80004005 : 0;
}

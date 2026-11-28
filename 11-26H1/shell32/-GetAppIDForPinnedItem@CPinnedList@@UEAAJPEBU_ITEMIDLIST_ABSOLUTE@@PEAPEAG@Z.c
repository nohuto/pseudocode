/*
 * XREFs of ?GetAppIDForPinnedItem@CPinnedList@@UEAAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAPEAG@Z @ 0x1801C8120
 * Callers:
 *     ?GetAppIDForPinnedItem@CPinnedList@@W7EAAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAPEAG@Z @ 0x18042E0A0 (-GetAppIDForPinnedItem@CPinnedList@@W7EAAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAPEAG@Z.c)
 * Callees:
 *     ?ILGetHiddenStringAllocW@@YAHPEFBU_ITEMIDLIST_RELATIVE@@W4IDLHID@@PEAPEAG@Z @ 0x18005A4E8 (-ILGetHiddenStringAllocW@@YAHPEFBU_ITEMIDLIST_RELATIVE@@W4IDLHID@@PEAPEAG@Z.c)
 */

__int64 __fastcall CPinnedList::GetAppIDForPinnedItem(CPinnedList *this, const ITEMIDLIST *a2, unsigned __int16 **a3)
{
  return !ILGetHiddenStringAllocW(a2, -1091633123, (void **)a3) ? 0x80004005 : 0;
}

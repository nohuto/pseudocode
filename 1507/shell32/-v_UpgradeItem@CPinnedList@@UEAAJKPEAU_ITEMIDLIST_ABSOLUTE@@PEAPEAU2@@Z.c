/*
 * XREFs of ?v_UpgradeItem@CPinnedList@@UEAAJKPEAU_ITEMIDLIST_ABSOLUTE@@PEAPEAU2@@Z @ 0x180464E20
 * Callers:
 *     <none>
 * Callees:
 *     ILExpungeRemovedHiddenIDs @ 0x1804F01E4 (ILExpungeRemovedHiddenIDs.c)
 *     ILRemoveHiddenID @ 0x1804F02B4 (ILRemoveHiddenID.c)
 */

__int64 __fastcall CPinnedList::v_UpgradeItem(
        CPinnedList *this,
        int a2,
        struct _ITEMIDLIST_ABSOLUTE *a3,
        struct _ITEMIDLIST_ABSOLUTE **a4)
{
  if ( a2 && (unsigned int)ILRemoveHiddenID(a3, 3203334173LL) )
    ILExpungeRemovedHiddenIDs(a3);
  return sub_1804634EC(a3, (__int64 *)a4);
}

/*
 * XREFs of ?v_GetFolderIdList@CPublishedItemsFolder@@EEAAPEBU_ITEMIDLIST_ABSOLUTE@@XZ @ 0x180473C50
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

const struct _ITEMIDLIST_ABSOLUTE *__fastcall CPublishedItemsFolder::v_GetFolderIdList(CPublishedItemsFolder *this)
{
  return (const struct _ITEMIDLIST_ABSOLUTE *)*((_QWORD *)this + 17);
}

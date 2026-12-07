/*
 * XREFs of ?ILAppendHiddenID@@YAPEAU_ITEMIDLIST_RELATIVE@@PEAU1@PEFBU_HIDDENITEMID@@@Z
 * Callers:
 *     ?CreateTombstoneLnk@CBackupLocationManager@@QEBAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAPEAU2@@Z
 *     ?DataEntryToIDList@CBitBucket@@IEAAPEAU_ITEMID_CHILD@@PEBUtagDELETEDITEM@@@Z
 *     ?ILAppendHiddenStringW@@YAPEAU_ITEMIDLIST_RELATIVE@@PEAU1@W4IDLHID@@PEBG@Z
 *     ?ReplacePidl@CPinList@@QEAAJPEAVCPinnedList@@PEBU_ITEMIDLIST_ABSOLUTE@@1W4PinnedListModifyFlags@@PEAPEAU3@@Z
 *     ?SHCreateIDListWithFilters@@YAJPEFBU_ITEMID_CHILD@@PEAPEAUIFilterCondition@@HPEAPEAU1@@Z
 * Callees:
 *     ?ILCloneWithHiddenID@@YAJPEFBU_ITEMIDLIST_RELATIVE@@PEFBU_HIDDENITEMID@@PEAPEAU1@@Z
 *     ?ILIsEmpty@@YAHPEFBU_ITEMIDLIST_RELATIVE@@@Z
 *     __security_check_cookie
 */

ITEMIDLIST *__fastcall ILAppendHiddenID(struct _ITEMIDLIST_RELATIVE *pidl, const struct _HIDDENITEMID *a2)
{
  ITEMIDLIST *v2; // rbx
  const struct _HIDDENITEMID *v3; // rdx
  const ITEMIDLIST *v4; // rcx
  struct _ITEMIDLIST_RELATIVE *v6; // [rsp+20h] [rbp-18h] BYREF

  v2 = (ITEMIDLIST *)pidl;
  v6 = pidl;
  if ( !(unsigned int)ILIsEmpty(pidl) )
  {
    ILCloneWithHiddenID(v4, v3, &v6);
    ILFree(v2);
    return (ITEMIDLIST *)v6;
  }
  return v2;
}

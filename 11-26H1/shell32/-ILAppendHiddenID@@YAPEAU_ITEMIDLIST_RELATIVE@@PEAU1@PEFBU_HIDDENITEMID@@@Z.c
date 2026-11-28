/*
 * XREFs of ?ILAppendHiddenID@@YAPEAU_ITEMIDLIST_RELATIVE@@PEAU1@PEFBU_HIDDENITEMID@@@Z @ 0x180081504
 * Callers:
 *     ?DataEntryToIDList@CBitBucket@@IEAAPEAU_ITEMID_CHILD@@PEBUtagDELETEDITEM@@@Z @ 0x180161D84 (-DataEntryToIDList@CBitBucket@@IEAAPEAU_ITEMID_CHILD@@PEBUtagDELETEDITEM@@@Z.c)
 *     ?ILAppendHiddenStringW@@YAPEAU_ITEMIDLIST_RELATIVE@@PEAU1@W4IDLHID@@PEBG@Z @ 0x1801EDD64 (-ILAppendHiddenStringW@@YAPEAU_ITEMIDLIST_RELATIVE@@PEAU1@W4IDLHID@@PEBG@Z.c)
 *     ?CreateTombstoneLnk@CBackupLocationManager@@QEBAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAPEAU2@@Z @ 0x1802508B8 (-CreateTombstoneLnk@CBackupLocationManager@@QEBAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAPEAU2@@Z.c)
 *     ?ReplacePidl@CPinList@@QEAAJPEAVCPinnedList@@PEBU_ITEMIDLIST_ABSOLUTE@@1W4PinnedListModifyFlags@@PEAPEAU3@@Z @ 0x180269B68 (-ReplacePidl@CPinList@@QEAAJPEAVCPinnedList@@PEBU_ITEMIDLIST_ABSOLUTE@@1W4PinnedListModifyFlags@.c)
 *     ?SHCreateIDListWithFilters@@YAJPEFBU_ITEMID_CHILD@@PEAPEAUIFilterCondition@@HPEAPEAU1@@Z @ 0x18032EE5C (-SHCreateIDListWithFilters@@YAJPEFBU_ITEMID_CHILD@@PEAPEAUIFilterCondition@@HPEAPEAU1@@Z.c)
 * Callees:
 *     ?ILIsEmpty@@YAHPEFBU_ITEMIDLIST_RELATIVE@@@Z @ 0x1800806E4 (-ILIsEmpty@@YAHPEFBU_ITEMIDLIST_RELATIVE@@@Z.c)
 *     ?ILCloneWithHiddenID@@YAJPEFBU_ITEMIDLIST_RELATIVE@@PEFBU_HIDDENITEMID@@PEAPEAU1@@Z @ 0x180080F88 (-ILCloneWithHiddenID@@YAJPEFBU_ITEMIDLIST_RELATIVE@@PEFBU_HIDDENITEMID@@PEAPEAU1@@Z.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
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

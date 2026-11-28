/*
 * XREFs of ?GetPropertyStoreIDList@CTileHelperBase@@QEAAJAEBU_tagpropertykey@@PEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x18051C754
 * Callers:
 *     ?IsAppsFolderItem@CAppTileHelper@@QEAA_NXZ @ 0x18051CA40 (-IsAppsFolderItem@CAppTileHelper@@QEAA_NXZ.c)
 *     ?RemoveUserPinnedTile@CAppTileHelper@@QEAAJXZ @ 0x18051CDD4 (-RemoveUserPinnedTile@CAppTileHelper@@QEAAJXZ.c)
 * Callees:
 *     ??$GetAsIDList@U_tagpropertykey@@@?$CPropertyStoreHelperBase@UIPropertyStore@@@@QEBAJU_tagpropertykey@@PEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x18002A2C4 (--$GetAsIDList@U_tagpropertykey@@@-$CPropertyStoreHelperBase@UIPropertyStore@@@@QEBAJU_tagproper.c)
 */

__int64 __fastcall CTileHelperBase::GetPropertyStoreIDList(
        CTileHelperBase *this,
        const struct _tagpropertykey *a2,
        struct _ITEMIDLIST_ABSOLUTE **a3)
{
  __int64 result; // rax
  struct _tagpropertykey v4; // [rsp+20h] [rbp-28h] BYREF

  *a3 = 0LL;
  result = *(unsigned int *)this;
  if ( (int)result >= 0 )
  {
    v4 = PKEY_AppUserModel_BestShortcut;
    return CPropertyStoreHelperBase<IPropertyStore>::GetAsIDList<_tagpropertykey>(
             (__int64)this + 16,
             (__int128 *)&v4,
             a3);
  }
  return result;
}

/*
 * XREFs of ?BindToObject@COtherUsersFolder@@UEAAJPEFBU_ITEMIDLIST_RELATIVE@@PEAUIBindCtx@@AEBU_GUID@@PEAPEAX@Z @ 0x1802A55D0
 * Callers:
 *     ?BindToStorage@COtherUsersFolder@@UEAAJPEFBU_ITEMIDLIST_RELATIVE@@PEAUIBindCtx@@AEBU_GUID@@PEAPEAX@Z @ 0x1802A57D0 (-BindToStorage@COtherUsersFolder@@UEAAJPEFBU_ITEMIDLIST_RELATIVE@@PEAUIBindCtx@@AEBU_GUID@@PEAPE.c)
 *     ?GetScopeAndSubQueries@COtherUsersFolder@@UEAAJW4SCOPE_ITEM_DEPTH@@W4SCOPE_ITEM_FLAGS@@PEAPEAUIScope@@PEAPEAUIShellItemArray@@@Z @ 0x1802A67B0 (-GetScopeAndSubQueries@COtherUsersFolder@@UEAAJW4SCOPE_ITEM_DEPTH@@W4SCOPE_ITEM_FLAGS@@PEAPEAUIS.c)
 *     ?ParseDisplayName@COtherUsersFolder@@UEAAJPEAUHWND__@@PEAUIBindCtx@@PEAGPEAKPEAPEAU_ITEMIDLIST_RELATIVE@@3@Z @ 0x1802A7020 (-ParseDisplayName@COtherUsersFolder@@UEAAJPEAUHWND__@@PEAUIBindCtx@@PEAGPEAKPEAPEAU_ITEMIDLIST_R.c)
 * Callees:
 *     ?ClearPropertyStore@?$CPropertyStoreHelperBase@UINamedPropertyStore@@@@QEAAXXZ @ 0x180045C64 (-ClearPropertyStore@-$CPropertyStoreHelperBase@UINamedPropertyStore@@@@QEAAXXZ.c)
 *     SHILCloneFirst @ 0x1800AD25C (SHILCloneFirst.c)
 *     ?ILIsChild@@YAHPEFBU_ITEMIDLIST_RELATIVE@@@Z @ 0x1800C88EC (-ILIsChild@@YAHPEFBU_ITEMIDLIST_RELATIVE@@@Z.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     ??$GetKnownObjectFromStream@PEBG@?$CPropertyStoreHelperBase@UINamedPropertyStore@@@@QEBAJPEBGPEBQEBU_GUID@@IAEBU1@PEAPEAX@Z @ 0x1802A521C (--$GetKnownObjectFromStream@PEBG@-$CPropertyStoreHelperBase@UINamedPropertyStore@@@@QEBAJPEBGPEB.c)
 *     ?GetPropertyStorageFromIDList@?$CItemIDFactory@UITEMID@@$0BJHHABCG@@@SAJPEFBU_ITEMIDLIST_RELATIVE@@AEBU_GUID@@PEAPEAX@Z @ 0x1802A6684 (-GetPropertyStorageFromIDList@-$CItemIDFactory@UITEMID@@$0BJHHABCG@@@SAJPEFBU_ITEMIDLIST_RELATIV.c)
 *     ?_CreateFolder@COtherUsersFolder@@AEAAJPEFBU_ITEMID_CHILD@@AEBU_GUID@@PEAPEAX@Z @ 0x1802A755C (-_CreateFolder@COtherUsersFolder@@AEAAJPEFBU_ITEMID_CHILD@@AEBU_GUID@@PEAPEAX@Z.c)
 *     ?_GetUsersFilesDescriptionForIDList@COtherUsersFolder@@AEAAJPEFBU_ITEMID_CHILD@@AEBU_GUID@@PEAPEAX@Z @ 0x1802A8240 (-_GetUsersFilesDescriptionForIDList@COtherUsersFolder@@AEAAJPEFBU_ITEMID_CHILD@@AEBU_GUID@@PEAPE.c)
 */

__int64 __fastcall COtherUsersFolder::BindToObject(
        COtherUsersFolder *this,
        const struct _ITEMIDLIST_RELATIVE *a2,
        struct IBindCtx *a3,
        struct _GUID *a4,
        void **a5)
{
  COtherUsersFolder *v9; // rcx
  _QWORD *v10; // r9
  __int64 v11; // rax
  __int64 v13; // rax
  __int64 v14; // rax
  int PropertyStorageFromIDList; // esi
  __int64 v16; // r9
  LPVOID pv; // [rsp+30h] [rbp-20h] BYREF
  void *v19; // [rsp+38h] [rbp-18h] BYREF

  *a5 = 0LL;
  if ( (unsigned int)ILIsChild(a2) )
  {
    v11 = *(_QWORD *)&IID_IUsersFilesDescription.Data1 - *v10;
    if ( *(_QWORD *)&IID_IUsersFilesDescription.Data1 == *v10 )
      v11 = *(_QWORD *)IID_IUsersFilesDescription.Data4 - v10[1];
    if ( !v11 )
      return (unsigned int)COtherUsersFolder::_GetUsersFilesDescriptionForIDList(v9, a2, a4, a5);
    v13 = *(_QWORD *)&IID_IPropertyStore.Data1 - *v10;
    if ( *(_QWORD *)&IID_IPropertyStore.Data1 == *v10 )
      v13 = *(_QWORD *)IID_IPropertyStore.Data4 - v10[1];
    if ( !v13 )
      return (unsigned int)CItemIDFactory<ITEMID,427229478>::GetPropertyStorageFromIDList(v9, v10, a5);
    v14 = *(_QWORD *)&IID_ICapabilities.Data1 - *v10;
    if ( *(_QWORD *)&IID_ICapabilities.Data1 == *v10 )
      v14 = *(_QWORD *)IID_ICapabilities.Data4 - v10[1];
    if ( v14 )
      return (unsigned int)COtherUsersFolder::_CreateFolder((COtherUsersFolder *)((char *)this - 24), a2, a4, a5);
    PropertyStorageFromIDList = CItemIDFactory<ITEMID,427229478>::GetPropertyStorageFromIDList(
                                  v9,
                                  &GUID_71604b0f_97b0_4764_8577_2f13e98a1422,
                                  &pv);
    if ( PropertyStorageFromIDList >= 0 )
    {
      v19 = pv;
      if ( pv )
        (*(void (__fastcall **)(LPVOID))(*(_QWORD *)pv + 8LL))(pv);
      PropertyStorageFromIDList = CPropertyStoreHelperBase<INamedPropertyStore>::GetKnownObjectFromStream<unsigned short const *>(
                                    &v19,
                                    (__int64)L"HGCapabilities",
                                    (const struct _GUID *const *)&off_180691828,
                                    v16,
                                    a4,
                                    a5);
      (*(void (__fastcall **)(LPVOID))(*(_QWORD *)pv + 16LL))(pv);
      CPropertyStoreHelperBase<INamedPropertyStore>::ClearPropertyStore(&v19);
    }
  }
  else
  {
    PropertyStorageFromIDList = SHILCloneFirst((const ITEMIDLIST *)v9, (LPITEMIDLIST *)&pv);
    if ( PropertyStorageFromIDList >= 0 )
    {
      PropertyStorageFromIDList = COtherUsersFolder::_CreateFolder(
                                    (COtherUsersFolder *)((char *)this - 24),
                                    (const struct _ITEMID_CHILD *)pv,
                                    &GUID_000214e6_0000_0000_c000_000000000046,
                                    &v19);
      if ( PropertyStorageFromIDList >= 0 )
      {
        PropertyStorageFromIDList = (*(__int64 (__fastcall **)(void *, char *, struct IBindCtx *, struct _GUID *, void **))(*(_QWORD *)v19 + 40LL))(
                                      v19,
                                      (char *)a2 + *(unsigned __int16 *)a2,
                                      a3,
                                      a4,
                                      a5);
        (*(void (__fastcall **)(void *))(*(_QWORD *)v19 + 16LL))(v19);
      }
      CoTaskMemFree(pv);
    }
  }
  return (unsigned int)PropertyStorageFromIDList;
}

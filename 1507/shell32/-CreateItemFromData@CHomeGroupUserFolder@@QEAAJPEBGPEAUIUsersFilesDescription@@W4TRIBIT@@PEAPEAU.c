/*
 * XREFs of ?CreateItemFromData@CHomeGroupUserFolder@@QEAAJPEBGPEAUIUsersFilesDescription@@W4TRIBIT@@PEAPEAU_ITEMID_CHILD@@@Z @ 0x180481AEC
 * Callers:
 *     ?ParseDisplayName@CHomeGroupUserFolder@@UEAAJPEAUHWND__@@PEAUIBindCtx@@PEAGPEAKPEAPEAU_ITEMIDLIST_RELATIVE@@3@Z @ 0x180482B30 (-ParseDisplayName@CHomeGroupUserFolder@@UEAAJPEAUHWND__@@PEAUIBindCtx@@PEAGPEAKPEAPEAU_ITEMIDLIS.c)
 *     ?_CreateIDList@CHomeGroupUserShareEnumerator@@MEAAJPEAUIObjectWithOwner@@KPEAPEAU_ITEMID_CHILD@@@Z @ 0x180483050 (-_CreateIDList@CHomeGroupUserShareEnumerator@@MEAAJPEAUIObjectWithOwner@@KPEAPEAU_ITEMID_CHILD@@.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     ?_CreateItemPropertyStore@CHomeGroupUserFolder@@AEAAJPEBGPEAUIUsersFilesDescription@@W4TRIBIT@@PEAPEAUIPropertyStore@@@Z @ 0x1804830F4 (-_CreateItemPropertyStore@CHomeGroupUserFolder@@AEAAJPEBGPEAUIUsersFilesDescription@@W4TRIBIT@@P.c)
 *     ?s_CreateItemID@?$CItemIDFactory@UITEMID@@$0BJIHADBE@@@SAJPEFBUITEMID@@PEAUIPropertyStore@@PEAPEAU_ITEMID_CHILD@@PEAUIMalloc@@@Z @ 0x180483D9C (-s_CreateItemID@-$CItemIDFactory@UITEMID@@$0BJIHADBE@@@SAJPEFBUITEMID@@PEAUIPropertyStore@@PEAPE.c)
 */

__int64 __fastcall CHomeGroupUserFolder::CreateItemFromData(__int64 a1, __int64 a2, __int64 a3, __int64 a4, _QWORD *a5)
{
  int ItemPropertyStore; // esi
  __int64 v7; // r9
  int v9; // [rsp+30h] [rbp-38h] BYREF
  BOOL v10[2]; // [rsp+38h] [rbp-30h]

  *a5 = 0LL;
  ItemPropertyStore = CHomeGroupUserFolder::_CreateItemPropertyStore(a1);
  if ( ItemPropertyStore >= 0 )
  {
    v7 = *(_QWORD *)(a1 + 8);
    v9 = 0;
    ItemPropertyStore = CItemIDFactory<ITEMID,428278548>::s_CreateItemID(&v9, *(_QWORD *)v10, a5, v7);
    (*(void (__fastcall **)(_QWORD))(**(_QWORD **)v10 + 16LL))(*(_QWORD *)v10);
  }
  return (unsigned int)ItemPropertyStore;
}

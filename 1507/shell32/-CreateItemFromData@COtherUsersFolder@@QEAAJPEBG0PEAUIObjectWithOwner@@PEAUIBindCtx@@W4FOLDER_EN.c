/*
 * XREFs of ?CreateItemFromData@COtherUsersFolder@@QEAAJPEBG0PEAUIObjectWithOwner@@PEAUIBindCtx@@W4FOLDER_ENUM_MODE@@PEAPEAU_ITEMID_CHILD@@@Z @ 0x1802A5A00
 * Callers:
 *     ?ParseDisplayName@COtherUsersFolder@@UEAAJPEAUHWND__@@PEAUIBindCtx@@PEAGPEAKPEAPEAU_ITEMIDLIST_RELATIVE@@3@Z @ 0x1802A7020 (-ParseDisplayName@COtherUsersFolder@@UEAAJPEAUHWND__@@PEAUIBindCtx@@PEAGPEAKPEAPEAU_ITEMIDLIST_R.c)
 *     ?_CreateIDList@COtherUserEnumerator@@MEAAJPEAUIObjectWithOwner@@KPEAPEAU_ITEMID_CHILD@@@Z @ 0x1802A76B0 (-_CreateIDList@COtherUserEnumerator@@MEAAJPEAUIObjectWithOwner@@KPEAPEAU_ITEMID_CHILD@@@Z.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     ?_CreateItemPropertyStore@COtherUsersFolder@@AEAAJPEBG0PEAUIObjectWithOwner@@PEAUIBindCtx@@W4FOLDER_ENUM_MODE@@PEAPEAUIPropertyStore@@@Z @ 0x1802A776C (-_CreateItemPropertyStore@COtherUsersFolder@@AEAAJPEBG0PEAUIObjectWithOwner@@PEAUIBindCtx@@W4FOL.c)
 *     ?s_CreateItemID@?$CItemIDFactory@UITEMID@@$0BJHHABCG@@@SAJPEFBUITEMID@@PEAUIPropertyStore@@PEAPEAU_ITEMID_CHILD@@PEAUIMalloc@@@Z @ 0x1802A8910 (-s_CreateItemID@-$CItemIDFactory@UITEMID@@$0BJHHABCG@@@SAJPEFBUITEMID@@PEAUIPropertyStore@@PEAPE.c)
 *     ?GetCurrentUserDisplayName@@YAJPEAPEAG@Z @ 0x180360750 (-GetCurrentUserDisplayName@@YAJPEAPEAG@Z.c)
 */

__int64 __fastcall COtherUsersFolder::CreateItemFromData(
        COtherUsersFolder *this,
        unsigned __int16 *a2,
        const unsigned __int16 *a3,
        struct IObjectWithOwner *a4,
        struct IBindCtx *a5,
        enum FOLDER_ENUM_MODE a6,
        struct _ITEMID_CHILD **a7)
{
  unsigned __int16 *v7; // rbp
  unsigned __int16 *v9; // rbx
  int CurrentUserDisplayName; // esi
  __int64 v12; // r9
  unsigned __int16 *v14; // [rsp+40h] [rbp-58h] BYREF
  struct IPropertyStore *v15; // [rsp+48h] [rbp-50h] BYREF

  v7 = 0LL;
  v9 = a2;
  v14 = 0LL;
  *a7 = 0LL;
  if ( a2 && !StrCmpICW(L"$CurrentUser$", a2) )
  {
    CurrentUserDisplayName = GetCurrentUserDisplayName(&v14);
    if ( CurrentUserDisplayName < 0 )
      return (unsigned int)CurrentUserDisplayName;
    v7 = v14;
    v9 = v14;
  }
  CurrentUserDisplayName = COtherUsersFolder::_CreateItemPropertyStore(this, v9, a3, a4, a5, a6, &v15);
  if ( CurrentUserDisplayName >= 0 )
  {
    v12 = *((_QWORD *)this + 1);
    LODWORD(v14) = 0;
    CurrentUserDisplayName = CItemIDFactory<ITEMID,427229478>::s_CreateItemID(&v14, v15, a7, v12);
    ((void (__fastcall *)(struct IPropertyStore *))v15->lpVtbl->Release)(v15);
  }
  CoTaskMemFree(v7);
  return (unsigned int)CurrentUserDisplayName;
}

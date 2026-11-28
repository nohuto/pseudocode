/*
 * XREFs of ?_GetItemInfotip@CTasksFolder@@AEAAJPEFBU_ITEMID_CHILD@@PEAGI@Z @ 0x18038EB78
 * Callers:
 *     ?GetUIObjectOf@CTasksFolder@@UEAAJPEAUHWND__@@IPEBQEFBU_ITEMID_CHILD@@AEBU_GUID@@PEAIPEAPEAX@Z @ 0x18038D840 (-GetUIObjectOf@CTasksFolder@@UEAAJPEAUHWND__@@IPEBQEFBU_ITEMID_CHILD@@AEBU_GUID@@PEAIPEAPEAX@Z.c)
 * Callees:
 *     DisplayNameOfW @ 0x1800456D0 (DisplayNameOfW.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x18006C2B0 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     ILFindLastID @ 0x1800C9330 (ILFindLastID.c)
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x1800D9CB0 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     memset_0 @ 0x180165936 (memset_0.c)
 *     ?GetDataFromIDList@?$CItemIDFactory@UTASKIDL@@$0CDABILDD@@@SAJPEFBU_ITEMIDLIST_RELATIVE@@PEAPEFBUTASKIDL@@@Z @ 0x18038D1F0 (-GetDataFromIDList@-$CItemIDFactory@UTASKIDL@@$0CDABILDD@@@SAJPEFBU_ITEMIDLIST_RELATIVE@@PEAPEFB.c)
 *     ?_GetAppPidl@CTasksFolder@@AEAAJAEBU_GUID@@PEAPEAU_ITEMIDLIST_RELATIVE@@@Z @ 0x18038E6B4 (-_GetAppPidl@CTasksFolder@@AEAAJAEBU_GUID@@PEAPEAU_ITEMIDLIST_RELATIVE@@@Z.c)
 *     ?_GetAppletDescriptionFromTaskIDList@CTasksFolder@@AEAAJPEFBU_ITEMID_CHILD@@PEAPEAG@Z @ 0x18038E798 (-_GetAppletDescriptionFromTaskIDList@CTasksFolder@@AEAAJPEFBU_ITEMID_CHILD@@PEAPEAG@Z.c)
 *     ?_GetAppletIDListFromTaskIDList@CTasksFolder@@AEAAJPEFBU_ITEMID_CHILD@@PEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x18038E95C (-_GetAppletIDListFromTaskIDList@CTasksFolder@@AEAAJPEFBU_ITEMID_CHILD@@PEAPEAU_ITEMIDLIST_ABSOLU.c)
 */

__int64 __fastcall CTasksFolder::_GetItemInfotip(
        CControlPanelCategoryFolder **this,
        const struct _ITEMID_CHILD *a2,
        unsigned __int16 *a3)
{
  CTasksFolder *v6; // rcx
  int DataFromIDList; // ebx
  LPCITEMIDLIST v8; // rbx
  const struct _ITEMID_CHILD *ID; // rax
  CTasksFolder *v10; // rcx
  HRESULT AppPidl; // edi
  LPCITEMIDLIST pidl; // [rsp+30h] [rbp-D0h] BYREF
  LPVOID pv; // [rsp+38h] [rbp-C8h] BYREF
  unsigned __int16 v16[120]; // [rsp+40h] [rbp-C0h] BYREF
  WCHAR v17; // [rsp+130h] [rbp+30h] BYREF
  _BYTE v18[526]; // [rsp+132h] [rbp+32h] BYREF

  DataFromIDList = CItemIDFactory<TASKIDL,587303731>::GetDataFromIDList((__int64)a2, (__int64)&pidl);
  if ( DataFromIDList >= 0 )
  {
    v8 = pidl;
    if ( LOBYTE(pidl[11].mkid.cb) )
    {
      DataFromIDList = CTasksFolder::_GetAppletIDListFromTaskIDList(v6, a2, (struct _ITEMIDLIST_ABSOLUTE **)&pidl);
      if ( DataFromIDList >= 0 )
      {
        ID = (const struct _ITEMID_CHILD *)ILFindLastID(pidl);
        DataFromIDList = DisplayNameOfW(this[12], ID, 0, &v17, 0x104u);
        if ( DataFromIDList >= 0 )
        {
          DataFromIDList = CTasksFolder::_GetAppletDescriptionFromTaskIDList(v10, a2, (unsigned __int16 **)&pv);
          if ( DataFromIDList >= 0 )
          {
            DataFromIDList = StringCchPrintfW(a3, 1024LL, L"%s\n%s", &v17, pv);
            CoTaskMemFree(pv);
          }
        }
        CoTaskMemFree((LPVOID)pidl);
      }
    }
    else
    {
      v17 = 0;
      memset_0(v18, 0, 0x206uLL);
      AppPidl = CTasksFolder::_GetAppPidl(
                  (CTasksFolder *)this,
                  (const struct _GUID *)((char *)&v8[5].mkid.cb + 1),
                  (struct _ITEMIDLIST_RELATIVE **)&pidl);
      if ( AppPidl >= 0 )
      {
        AppPidl = DisplayNameOfW(this[12], (const struct _ITEMID_CHILD *)pidl, 0, &v17, 0x104u);
        CoTaskMemFree((LPVOID)pidl);
      }
      memset_0(v16, 0, sizeof(v16));
      DataFromIDList = DisplayNameOfW((CControlPanelCategoryFolder *)this, a2, 0, v16, 0x78u);
      if ( DataFromIDList >= 0 )
      {
        if ( AppPidl < 0 )
          return (unsigned int)StringCchCopyW((char *)a3, 1024LL, (char *)v16);
        else
          return (unsigned int)StringCchPrintfW(a3, 1024LL, L"%s\n%s", &v17, v16);
      }
    }
  }
  return (unsigned int)DataFromIDList;
}

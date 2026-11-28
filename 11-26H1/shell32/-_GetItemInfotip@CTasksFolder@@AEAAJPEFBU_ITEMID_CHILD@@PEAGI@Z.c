/*
 * XREFs of ?_GetItemInfotip@CTasksFolder@@AEAAJPEFBU_ITEMID_CHILD@@PEAGI@Z @ 0x180401874
 * Callers:
 *     ?GetUIObjectOf@CTasksFolder@@UEAAJPEAUHWND__@@IPEBQEFBU_ITEMID_CHILD@@AEBU_GUID@@PEAIPEAPEAX@Z @ 0x1804005E0 (-GetUIObjectOf@CTasksFolder@@UEAAJPEAUHWND__@@IPEBQEFBU_ITEMID_CHILD@@AEBU_GUID@@PEAIPEAPEAX@Z.c)
 * Callees:
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x180014970 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x180083B20 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     DisplayNameOfW @ 0x180083CF0 (DisplayNameOfW.c)
 *     ?_IsValid@?$CItemIDFactory@UTASKIDL@@$0CDABILDD@@@CAPEFBUCHILDITEMID@1@PEFBU_ITEMIDLIST_RELATIVE@@@Z @ 0x18019E3AC (-_IsValid@-$CItemIDFactory@UTASKIDL@@$0CDABILDD@@@CAPEFBUCHILDITEMID@1@PEFBU_ITEMIDLIST_RELATIVE.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     memset_0 @ 0x1802ABB5C (memset_0.c)
 *     ?_GetAppPidl@CTasksFolder@@AEAAJAEBU_GUID@@PEAPEAU_ITEMIDLIST_RELATIVE@@@Z @ 0x180401380 (-_GetAppPidl@CTasksFolder@@AEAAJAEBU_GUID@@PEAPEAU_ITEMIDLIST_RELATIVE@@@Z.c)
 *     ?_GetAppletDescriptionFromTaskIDList@CTasksFolder@@AEAAJPEFBU_ITEMID_CHILD@@PEAPEAG@Z @ 0x180401464 (-_GetAppletDescriptionFromTaskIDList@CTasksFolder@@AEAAJPEFBU_ITEMID_CHILD@@PEAPEAG@Z.c)
 *     ?_GetAppletIDListFromTaskIDList@CTasksFolder@@AEAAJPEFBU_ITEMID_CHILD@@PEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x18040163C (-_GetAppletIDListFromTaskIDList@CTasksFolder@@AEAAJPEFBU_ITEMID_CHILD@@PEAPEAU_ITEMIDLIST_ABSOLU.c)
 */

__int64 __fastcall CTasksFolder::_GetItemInfotip(CTasksFolder *this, ITEMIDLIST *a2, unsigned __int16 *a3)
{
  unsigned __int16 *v6; // rax
  unsigned __int16 *v7; // rbx
  __int64 v8; // rcx
  HRESULT AppletIDListFromTaskIDList; // ebx
  const ITEMIDLIST *ID; // rax
  CTasksFolder *v11; // rcx
  __int64 v12; // rdx
  HRESULT AppPidl; // esi
  LPCITEMIDLIST pidl; // [rsp+30h] [rbp-D0h] BYREF
  LPVOID pv; // [rsp+38h] [rbp-C8h] BYREF
  unsigned __int16 v18[120]; // [rsp+40h] [rbp-C0h] BYREF
  WCHAR v19[264]; // [rsp+130h] [rbp+30h] BYREF

  v6 = CItemIDFactory<TASKIDL,587303731>::_IsValid(&a2->mkid.cb);
  v7 = v6;
  if ( (-(__int64)(v6 != 0LL) & (unsigned __int64)(v6 + 7)) != 0 )
  {
    v8 = (__int64)v6 + 47;
    if ( !v6 )
      v8 = 33LL;
    if ( *(_BYTE *)v8 )
    {
      pidl = 0LL;
      AppletIDListFromTaskIDList = CTasksFolder::_GetAppletIDListFromTaskIDList(
                                     (CTasksFolder *)v8,
                                     (const struct _ITEMID_CHILD *)a2,
                                     (struct _ITEMIDLIST_ABSOLUTE **)&pidl);
      if ( AppletIDListFromTaskIDList >= 0 )
      {
        ID = ILFindLastID(pidl);
        AppletIDListFromTaskIDList = DisplayNameOfW(*((_QWORD *)this + 12), ID, 0, v19, 0x104u);
        if ( AppletIDListFromTaskIDList >= 0 )
        {
          pv = 0LL;
          AppletIDListFromTaskIDList = CTasksFolder::_GetAppletDescriptionFromTaskIDList(
                                         v11,
                                         (const struct _ITEMID_CHILD *)a2,
                                         (unsigned __int16 **)&pv);
          if ( AppletIDListFromTaskIDList >= 0 )
          {
            AppletIDListFromTaskIDList = StringCchPrintfW(a3, 0x400uLL, L"%s\n%s", v19, pv);
            CoTaskMemFree(pv);
          }
        }
        ILFree((LPITEMIDLIST)pidl);
      }
    }
    else
    {
      memset_0(v19, 0, 0x208uLL);
      pidl = 0LL;
      v12 = (__int64)(v7 + 15);
      if ( !v7 )
        v12 = 16LL;
      AppPidl = CTasksFolder::_GetAppPidl(this, (const struct _GUID *)v12, (struct _ITEMIDLIST_RELATIVE **)&pidl);
      if ( AppPidl >= 0 )
      {
        AppPidl = DisplayNameOfW(*((_QWORD *)this + 12), pidl, 0, v19, 0x104u);
        ILFree((LPITEMIDLIST)pidl);
      }
      memset_0(v18, 0, sizeof(v18));
      AppletIDListFromTaskIDList = DisplayNameOfW((__int64)this, a2, 0, v18, 0x78u);
      if ( AppletIDListFromTaskIDList >= 0 )
      {
        if ( AppPidl < 0 )
          return (unsigned int)StringCchCopyW(a3, 0x400uLL, v18);
        else
          return (unsigned int)StringCchPrintfW(a3, 0x400uLL, L"%s\n%s", v19, v18);
      }
    }
  }
  else
  {
    return (unsigned int)-2147024809;
  }
  return (unsigned int)AppletIDListFromTaskIDList;
}

/*
 * XREFs of ?GetDisplayNameOf@CTasksFolder@@UEAAJPEFBU_ITEMID_CHILD@@KPEAU_STRRET@@@Z @ 0x18019DF50
 * Callers:
 *     <none>
 * Callees:
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x180014970 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     ?ILIsEmpty@@YAHPEFBU_ITEMIDLIST_RELATIVE@@@Z @ 0x1800806E4 (-ILIsEmpty@@YAHPEFBU_ITEMIDLIST_RELATIVE@@@Z.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x180083B20 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     ?CPL_GetControlPanelPath@@YAJW4CPVIEW@@PEAGI@Z @ 0x18017CB7C (-CPL_GetControlPanelPath@@YAJW4CPVIEW@@PEAGI@Z.c)
 *     ?GetPropertyFromIDList@?$CItemIDFactory@UTASKIDL@@$0CDABILDD@@@SAJPEFBU_ITEMIDLIST_RELATIVE@@AEBU_tagpropertykey@@PEAUtagPROPVARIANT@@@Z @ 0x18019E334 (-GetPropertyFromIDList@-$CItemIDFactory@UTASKIDL@@$0CDABILDD@@@SAJPEFBU_ITEMIDLIST__ea_18019E334.c)
 *     ?_IsValid@?$CItemIDFactory@UTASKIDL@@$0CDABILDD@@@CAPEFBUCHILDITEMID@1@PEFBU_ITEMIDLIST_RELATIVE@@@Z @ 0x18019E3AC (-_IsValid@-$CItemIDFactory@UTASKIDL@@$0CDABILDD@@@CAPEFBUCHILDITEMID@1@PEFBU_ITEMIDLIST_RELATIVE.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     ?_GetAppletIDListFromTaskIDList@CTasksFolder@@AEAAJPEFBU_ITEMID_CHILD@@PEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x18040163C (-_GetAppletIDListFromTaskIDList@CTasksFolder@@AEAAJPEFBU_ITEMID_CHILD@@PEAPEAU_ITEMIDLIST_ABSOLU.c)
 *     ?_GetAppletNameFromTaskIDList@CTasksFolder@@AEAAJPEFBU_ITEMID_CHILD@@PEAPEAG@Z @ 0x1804016C4 (-_GetAppletNameFromTaskIDList@CTasksFolder@@AEAAJPEFBU_ITEMID_CHILD@@PEAPEAG@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CTasksFolder::GetDisplayNameOf(
        CTasksFolder *this,
        const struct _ITEMID_CHILD *a2,
        unsigned int a3,
        struct _STRRET *a4)
{
  __int64 IsValid; // rax
  __int64 v9; // r9
  CTasksFolder *v10; // rcx
  int AppletNameFromTaskIDList; // ebx
  __int64 v12; // rax
  CTasksFolder *v13; // rcx
  LPITEMIDLIST ID; // rax
  const WCHAR *v15; // rcx
  int v16; // eax
  LPCITEMIDLIST pidl; // [rsp+30h] [rbp-D0h] BYREF
  LPCWSTR psz; // [rsp+38h] [rbp-C8h] BYREF
  PROPVARIANT propvar; // [rsp+40h] [rbp-C0h] BYREF
  unsigned __int16 v21[40]; // [rsp+60h] [rbp-A0h] BYREF
  _BYTE v22[80]; // [rsp+B0h] [rbp-50h] BYREF
  WCHAR v23[264]; // [rsp+100h] [rbp+0h] BYREF
  unsigned __int16 v24[264]; // [rsp+310h] [rbp+210h] BYREF

  IsValid = CItemIDFactory<TASKIDL,587303731>::_IsValid(a2);
  v9 = IsValid;
  v10 = (CTasksFolder *)((IsValid + 14) & -(__int64)(IsValid != 0));
  if ( v10 )
  {
    v12 = IsValid + 47;
    if ( !v9 )
      v12 = 33LL;
    if ( *(_BYTE *)v12 )
    {
      pidl = 0LL;
      if ( (int)CTasksFolder::_GetAppletIDListFromTaskIDList(v10, a2, (struct _ITEMIDLIST_ABSOLUTE **)&pidl) < 0 )
      {
        psz = 0LL;
        AppletNameFromTaskIDList = CTasksFolder::_GetAppletNameFromTaskIDList(v13, a2, (unsigned __int16 **)&psz);
        if ( AppletNameFromTaskIDList >= 0 )
        {
          v15 = psz;
          a4->uType = 0;
          AppletNameFromTaskIDList = SHStrDupW(v15, &a4->pOleStr);
          CoTaskMemFree((LPVOID)psz);
        }
      }
      else
      {
        ID = ILFindLastID(pidl);
        AppletNameFromTaskIDList = (*(__int64 (__fastcall **)(_QWORD, LPITEMIDLIST, _QWORD, struct _STRRET *))(**((_QWORD **)this + 12) + 88LL))(
                                     *((_QWORD *)this + 12),
                                     ID,
                                     a3,
                                     a4);
        ILFree((LPITEMIDLIST)pidl);
      }
    }
    else
    {
      if ( (a3 & 0x8000) == 0 || (a3 & 0x4000) != 0 )
      {
        memset(&propvar, 0, sizeof(propvar));
        AppletNameFromTaskIDList = CItemIDFactory<TASKIDL,587303731>::GetPropertyFromIDList(
                                     a2,
                                     &PKEY_ItemNameDisplay,
                                     &propvar);
        if ( AppletNameFromTaskIDList >= 0 )
          AppletNameFromTaskIDList = PropVariantToString(&propvar, v23, 0x104u);
        PropVariantClear(&propvar);
      }
      else
      {
        AppletNameFromTaskIDList = SHStringFromGUIDW(v10, v21, 39LL);
        if ( AppletNameFromTaskIDList < 0 )
          return (unsigned int)AppletNameFromTaskIDList;
        if ( (a3 & 1) != 0 )
        {
          v16 = StringCchCopyW(v23, 0x104uLL, v21);
        }
        else
        {
          AppletNameFromTaskIDList = CPL_GetControlPanelPath(CPVIEW_CLASSIC, v24);
          if ( AppletNameFromTaskIDList < 0 )
            return (unsigned int)AppletNameFromTaskIDList;
          AppletNameFromTaskIDList = SHStringFromGUIDW(&CLSID_ControlPanelTasks, v22, 39LL);
          if ( AppletNameFromTaskIDList < 0 )
            return (unsigned int)AppletNameFromTaskIDList;
          v16 = StringCchPrintfW(v23, 0x104uLL, L"%s\\::%s\\%s", v24, v22, v21);
        }
        AppletNameFromTaskIDList = v16;
      }
      if ( AppletNameFromTaskIDList >= 0 )
      {
        a4->uType = 0;
        return (unsigned int)SHStrDupW(v23, &a4->pOleStr);
      }
    }
  }
  else if ( !a2 || (unsigned int)ILIsEmpty(a2) )
  {
    return 1;
  }
  else
  {
    return (unsigned int)-2147024809;
  }
  return (unsigned int)AppletNameFromTaskIDList;
}

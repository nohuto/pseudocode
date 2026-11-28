/*
 * XREFs of ?GetDisplayNameOf@CTasksFolder@@UEAAJPEFBU_ITEMID_CHILD@@KPEAU_STRRET@@@Z @ 0x18038D320
 * Callers:
 *     <none>
 * Callees:
 *     IsSelf @ 0x180051FF0 (IsSelf.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x18006C2B0 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     ILFindLastID @ 0x1800C9330 (ILFindLastID.c)
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x1800D9CB0 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ?CPL_GetControlPanelPath@@YAJW4CPVIEW@@PEAGI@Z @ 0x180125FC8 (-CPL_GetControlPanelPath@@YAJW4CPVIEW@@PEAGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     ?GetDataFromIDList@?$CItemIDFactory@UTASKIDL@@$0CDABILDD@@@SAJPEFBU_ITEMIDLIST_RELATIVE@@PEAPEFBUTASKIDL@@@Z @ 0x18038D1F0 (-GetDataFromIDList@-$CItemIDFactory@UTASKIDL@@$0CDABILDD@@@SAJPEFBU_ITEMIDLIST_RELATIVE@@PEAPEFB.c)
 *     ?GetPropertyFromIDList@?$CItemIDFactory@UTASKIDL@@$0CDABILDD@@@SAJPEFBU_ITEMIDLIST_RELATIVE@@AEBU_tagpropertykey@@PEAUtagPROPVARIANT@@@Z @ 0x18038D564 (-GetPropertyFromIDList@-$CItemIDFactory@UTASKIDL@@$0CDABILDD@@@SAJPEFBU_ITEMIDLIST_RELATIVE@@AEB.c)
 *     ?_GetAppletIDListFromTaskIDList@CTasksFolder@@AEAAJPEFBU_ITEMID_CHILD@@PEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x18038E95C (-_GetAppletIDListFromTaskIDList@CTasksFolder@@AEAAJPEFBU_ITEMID_CHILD@@PEAPEAU_ITEMIDLIST_ABSOLU.c)
 *     ?_GetAppletNameFromTaskIDList@CTasksFolder@@AEAAJPEFBU_ITEMID_CHILD@@PEAPEAG@Z @ 0x18038E9F0 (-_GetAppletNameFromTaskIDList@CTasksFolder@@AEAAJPEFBU_ITEMID_CHILD@@PEAPEAG@Z.c)
 */

__int64 __fastcall CTasksFolder::GetDisplayNameOf(
        CTasksFolder *this,
        const ITEMIDLIST *a2,
        unsigned int a3,
        struct _STRRET *a4)
{
  int DataFromIDList; // ebx
  CTasksFolder *v9; // rcx
  LPITEMIDLIST ID; // rdi
  HRESULT v11; // eax
  ITEMIDLIST *v12; // rcx
  int v13; // eax
  unsigned int v14; // r8d
  LPCWSTR psz; // [rsp+30h] [rbp-D0h] BYREF
  LPCITEMIDLIST pidl; // [rsp+38h] [rbp-C8h] BYREF
  PROPVARIANT propvar; // [rsp+40h] [rbp-C0h] BYREF
  char v19[80]; // [rsp+60h] [rbp-A0h] BYREF
  _BYTE v20[80]; // [rsp+B0h] [rbp-50h] BYREF
  WCHAR v21[264]; // [rsp+100h] [rbp+0h] BYREF
  unsigned __int16 v22[264]; // [rsp+310h] [rbp+210h] BYREF

  pidl = a2;
  DataFromIDList = CItemIDFactory<TASKIDL,587303731>::GetDataFromIDList((__int64)a2, (__int64)&psz);
  if ( DataFromIDList < 0 )
  {
    if ( (unsigned int)IsSelf(1, &pidl) )
      return v14;
  }
  else if ( *((_BYTE *)psz + 33) )
  {
    if ( (int)CTasksFolder::_GetAppletIDListFromTaskIDList(
                (CTasksFolder *)psz,
                (const struct _ITEMID_CHILD *)a2,
                (struct _ITEMIDLIST_ABSOLUTE **)&pidl) >= 0 )
    {
      ID = ILFindLastID(pidl);
      v11 = (*(__int64 (__fastcall **)(_QWORD, LPITEMIDLIST, _QWORD, struct _STRRET *))(**((_QWORD **)this + 12) + 88LL))(
              *((_QWORD *)this + 12),
              ID,
              a3,
              a4);
      v12 = (ITEMIDLIST *)pidl;
LABEL_7:
      DataFromIDList = v11;
      CoTaskMemFree(v12);
      return (unsigned int)DataFromIDList;
    }
    DataFromIDList = CTasksFolder::_GetAppletNameFromTaskIDList(
                       v9,
                       (const struct _ITEMID_CHILD *)a2,
                       (unsigned __int16 **)&psz);
    if ( DataFromIDList >= 0 )
    {
      a4->uType = 0;
      v11 = SHStrDupW(psz, &a4->pOleStr);
      v12 = (ITEMIDLIST *)psz;
      goto LABEL_7;
    }
  }
  else
  {
    if ( (a3 & 0x8000) == 0 || (a3 & 0x4000) != 0 )
    {
      memset(&propvar, 0, sizeof(propvar));
      DataFromIDList = CItemIDFactory<TASKIDL,587303731>::GetPropertyFromIDList(a2, &PKEY_ItemNameDisplay, &propvar);
      if ( DataFromIDList >= 0 )
        DataFromIDList = PropVariantToString(&propvar, v21, 0x104u);
      PropVariantClear(&propvar);
    }
    else
    {
      DataFromIDList = SHStringFromGUIDW(psz, v19, 39LL);
      if ( DataFromIDList < 0 )
        return (unsigned int)DataFromIDList;
      if ( (a3 & 1) != 0 )
      {
        v13 = StringCchCopyW((char *)v21, 260LL, v19);
      }
      else
      {
        DataFromIDList = CPL_GetControlPanelPath(CPVIEW_CLASSIC, v22);
        if ( DataFromIDList < 0 )
          return (unsigned int)DataFromIDList;
        DataFromIDList = SHStringFromGUIDW(&CLSID_ControlPanelTasks, v20, 39LL);
        if ( DataFromIDList < 0 )
          return (unsigned int)DataFromIDList;
        v13 = StringCchPrintfW(v21, 260LL, L"%s\\::%s\\%s", v22, v20, v19);
      }
      DataFromIDList = v13;
    }
    if ( DataFromIDList >= 0 )
    {
      a4->uType = 0;
      return (unsigned int)SHStrDupW(v21, &a4->pOleStr);
    }
  }
  return (unsigned int)DataFromIDList;
}

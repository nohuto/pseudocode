/*
 * XREFs of ?GetDisplayNameOf@CTasksFolder@@UEAAJPEFBU_ITEMID_CHILD@@KPEAU_STRRET@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?_GetAppletIDListFromTaskIDList@CTasksFolder@@AEAAJPEFBU_ITEMID_CHILD@@PEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z
 *     ?_GetAppletNameFromTaskIDList@CTasksFolder@@AEAAJPEFBU_ITEMID_CHILD@@PEAPEAG@Z
 *     ?_IsValid@?$CItemIDFactory@UTASKIDL@@$0CDABILDD@@@CAPEFBUCHILDITEMID@1@PEFBU_ITEMIDLIST_RELATIVE@@@Z
 *     ?CPL_GetControlPanelPath@@YAJW4CPVIEW@@PEAGI@Z
 *     ?GetPropertyFromIDList@?$CItemIDFactory@UTASKIDL@@$0CDABILDD@@@SAJPEFBU_ITEMIDLIST_RELATIVE@@AEBU_tagpropertykey@@PEAUtagPROPVARIANT@@@Z
 *     ?ILIsEmpty@@YAHPEFBU_ITEMIDLIST_RELATIVE@@@Z
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CTasksFolder::GetDisplayNameOf(
        CTasksFolder *this,
        const struct _ITEMID_CHILD *a2,
        unsigned int a3,
        struct _STRRET *a4)
{
  unsigned __int16 *v8; // rax
  unsigned __int16 *v9; // r9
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

  v8 = CItemIDFactory<TASKIDL,587303731>::_IsValid((unsigned __int16 *)a2);
  v9 = v8;
  v10 = (CTasksFolder *)((unsigned __int64)(v8 + 7) & -(__int64)(v8 != 0LL));
  if ( v10 )
  {
    v12 = (__int64)v8 + 47;
    if ( !v9 )
    {
      v12 = 33LL;
    }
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
                                     (unsigned __int16 *)a2,
                                     (__int64)&PKEY_ItemNameDisplay,
                                     &propvar);
        if ( AppletNameFromTaskIDList >= 0 )
        {
          AppletNameFromTaskIDList = PropVariantToString(&propvar, v23, 0x104u);
        }
        PropVariantClear(&propvar);
      }
      else
      {
        AppletNameFromTaskIDList = SHStringFromGUIDW((__int64)v10, (__int64)v21, 39LL);
        if ( AppletNameFromTaskIDList < 0 )
        {
          return (unsigned int)AppletNameFromTaskIDList;
        }
        if ( (a3 & 1) != 0 )
        {
          v16 = StringCchCopyW(v23, 0x104uLL, v21);
        }
        else
        {
          AppletNameFromTaskIDList = CPL_GetControlPanelPath(CPVIEW_CLASSIC, v24);
          if ( AppletNameFromTaskIDList < 0 )
          {
            return (unsigned int)AppletNameFromTaskIDList;
          }
          AppletNameFromTaskIDList = SHStringFromGUIDW((__int64)&CLSID_ControlPanelTasks, (__int64)v22, 39LL);
          if ( AppletNameFromTaskIDList < 0 )
          {
            return (unsigned int)AppletNameFromTaskIDList;
          }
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

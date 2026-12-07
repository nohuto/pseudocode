/*
 * XREFs of ?Invoke@CLibrarySimpleRibbonCommand@@UEAAJPEAUIShellItemArray@@PEAUIBindCtx@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$CComPtr@VCSaveLocationsTask@@@ATL@@QEAA@XZ
 *     ??1?$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ
 *     ?GetWindowFromSite@@YAJPEAUIUnknown@@PEAPEAUHWND__@@@Z
 *     ?RunTask@CManageLibraryTaskBase@@QEAAJXZ
 *     ?s_CreateInstance@CSaveLocationsTask@@SAJPEAUHWND__@@PEAUIShellItem@@W4LIBRARY_ADD_LOCATION_ENTRY_POINTS@@PEAPEAV1@@Z
 *     ?SetLibraryIcon@CSaveLocationsTask@@QEAAJPEBGJ@Z
 *     ?ShowDialog@CManageLibraryDialog@@SAJPEAUIShellItem@@PEAUHWND__@@PEBG2W4LIBRARYMANAGEDIALOGOPTIONS@@@Z
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     memset_0
 *     PickIconDlg
 *     s_GetLibraryPinnedState
 *     s_GetShellItemBasedOnSelectionModel
 *     s_LSCTToFolderType
 *     SetLibraryPinStateOnItem
 *     SHLoadLibraryFromItem
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall CLibrarySimpleRibbonCommand::Invoke(
        CLibrarySimpleRibbonCommand *this,
        struct IShellItemArray *a2,
        struct IBindCtx *a3)
{
  int ShellItemBasedOnSelectionModel; // ebx
  int v5; // edx
  int v6; // edx
  int v7; // edx
  int v8; // edx
  int v9; // edx
  int v10; // edx
  int v11; // edx
  __int64 v12; // rdx
  __int64 v13; // r8
  CSaveLocationsTask *v14; // rcx
  int v15; // eax
  __int64 v16; // rdx
  __int64 v17; // r8
  CSaveLocationsTask *v18; // rcx
  __int64 v19; // rdx
  __int64 v20; // r8
  char v22[8]; // [rsp+30h] [rbp-D0h] BYREF
  CSaveLocationsTask *v23; // [rsp+38h] [rbp-C8h] BYREF
  int piIconIndex; // [rsp+40h] [rbp-C0h] BYREF
  HWND phwnd; // [rsp+48h] [rbp-B8h] BYREF
  LPVOID pv; // [rsp+50h] [rbp-B0h] BYREF
  HWND hwnd[2]; // [rsp+58h] [rbp-A8h] BYREF
  struct IShellItem *v28; // [rsp+68h] [rbp-98h] BYREF
  WCHAR pszIconFile[264]; // [rsp+70h] [rbp-90h] BYREF

  v28 = 0LL;
  ShellItemBasedOnSelectionModel = s_GetShellItemBasedOnSelectionModel(
                                     a2,
                                     *((struct IUnknown **)this - 1),
                                     *((_DWORD *)this + 4),
                                     &v28);
  if ( ShellItemBasedOnSelectionModel < 0 )
  {
    goto LABEL_33;
  }
  v5 = *((_DWORD *)this + 4);
  if ( !v5 )
  {
    phwnd = 0LL;
    GetWindowFromSite(*((IUnknown **)this - 1), &phwnd);
    v15 = CManageLibraryDialog::ShowDialog(v28, phwnd, 0LL, 0LL, LMD_DEFAULT);
    goto LABEL_32;
  }
  v6 = v5 - 1;
  if ( !v6 )
  {
    phwnd = 0LL;
    ShellItemBasedOnSelectionModel = SHLoadLibraryFromItem(
                                       (__int64)v28,
                                       0,
                                       (__int64)&GUID_692f0195_c47b_4b2d_9de5_bc481ec5ebc9,
                                       &phwnd);
    if ( ShellItemBasedOnSelectionModel >= 0 )
    {
      memset_0(pszIconFile, 0, 0x208uLL);
      pv = 0LL;
      piIconIndex = 0;
      if ( (*(int (__fastcall **)(HWND, LPVOID *))(*(_QWORD *)phwnd + 48LL))(phwnd, &pv) < 0 )
      {
        goto LABEL_24;
      }
      ShellItemBasedOnSelectionModel = StringCchCopyW(pszIconFile, 0x104uLL, (unsigned __int16 *)pv);
      if ( ShellItemBasedOnSelectionModel >= 0 )
      {
        piIconIndex = PathParseIconLocationW(pszIconFile);
      }
      CoTaskMemFree(pv);
      if ( ShellItemBasedOnSelectionModel >= 0 )
      {
LABEL_24:
        hwnd[0] = 0LL;
        IUnknown_GetWindow(*((IUnknown **)this - 1), hwnd);
        if ( PickIconDlg(hwnd[0], pszIconFile, 0x104u, &piIconIndex) )
        {
          ShellItemBasedOnSelectionModel = 0;
          v23 = 0LL;
          if ( (int)CSaveLocationsTask::s_CreateInstance(
                      (ITEMIDLIST *)hwnd[0],
                      (IUnknown *)v28,
                      7,
                      (volatile signed __int32 **)&v23) >= 0 )
          {
            ShellItemBasedOnSelectionModel = CSaveLocationsTask::SetLibraryIcon(v23, pszIconFile);
            if ( ShellItemBasedOnSelectionModel >= 0 )
            {
              ShellItemBasedOnSelectionModel = CManageLibraryTaskBase::RunTask(v23, v19, v20);
            }
          }
          ATL::CComPtr<CSaveLocationsTask>::~CComPtr<CSaveLocationsTask>(&v23);
        }
        else
        {
          ShellItemBasedOnSelectionModel = -2147467259;
        }
      }
    }
    wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)&phwnd);
    goto LABEL_33;
  }
  v7 = v6 - 1;
  if ( !v7 )
  {
    phwnd = 0LL;
    IUnknown_GetWindow(*((IUnknown **)this - 1), &phwnd);
    v23 = 0LL;
    if ( (int)CSaveLocationsTask::s_CreateInstance(
                (ITEMIDLIST *)phwnd,
                (IUnknown *)v28,
                7,
                (volatile signed __int32 **)&v23) >= 0 )
    {
      v18 = v23;
      *((_DWORD *)v23 + 14) |= 0x10u;
      ShellItemBasedOnSelectionModel = CManageLibraryTaskBase::RunTask(v18, v16, v17);
    }
    goto LABEL_18;
  }
  v8 = v7 - 1;
  if ( !v8 )
  {
    v22[0] = 0;
    ShellItemBasedOnSelectionModel = s_GetLibraryPinnedState((__int64)v28, v22);
    if ( ShellItemBasedOnSelectionModel < 0 )
    {
      goto LABEL_33;
    }
    v15 = SetLibraryPinStateOnItem((IUnknown *)v28, v22[0] == 0);
LABEL_32:
    ShellItemBasedOnSelectionModel = v15;
    goto LABEL_33;
  }
  v9 = v8 - 5;
  if ( !v9 || (v10 = v9 - 1) == 0 || (v11 = v10 - 1) == 0 || (unsigned int)(v11 - 1) <= 1 )
  {
    phwnd = 0LL;
    IUnknown_GetWindow(*((IUnknown **)this - 1), &phwnd);
    v23 = 0LL;
    if ( (int)CSaveLocationsTask::s_CreateInstance(
                (ITEMIDLIST *)phwnd,
                (IUnknown *)v28,
                7,
                (volatile signed __int32 **)&v23) >= 0 )
    {
      *(_OWORD *)hwnd = 0LL;
      ShellItemBasedOnSelectionModel = s_LSCTToFolderType(*((_DWORD *)this + 4), (GUID *)hwnd);
      if ( ShellItemBasedOnSelectionModel >= 0 )
      {
        v14 = v23;
        *(_OWORD *)((char *)v23 + 76) = *(_OWORD *)hwnd;
        *((_DWORD *)v14 + 14) |= 2u;
        ShellItemBasedOnSelectionModel = CManageLibraryTaskBase::RunTask(v14, v12, v13);
      }
    }
LABEL_18:
    ATL::CComPtr<CSaveLocationsTask>::~CComPtr<CSaveLocationsTask>(&v23);
  }
LABEL_33:
  wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)&v28);
  return (unsigned int)ShellItemBasedOnSelectionModel;
}

/*
 * XREFs of ?Invoke@CLibrarySimpleRibbonCommand@@UEAAJPEAUIShellItemArray@@PEAUIBindCtx@@@Z @ 0x180524160
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ @ 0x180060750 (--1-$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ.c)
 *     ?GetWindowFromSite@@YAJPEAUIUnknown@@PEAPEAUHWND__@@@Z @ 0x180067750 (-GetWindowFromSite@@YAJPEAUIUnknown@@PEAPEAUHWND__@@@Z.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x180083B20 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     memset_0 @ 0x1802ABB5C (memset_0.c)
 *     PickIconDlg @ 0x1802BA9A0 (PickIconDlg.c)
 *     SHLoadLibraryFromItem @ 0x18030D1A4 (SHLoadLibraryFromItem.c)
 *     ?ShowDialog@CManageLibraryDialog@@SAJPEAUIShellItem@@PEAUHWND__@@PEBG2W4LIBRARYMANAGEDIALOGOPTIONS@@@Z @ 0x1803C93F4 (-ShowDialog@CManageLibraryDialog@@SAJPEAUIShellItem@@PEAUHWND__@@PEBG2W4LIBRARYMANAGEDIALOGOPTIO.c)
 *     ??1?$CComPtr@VCSaveLocationsTask@@@ATL@@QEAA@XZ @ 0x180523374 (--1-$CComPtr@VCSaveLocationsTask@@@ATL@@QEAA@XZ.c)
 *     s_GetLibraryPinnedState @ 0x180524E08 (s_GetLibraryPinnedState.c)
 *     s_GetShellItemBasedOnSelectionModel @ 0x180524EB4 (s_GetShellItemBasedOnSelectionModel.c)
 *     s_LSCTToFolderType @ 0x18052517C (s_LSCTToFolderType.c)
 *     SetLibraryPinStateOnItem @ 0x1805285BC (SetLibraryPinStateOnItem.c)
 *     ?RunTask@CManageLibraryTaskBase@@QEAAJXZ @ 0x180529A64 (-RunTask@CManageLibraryTaskBase@@QEAAJXZ.c)
 *     ?SetLibraryIcon@CSaveLocationsTask@@QEAAJPEBGJ@Z @ 0x180529BB8 (-SetLibraryIcon@CSaveLocationsTask@@QEAAJPEBGJ@Z.c)
 *     ?s_CreateInstance@CSaveLocationsTask@@SAJPEAUHWND__@@PEAUIShellItem@@W4LIBRARY_ADD_LOCATION_ENTRY_POINTS@@PEAPEAV1@@Z @ 0x18052A740 (-s_CreateInstance@CSaveLocationsTask@@SAJPEAUHWND__@@PEAUIShellItem@@W4LIBRARY_ADD_LOCATION_ENTR.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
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
  CSaveLocationsTask *v12; // rcx
  int v13; // eax
  CSaveLocationsTask *v14; // rcx
  _BYTE v16[8]; // [rsp+30h] [rbp-D0h] BYREF
  CSaveLocationsTask *v17; // [rsp+38h] [rbp-C8h] BYREF
  int piIconIndex; // [rsp+40h] [rbp-C0h] BYREF
  HWND phwnd; // [rsp+48h] [rbp-B8h] BYREF
  LPVOID pv; // [rsp+50h] [rbp-B0h] BYREF
  HWND hwnd[2]; // [rsp+58h] [rbp-A8h] BYREF
  struct IShellItem *v22; // [rsp+68h] [rbp-98h] BYREF
  WCHAR pszIconFile[264]; // [rsp+70h] [rbp-90h] BYREF

  v22 = 0LL;
  ShellItemBasedOnSelectionModel = s_GetShellItemBasedOnSelectionModel(
                                     a2,
                                     *((_QWORD *)this - 1),
                                     *((unsigned int *)this + 4),
                                     &v22);
  if ( ShellItemBasedOnSelectionModel < 0 )
    goto LABEL_33;
  v5 = *((_DWORD *)this + 4);
  if ( !v5 )
  {
    phwnd = 0LL;
    GetWindowFromSite(*((IUnknown **)this - 1), &phwnd);
    v13 = CManageLibraryDialog::ShowDialog(v22, phwnd, 0LL, 0LL, LMD_DEFAULT);
    goto LABEL_32;
  }
  v6 = v5 - 1;
  if ( !v6 )
  {
    phwnd = 0LL;
    ShellItemBasedOnSelectionModel = SHLoadLibraryFromItem(
                                       (__int64)v22,
                                       0,
                                       (__int64)&GUID_692f0195_c47b_4b2d_9de5_bc481ec5ebc9,
                                       &phwnd);
    if ( ShellItemBasedOnSelectionModel >= 0 )
    {
      memset_0(pszIconFile, 0, 0x208uLL);
      pv = 0LL;
      piIconIndex = 0;
      if ( (*(int (__fastcall **)(HWND, LPVOID *))(*(_QWORD *)phwnd + 48LL))(phwnd, &pv) < 0 )
        goto LABEL_24;
      ShellItemBasedOnSelectionModel = StringCchCopyW(pszIconFile, 0x104uLL, (unsigned __int16 *)pv);
      if ( ShellItemBasedOnSelectionModel >= 0 )
        piIconIndex = PathParseIconLocationW(pszIconFile);
      CoTaskMemFree(pv);
      if ( ShellItemBasedOnSelectionModel >= 0 )
      {
LABEL_24:
        hwnd[0] = 0LL;
        IUnknown_GetWindow(*((IUnknown **)this - 1), hwnd);
        if ( PickIconDlg(hwnd[0], pszIconFile, 0x104u, &piIconIndex) )
        {
          ShellItemBasedOnSelectionModel = 0;
          v17 = 0LL;
          if ( (int)CSaveLocationsTask::s_CreateInstance(hwnd[0], v22, 7LL, &v17) >= 0 )
          {
            ShellItemBasedOnSelectionModel = CSaveLocationsTask::SetLibraryIcon(v17, pszIconFile, piIconIndex);
            if ( ShellItemBasedOnSelectionModel >= 0 )
              ShellItemBasedOnSelectionModel = CManageLibraryTaskBase::RunTask(v17);
          }
          ATL::CComPtr<CSaveLocationsTask>::~CComPtr<CSaveLocationsTask>(&v17);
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
    v17 = 0LL;
    if ( (int)CSaveLocationsTask::s_CreateInstance(phwnd, v22, 7LL, &v17) >= 0 )
    {
      v14 = v17;
      *((_DWORD *)v17 + 14) |= 0x10u;
      ShellItemBasedOnSelectionModel = CManageLibraryTaskBase::RunTask(v14);
    }
    goto LABEL_18;
  }
  v8 = v7 - 1;
  if ( !v8 )
  {
    v16[0] = 0;
    ShellItemBasedOnSelectionModel = s_GetLibraryPinnedState(v22, v16);
    if ( ShellItemBasedOnSelectionModel < 0 )
      goto LABEL_33;
    v13 = SetLibraryPinStateOnItem(v22, v16[0] == 0);
LABEL_32:
    ShellItemBasedOnSelectionModel = v13;
    goto LABEL_33;
  }
  v9 = v8 - 5;
  if ( !v9 || (v10 = v9 - 1) == 0 || (v11 = v10 - 1) == 0 || (unsigned int)(v11 - 1) <= 1 )
  {
    phwnd = 0LL;
    IUnknown_GetWindow(*((IUnknown **)this - 1), &phwnd);
    v17 = 0LL;
    if ( (int)CSaveLocationsTask::s_CreateInstance(phwnd, v22, 7LL, &v17) >= 0 )
    {
      *(_OWORD *)hwnd = 0LL;
      ShellItemBasedOnSelectionModel = s_LSCTToFolderType(*((unsigned int *)this + 4), hwnd);
      if ( ShellItemBasedOnSelectionModel >= 0 )
      {
        v12 = v17;
        *(_OWORD *)((char *)v17 + 76) = *(_OWORD *)hwnd;
        *((_DWORD *)v12 + 14) |= 2u;
        ShellItemBasedOnSelectionModel = CManageLibraryTaskBase::RunTask(v12);
      }
    }
LABEL_18:
    ATL::CComPtr<CSaveLocationsTask>::~CComPtr<CSaveLocationsTask>(&v17);
  }
LABEL_33:
  wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)&v22);
  return (unsigned int)ShellItemBasedOnSelectionModel;
}

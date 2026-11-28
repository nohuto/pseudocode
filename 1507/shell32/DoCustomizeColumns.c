/*
 * XREFs of DoCustomizeColumns @ 0x18042B1FC
 * Callers:
 *     ?OnVisibleColumnMenu@CDefView@@UEAAJU_tagpropertykey@@PEBUtagPOINT@@@Z @ 0x18027A350 (-OnVisibleColumnMenu@CDefView@@UEAAJU_tagpropertykey@@PEBUtagPOINT@@@Z.c)
 *     ?_OnCommand@CDefView@@AEAA_J_K_J@Z @ 0x18028611C (-_OnCommand@CDefView@@AEAA_J_K_J@Z.c)
 *     ?Invoke@CChooseColumnsCommand@@UEAAJPEAUIShellItemArray@@PEAUIBindCtx@@@Z @ 0x1802AC0E0 (-Invoke@CChooseColumnsCommand@@UEAAJPEAUIShellItemArray@@PEAUIBindCtx@@@Z.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     ??0CColumnDlg@@QEAA@PEAUIColumnManager@@@Z @ 0x18042A1E8 (--0CColumnDlg@@QEAA@PEAUIColumnManager@@@Z.c)
 *     ?ShowDialog@CColumnDlg@@QEAAJPEAUHWND__@@@Z @ 0x18042A5BC (-ShowDialog@CColumnDlg@@QEAAJPEAUHWND__@@@Z.c)
 *     SHExtCoCreateFromRegKey @ 0x1804E8D28 (SHExtCoCreateFromRegKey.c)
 */

__int64 __fastcall DoCustomizeColumns(HWND hWndParent, IUnknown *punk)
{
  HRESULT v4; // esi
  IUnknown *punka; // [rsp+20h] [rbp-50h] BYREF
  void *ppvOut; // [rsp+28h] [rbp-48h] BYREF
  LPARAM v8[6]; // [rsp+30h] [rbp-40h] BYREF

  if ( (int)SHExtCoCreateFromRegKey(
              L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\Advanced",
              L"ColumnChooserDialog",
              &GUID_b4db1657_70d7_485e_8e3e_6fcb5a5c1802,
              &punka) < 0 )
  {
    v4 = IUnknown_QueryService(punk, &IID_IFolderView, &GUID_d8ec27bb_3f3b_4042_b10a_4acfd924d453, &ppvOut);
    if ( v4 >= 0 )
    {
      CColumnDlg::CColumnDlg((CColumnDlg *)v8, (struct IColumnManager *)ppvOut);
      v4 = CColumnDlg::ShowDialog((LPARAM)v8, hWndParent);
      (*(void (__fastcall **)(void *))(*(_QWORD *)ppvOut + 16LL))(ppvOut);
      LocalFree((HLOCAL)v8[3]);
      (*(void (__fastcall **)(LPARAM))(*(_QWORD *)v8[0] + 16LL))(v8[0]);
    }
  }
  else
  {
    IUnknown_SetSite(punka, punk);
    v4 = ((__int64 (__fastcall *)(IUnknown *, HWND))punka->lpVtbl[1].QueryInterface)(punka, hWndParent);
    IUnknown_SetSite(punka, 0LL);
    ((void (__fastcall *)(IUnknown *))punka->lpVtbl->Release)(punka);
  }
  return (unsigned int)v4;
}

/*
 * XREFs of ?_OnInit@CLibraryPropHandler@@AEAAJXZ @ 0x1804D0C90
 * Callers:
 *     ?_LibraryPropPageProc@CLibraryPropHandler@@AEAA_JPEAUHWND__@@I_K_J@Z @ 0x1804D0404 (-_LibraryPropPageProc@CLibraryPropHandler@@AEAA_JPEAUHWND__@@I_K_J@Z.c)
 *     ?_RestoreLibraryLocations@CLibraryPropHandler@@AEAAJXZ @ 0x1804D1960 (-_RestoreLibraryLocations@CLibraryPropHandler@@AEAAJXZ.c)
 * Callees:
 *     ShouldNavPaneShowAllFolders @ 0x18008B770 (ShouldNavPaneShowAllFolders.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     ?_CalculateSize@CLibraryPropHandler@@AEAAJXZ @ 0x1804CEE88 (-_CalculateSize@CLibraryPropHandler@@AEAAJXZ.c)
 *     ?_ConnectShellView@CManageLibraryLocationBase@@IEAAXXZ @ 0x1804CF1D0 (-_ConnectShellView@CManageLibraryLocationBase@@IEAAXXZ.c)
 *     ?_EnsureExplorerBrowser@CLibraryPropHandler@@AEAAJXZ @ 0x1804CF2D0 (-_EnsureExplorerBrowser@CLibraryPropHandler@@AEAAJXZ.c)
 *     ?_FillTemplateComboBox@CLibraryPropHandler@@AEAAXXZ @ 0x1804CF51C (-_FillTemplateComboBox@CLibraryPropHandler@@AEAAXXZ.c)
 *     ?_InitDlgIconAndPath@CLibraryPropHandler@@AEAAXXZ @ 0x1804D0074 (-_InitDlgIconAndPath@CLibraryPropHandler@@AEAAXXZ.c)
 *     ?_IsShared@CLibraryPropHandler@@AEAAHXZ @ 0x1804D02EC (-_IsShared@CLibraryPropHandler@@AEAAHXZ.c)
 *     ?_PopulateLocationExplorer@CManageLibraryLocationBase@@IEAAJXZ @ 0x1804D1470 (-_PopulateLocationExplorer@CManageLibraryLocationBase@@IEAAJXZ.c)
 *     ?v_EnableDefaultPublicSaveButton@CLibraryPropHandler@@EEAAXH@Z @ 0x1804D2220 (-v_EnableDefaultPublicSaveButton@CLibraryPropHandler@@EEAAXH@Z.c)
 *     ?v_EnableDefaultSaveButton@CLibraryPropHandler@@EEAAXH@Z @ 0x1804D2260 (-v_EnableDefaultSaveButton@CLibraryPropHandler@@EEAAXH@Z.c)
 *     ?v_EnableRemoveLocationButton@CLibraryPropHandler@@EEAAXH@Z @ 0x1804D22A0 (-v_EnableRemoveLocationButton@CLibraryPropHandler@@EEAAXH@Z.c)
 *     IsInUsersLibrariesFolder @ 0x1804D5580 (IsInUsersLibrariesFolder.c)
 */

__int64 __fastcall CLibraryPropHandler::_OnInit(HWND *this)
{
  HWND DlgItem; // rax
  char *v3; // rcx
  BOOL v4; // ebx
  HWND v5; // rax
  char *v6; // rcx
  BOOL v7; // ebx
  HWND v8; // rax
  HRESULT v9; // ebp
  BOOL v10; // ebx
  HWND v11; // rax
  WPARAM v12; // rbx
  HWND v13; // rax
  HWND v14; // rax
  WPARAM v15; // rbx
  HWND v16; // rax
  __int64 v18; // [rsp+20h] [rbp-238h] BYREF
  int v19; // [rsp+28h] [rbp-230h] BYREF
  WCHAR Buffer[264]; // [rsp+30h] [rbp-228h] BYREF

  CLibraryPropHandler::v_EnableDefaultSaveButton((CLibraryPropHandler *)this, 0);
  CLibraryPropHandler::v_EnableDefaultPublicSaveButton((CLibraryPropHandler *)this, 0);
  CLibraryPropHandler::v_EnableRemoveLocationButton((CLibraryPropHandler *)this, 0);
  DlgItem = GetDlgItem(this[53], 34663);
  EnableWindow(DlgItem, 0);
  v3 = (char *)this[56] - *(_QWORD *)&GUID_NULL.Data1;
  if ( !v3 )
    v3 = (char *)this[57] - *(_QWORD *)GUID_NULL.Data4;
  v4 = v3 != 0LL;
  v5 = GetDlgItem(this[53], 34666);
  EnableWindow(v5, v4);
  v6 = (char *)this[56] - *(_QWORD *)&GUID_NULL.Data1;
  if ( !v6 )
    v6 = (char *)this[57] - *(_QWORD *)GUID_NULL.Data4;
  v7 = v6 == 0LL;
  v8 = GetDlgItem(this[53], 34667);
  EnableWindow(v8, v7);
  CLibraryPropHandler::_InitDlgIconAndPath((CLibraryPropHandler *)this);
  v9 = CLibraryPropHandler::_EnsureExplorerBrowser(this);
  if ( v9 >= 0 )
  {
    v9 = CManageLibraryLocationBase::_PopulateLocationExplorer((CManageLibraryLocationBase *)this);
    if ( v9 >= 0 )
    {
      CLibraryPropHandler::_FillTemplateComboBox(this);
      if ( (unsigned int)IsInUsersLibrariesFolder(this[41]) )
      {
        v10 = !ShouldNavPaneShowAllFolders();
        v11 = GetDlgItem(this[53], 34662);
        EnableWindow(v11, v10);
        v9 = (*(__int64 (__fastcall **)(HWND, int *))(*(_QWORD *)this[40] + 88LL))(this[40], &v19);
        if ( v9 < 0 )
          return (unsigned int)v9;
        v12 = v19 & 1;
        v13 = GetDlgItem(this[53], 34662);
        SendMessageW(v13, 0xF1u, v12, 0LL);
      }
      else
      {
        v14 = GetDlgItem(this[53], 34662);
        EnableWindow(v14, 0);
      }
      v15 = (unsigned int)CLibraryPropHandler::_IsShared((CLibraryPropHandler *)this) != 0;
      v16 = GetDlgItem(this[53], 34663);
      SendMessageW(v16, 0xF1u, v15, 0LL);
      v9 = (**(__int64 (__fastcall ***)(HWND, GUID *, __int64 *))this[40])(
             this[40],
             &GUID_692f0195_c47b_4b2d_9de5_bc481ec5ebc9,
             &v18);
      if ( v9 >= 0 )
      {
        v9 = (*(__int64 (__fastcall **)(__int64, int *))(*(_QWORD *)v18 + 40LL))(v18, &v19);
        if ( v9 >= 0 )
        {
          if ( v19 )
          {
            if ( (unsigned int)(LoadStringW(g_hinst, 0x875Cu, Buffer, 260) - 1) > 0x103 )
            {
              v9 = -2147024774;
            }
            else
            {
              v9 = 0;
              SetDlgItemTextW(this[53], 34661, Buffer);
            }
          }
          else
          {
            CLibraryPropHandler::_CalculateSize((CLibraryPropHandler *)this);
          }
        }
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v18 + 16LL))(v18);
      }
      CManageLibraryLocationBase::_ConnectShellView((CManageLibraryLocationBase *)this);
    }
  }
  return (unsigned int)v9;
}

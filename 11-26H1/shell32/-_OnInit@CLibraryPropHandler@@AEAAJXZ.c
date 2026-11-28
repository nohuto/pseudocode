/*
 * XREFs of ?_OnInit@CLibraryPropHandler@@AEAAJXZ @ 0x1802796B8
 * Callers:
 *     ?_LibraryPropPageProc@CLibraryPropHandler@@AEAA_JPEAUHWND__@@I_K_J@Z @ 0x180520B00 (-_LibraryPropPageProc@CLibraryPropHandler@@AEAA_JPEAUHWND__@@I_K_J@Z.c)
 *     ?_RestoreLibraryLocations@CLibraryPropHandler@@AEAAJXZ @ 0x180521DDC (-_RestoreLibraryLocations@CLibraryPropHandler@@AEAAJXZ.c)
 * Callees:
 *     __ @ 0x1800B8840 (__.c)
 *     ShouldNavPaneContextMenuShowAllFoldersOption @ 0x18011E3A0 (ShouldNavPaneContextMenuShowAllFoldersOption.c)
 *     ?MakeAllLinesAndIconsInvisibleToNarrator@PropSheetAccAnnotation@@QEAAXPEAUHWND__@@@Z @ 0x180250120 (-MakeAllLinesAndIconsInvisibleToNarrator@PropSheetAccAnnotation@@QEAAXPEAUHWND__@@@Z.c)
 *     ?_ConnectShellView@CManageLibraryLocationBase@@IEAAXXZ @ 0x1802799F0 (-_ConnectShellView@CManageLibraryLocationBase@@IEAAXXZ.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     ?_CalculateSize@CLibraryPropHandler@@AEAAJXZ @ 0x18051F6F8 (-_CalculateSize@CLibraryPropHandler@@AEAAJXZ.c)
 *     ?_EnsureExplorerBrowser@CLibraryPropHandler@@AEAAJXZ @ 0x18051F9F4 (-_EnsureExplorerBrowser@CLibraryPropHandler@@AEAAJXZ.c)
 *     ?_FillTemplateComboBox@CLibraryPropHandler@@AEAAXXZ @ 0x18051FC30 (-_FillTemplateComboBox@CLibraryPropHandler@@AEAAXXZ.c)
 *     ?_InitDlgIconAndPath@CLibraryPropHandler@@AEAAXXZ @ 0x1805207A0 (-_InitDlgIconAndPath@CLibraryPropHandler@@AEAAXXZ.c)
 *     ?_IsShared@CLibraryPropHandler@@AEAAHXZ @ 0x180520A04 (-_IsShared@CLibraryPropHandler@@AEAAHXZ.c)
 *     ?_PopulateLocationExplorer@CManageLibraryLocationBase@@IEAAJXZ @ 0x180521928 (-_PopulateLocationExplorer@CManageLibraryLocationBase@@IEAAJXZ.c)
 *     ?v_EnableDefaultPublicSaveButton@CLibraryPropHandler@@EEAAXH@Z @ 0x180522650 (-v_EnableDefaultPublicSaveButton@CLibraryPropHandler@@EEAAXH@Z.c)
 *     ?v_EnableDefaultSaveButton@CLibraryPropHandler@@EEAAXH@Z @ 0x180522690 (-v_EnableDefaultSaveButton@CLibraryPropHandler@@EEAAXH@Z.c)
 *     ?v_EnableRemoveLocationButton@CLibraryPropHandler@@EEAAXH@Z @ 0x1805226D0 (-v_EnableRemoveLocationButton@CLibraryPropHandler@@EEAAXH@Z.c)
 *     IsInUsersLibrariesFolder @ 0x180527878 (IsInUsersLibrariesFolder.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CLibraryPropHandler::_OnInit(HWND *this)
{
  HWND DlgItem; // rax
  BOOL v3; // ebx
  HWND v4; // rax
  BOOL v5; // ebx
  HWND v6; // rax
  int v7; // ebx
  BOOL v8; // ebx
  HWND v9; // rax
  HWND v10; // rcx
  unsigned int v11; // ebx
  HWND v12; // rax
  HWND v13; // rax
  WPARAM v14; // rbx
  HWND v15; // rax
  __int64 (__fastcall ***v16)(_QWORD, _QWORD, _QWORD); // rcx
  __int64 v18; // [rsp+20h] [rbp-E0h] BYREF
  int v19; // [rsp+28h] [rbp-D8h] BYREF
  WCHAR Buffer[264]; // [rsp+30h] [rbp-D0h] BYREF

  CLibraryPropHandler::v_EnableDefaultSaveButton((CLibraryPropHandler *)this, 0);
  CLibraryPropHandler::v_EnableDefaultPublicSaveButton((CLibraryPropHandler *)this, 0);
  CLibraryPropHandler::v_EnableRemoveLocationButton((CLibraryPropHandler *)this, 0);
  DlgItem = GetDlgItem(this[53], 34663);
  EnableWindow(DlgItem, 0);
  v3 = !_(this + 56, &GUID_NULL);
  v4 = GetDlgItem(this[53], 34666);
  EnableWindow(v4, v3);
  v5 = _(this + 56, &GUID_NULL);
  v6 = GetDlgItem(this[53], 34667);
  EnableWindow(v6, v5);
  CLibraryPropHandler::_InitDlgIconAndPath((CLibraryPropHandler *)this);
  PropSheetAccAnnotation::MakeAllLinesAndIconsInvisibleToNarrator((PropSheetAccAnnotation *)(this + 126), this[53]);
  v7 = CLibraryPropHandler::_EnsureExplorerBrowser((CLibraryPropHandler *)this);
  if ( v7 >= 0 )
  {
    v7 = CManageLibraryLocationBase::_PopulateLocationExplorer((CManageLibraryLocationBase *)this);
    if ( v7 >= 0 )
    {
      CLibraryPropHandler::_FillTemplateComboBox((CLibraryPropHandler *)this);
      if ( (unsigned int)IsInUsersLibrariesFolder(this[41]) )
      {
        v8 = !ShouldNavPaneContextMenuShowAllFoldersOption();
        v9 = GetDlgItem(this[53], 34662);
        EnableWindow(v9, v8);
        v10 = this[40];
        v19 = 0;
        v7 = (*(__int64 (__fastcall **)(HWND, int *))(*(_QWORD *)v10 + 88LL))(v10, &v19);
        if ( v7 < 0 )
          return (unsigned int)v7;
        v11 = v19 & 1;
        v12 = GetDlgItem(this[53], 34662);
        SendMessageW(v12, 0xF1u, v11, 0LL);
      }
      else
      {
        v13 = GetDlgItem(this[53], 34662);
        EnableWindow(v13, 0);
      }
      v14 = (unsigned int)CLibraryPropHandler::_IsShared((CLibraryPropHandler *)this) != 0;
      v15 = GetDlgItem(this[53], 34663);
      SendMessageW(v15, 0xF1u, v14, 0LL);
      v16 = (__int64 (__fastcall ***)(_QWORD, _QWORD, _QWORD))this[40];
      v18 = 0LL;
      v7 = (**v16)(v16, &GUID_692f0195_c47b_4b2d_9de5_bc481ec5ebc9, &v18);
      if ( v7 >= 0 )
      {
        v19 = 0;
        v7 = (*(__int64 (__fastcall **)(__int64, int *))(*(_QWORD *)v18 + 40LL))(v18, &v19);
        if ( v7 >= 0 )
        {
          if ( v19 )
          {
            if ( (unsigned int)(LoadStringW(g_hinst, 0x875Cu, Buffer, 260) - 1) > 0x103 )
            {
              v7 = -2147024774;
            }
            else
            {
              v7 = 0;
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
  return (unsigned int)v7;
}

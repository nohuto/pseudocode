/*
 * XREFs of ?InvokeCommand@CNullSpaceContextMenu@@UEAAJPEAU_CMINVOKECOMMANDINFO@@@Z @ 0x1803B1A50
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ @ 0x180060750 (--1-$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ.c)
 *     ShouldNavPaneContextMenuShowExpandToCurrentFolderOption @ 0x18011DEE0 (ShouldNavPaneContextMenuShowExpandToCurrentFolderOption.c)
 *     ShouldNavPaneContextMenuShowAllFoldersOption @ 0x18011E3A0 (ShouldNavPaneContextMenuShowAllFoldersOption.c)
 *     ShouldNavPaneContextMenuShowLibrariesOption @ 0x18011E8D0 (ShouldNavPaneContextMenuShowLibrariesOption.c)
 *     ?SHMapICIVerbToCmdID@@YAJPEAU_CMINVOKECOMMANDINFO@@PEBUICIVERBTOIDMAP@@PEAI@Z @ 0x1801D5418 (-SHMapICIVerbToCmdID@@YAJPEAU_CMINVOKECOMMANDINFO@@PEBUICIVERBTOIDMAP@@PEAI@Z.c)
 *     ?ShouldNavPaneContextMenuShowOptionAsChecked@@YA_NAEAW4TRIBIT@@W4AllowedPolicyFolderLocationsFlags@@W4NamespacePinnedFolderWNFData@@2@Z @ 0x1801DB3F0 (-ShouldNavPaneContextMenuShowOptionAsChecked@@YA_NAEAW4TRIBIT@@W4AllowedPolicyFolderLocationsFla.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     ?SetNavPaneContextMenuOption@@YAJHW4NamespacePinnedFolderWNFData@@0@Z @ 0x1802E7130 (-SetNavPaneContextMenuOption@@YAJHW4NamespacePinnedFolderWNFData@@0@Z.c)
 *     SetNavPaneContextMenuExpandToCurrentFolderOption @ 0x1802E7440 (SetNavPaneContextMenuExpandToCurrentFolderOption.c)
 *     SetNavPaneContextMenuShowAllFoldersOption @ 0x1802E7490 (SetNavPaneContextMenuShowAllFoldersOption.c)
 *     SetNavPaneContextMenuShowLibrariesOption @ 0x1802E74E0 (SetNavPaneContextMenuShowLibrariesOption.c)
 *     ?UpdateSettingForMenu@CProperTreeHost@@QEAAJW4UPDATESETTING@@@Z @ 0x1803B9818 (-UpdateSettingForMenu@CProperTreeHost@@QEAAJW4UPDATESETTING@@@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CNullSpaceContextMenu::InvokeCommand(CNullSpaceContextMenu *this, struct _CMINVOKECOMMANDINFO *a2)
{
  int updated; // ebx
  __int64 v4; // rcx
  int v5; // r8d
  int v6; // edx
  int v7; // eax
  int v8; // eax
  BOOL v9; // eax
  __int64 v10; // rdx
  BOOL v11; // eax
  void *ppvOut; // [rsp+20h] [rbp-18h] BYREF

  LODWORD(ppvOut) = 0;
  updated = SHMapICIVerbToCmdID(a2, (const struct ICIVERBTOIDMAP *)&off_180622800, (unsigned int *)&ppvOut);
  if ( updated < 0 )
    return (unsigned int)updated;
  switch ( (_DWORD)ppvOut )
  {
    case 1:
      v11 = ShouldNavPaneContextMenuShowAllFoldersOption();
      updated = SetNavPaneContextMenuShowAllFoldersOption(!v11);
      if ( updated < 0 )
        break;
      v10 = 1LL;
      goto LABEL_25;
    case 2:
      v9 = ShouldNavPaneContextMenuShowExpandToCurrentFolderOption();
      updated = SetNavPaneContextMenuExpandToCurrentFolderOption(!v9);
      if ( updated < 0 )
        break;
      v10 = 2LL;
LABEL_25:
      updated = CProperTreeHost::UpdateSettingForMenu(*((_QWORD *)this + 2), v10);
      break;
    case 3:
      v8 = ShouldNavPaneContextMenuShowLibrariesOption();
      if ( v8 )
        *(_BYTE *)(*((_QWORD *)this + 2) + 544LL) = 1;
      v7 = SetNavPaneContextMenuShowLibrariesOption(v8 == 0);
      goto LABEL_19;
    case 4:
      if ( ShouldNavPaneContextMenuShowOptionAsChecked(&g_tbNavPaneContextMenuShowThisPC, 32, 1, 2) )
      {
        *(_BYTE *)(*((_QWORD *)this + 2) + 544LL) = 1;
        v4 = 0LL;
      }
      else
      {
        v4 = 1LL;
      }
      v5 = 2;
      v6 = 1;
      goto LABEL_15;
    case 5:
      if ( ShouldNavPaneContextMenuShowOptionAsChecked(&g_tbNavPaneContextMenuShowNetwork, 16, 4, 8) )
      {
        *(_BYTE *)(*((_QWORD *)this + 2) + 544LL) = 1;
        v4 = 0LL;
      }
      else
      {
        v4 = 1LL;
      }
      v5 = 8;
      v6 = 4;
LABEL_15:
      v7 = SetNavPaneContextMenuOption(v4, v6, v5);
LABEL_19:
      updated = v7;
      if ( v7 >= 0 )
        CProperTreeHost::UpdateSettingForMenu(*((_QWORD *)this + 2), 1LL);
      break;
  }
  ppvOut = 0LL;
  if ( IUnknown_QueryService(
         (IUnknown *)((*((_QWORD *)this + 2) + 320LL) & -(__int64)(*((_QWORD *)this + 2) != 0LL)),
         &GUID_3d5d8c60_21e4_4b03_83b8_c73f8c940078,
         &GUID_acd9b67a_ceab_4c6c_90a1_e857c659e39d,
         &ppvOut) >= 0 )
    (*(void (__fastcall **)(void *, __int64))(*(_QWORD *)ppvOut + 24LL))(ppvOut, 1LL);
  wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)&ppvOut);
  return (unsigned int)updated;
}

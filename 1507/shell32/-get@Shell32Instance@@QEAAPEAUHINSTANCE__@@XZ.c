/*
 * XREFs of ?get@Shell32Instance@@QEAAPEAUHINSTANCE__@@XZ @ 0x18020A84C
 * Callers:
 *     SHEnumErrorMessageBox @ 0x18020DD4C (SHEnumErrorMessageBox.c)
 *     SHSysErrorMessageBox @ 0x18020F0EC (SHSysErrorMessageBox.c)
 *     ShowElevationPromptSuppressedError @ 0x18020F488 (ShowElevationPromptSuppressedError.c)
 *     ??0CInfoTip@@QEAA@PEBGPEAUIShellFolder@@PEFBU_ITEMID_CHILD@@@Z @ 0x1802251DC (--0CInfoTip@@QEAA@PEBGPEAUIShellFolder@@PEFBU_ITEMID_CHILD@@@Z.c)
 *     ?ShowAdminInfoTaskDialog@@YAJPEAUHWND__@@PEBG1@Z @ 0x180241AFC (-ShowAdminInfoTaskDialog@@YAJPEAUHWND__@@PEBG1@Z.c)
 *     ?_ExecErrorMsgBox@@YAXPEAUHWND__@@PEBG1K@Z @ 0x180242198 (-_ExecErrorMsgBox@@YAXPEAUHWND__@@PEBG1K@Z.c)
 *     ?_ExecModernErrorDialogThreadProc@@YAKPEAX@Z @ 0x180242440 (-_ExecModernErrorDialogThreadProc@@YAKPEAX@Z.c)
 *     ?get_Label@CModernErrorDialogCommand@@UEAAJPEAPEAG@Z @ 0x180242AE0 (-get_Label@CModernErrorDialogCommand@@UEAAJPEAPEAG@Z.c)
 *     ?RenameItemHelper@@YAJPEAUHWND__@@PEAUIUnknown@@PEAUIShellItem@@PEBG33KW4FOLDER_ENUM_MODE@@PEAPEAU_ITEMID_CHILD@@@Z @ 0x18024B568 (-RenameItemHelper@@YAJPEAUHWND__@@PEAUIUnknown@@PEAUIShellItem@@PEBG33KW4FOLDER_ENUM_MODE@@PEAPE.c)
 *     ?_CreateLinkRetryDesktop@@YAJPEAUHWND__@@PEBU_ITEMIDLIST_ABSOLUTE@@PEAGKIPEAPEAU2@@Z @ 0x18024BC90 (-_CreateLinkRetryDesktop@@YAJPEAUHWND__@@PEBU_ITEMIDLIST_ABSOLUTE@@PEAGKIPEAPEAU2@@Z.c)
 *     ?_DeleteRecycleBinDirectory@@YAJPEBG0@Z @ 0x18028F2A0 (-_DeleteRecycleBinDirectory@@YAJPEBG0@Z.c)
 *     ?Eject@CMtPtLocal@@UEAAJPEAUHWND__@@@Z @ 0x180350830 (-Eject@CMtPtLocal@@UEAAJPEAUHWND__@@@Z.c)
 *     ?SetLabel@CMtPtLocal@@UEAAJPEAUHWND__@@PEBG@Z @ 0x180352730 (-SetLabel@CMtPtLocal@@UEAAJPEAUHWND__@@PEBG@Z.c)
 *     ?_ShowElevationDialog@CMtPtLocal@@AEAAJXZ @ 0x180353AE4 (-_ShowElevationDialog@CMtPtLocal@@AEAAJXZ.c)
 *     ?_TryClassicEject@CMtPtLocal@@AEAAJPEAXPEAUHWND__@@PEBG@Z @ 0x180353BD8 (-_TryClassicEject@CMtPtLocal@@AEAAJPEAXPEAUHWND__@@PEBG@Z.c)
 *     ?_BufferInsert@CFolderInfoTip@@AEAAJPEAGPEAIIPEBGI@Z @ 0x18037BDDC (-_BufferInsert@CFolderInfoTip@@AEAAJPEAGPEAIIPEBGI@Z.c)
 *     ?_BuildFileBlurb@CFolderInfoTip@@AEAAJJPEAGK@Z @ 0x18037BF68 (-_BuildFileBlurb@CFolderInfoTip@@AEAAJJPEAGK@Z.c)
 *     ?_BuildFolderBlurb@CFolderInfoTip@@AEAAJJPEAGK@Z @ 0x18037C040 (-_BuildFolderBlurb@CFolderInfoTip@@AEAAJJPEAGK@Z.c)
 *     ?_BuildSizeBlurb@CFolderInfoTip@@AEAAJJPEAGK@Z @ 0x18037C114 (-_BuildSizeBlurb@CFolderInfoTip@@AEAAJJPEAGK@Z.c)
 *     ?_WalkNameSpace@CFolderInfoTip@@AEAAJPEAGK@Z @ 0x18037C250 (-_WalkNameSpace@CFolderInfoTip@@AEAAJPEAGK@Z.c)
 *     ?CallBack@CFSFolder@@UEAAJPEAUIShellFolder@@PEAUHWND__@@PEAUIDataObject@@I_K_J@Z @ 0x1803F2F70 (-CallBack@CFSFolder@@UEAAJPEAUIShellFolder@@PEAUHWND__@@PEAUIDataObject@@I_K_J@Z.c)
 *     ?InvokeCommand@CDecryptWrapperMenu@@UEAAJPEAU_CMINVOKECOMMANDINFO@@@Z @ 0x1803F75D0 (-InvokeCommand@CDecryptWrapperMenu@@UEAAJPEAU_CMINVOKECOMMANDINFO@@@Z.c)
 *     ?_CheckDriveRestriction@CFSFolder@@IEAAJPEAUHWND__@@AEBU_GUID@@@Z @ 0x1803FB67C (-_CheckDriveRestriction@CFSFolder@@IEAAJPEAUHWND__@@AEBU_GUID@@@Z.c)
 *     ?_PrepareNameForRename@@YAJPEAUHWND__@@PEAG@Z @ 0x180405BBC (-_PrepareNameForRename@@YAJPEAUHWND__@@PEAG@Z.c)
 *     ?_NotifyBackgroundFormat@CMountPoint@@CAJPEBG@Z @ 0x18040F6B4 (-_NotifyBackgroundFormat@CMountPoint@@CAJPEBG@Z.c)
 *     ?_NotifyPreparingEject@CMountPoint@@CAJPEBG@Z @ 0x18040F878 (-_NotifyPreparingEject@CMountPoint@@CAJPEBG@Z.c)
 *     ?_SkewThumbnail@CFolderThumbnail@@AEAAJIPEAUIShellItem@@PEAUHDC__@@UtagSIZE@@@Z @ 0x180442B3C (-_SkewThumbnail@CFolderThumbnail@@AEAAJIPEAUIShellItem@@PEAUHDC__@@UtagSIZE@@@Z.c)
 * Callees:
 *     <none>
 */

HINSTANCE __fastcall Shell32Instance::get(Shell32Instance *this)
{
  if ( !*(_QWORD *)this )
    *(_QWORD *)this = LoadLibraryExW(L"shell32.dll", 0LL, 2u);
  return *(HINSTANCE *)this;
}

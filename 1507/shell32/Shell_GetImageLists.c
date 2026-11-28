/*
 * XREFs of Shell_GetImageLists @ 0x1800C2880
 * Callers:
 *     ?_ExtractW@CExtractIcon@@UEAAJPEBGIPEAPEAUHICON__@@1I@Z @ 0x18011E7E0 (-_ExtractW@CExtractIcon@@UEAAJPEBGIPEAPEAUHICON__@@1I@Z.c)
 *     ?_RecordingPrshtInit@CCDBurn@@AEAAXPEAUHWND__@@@Z @ 0x1801FD148 (-_RecordingPrshtInit@CCDBurn@@AEAAXPEAUHWND__@@@Z.c)
 *     ?ScanDskW_OnInitDialog@@YAHPEAUHWND__@@@Z @ 0x18021265C (-ScanDskW_OnInitDialog@@YAHPEAUHWND__@@@Z.c)
 *     DrawMenuItem @ 0x18021AFA0 (DrawMenuItem.c)
 *     ?_BrowseForFolderOnBFSFInitDlg@@YAHPEAUHWND__@@0_J@Z @ 0x18025B220 (-_BrowseForFolderOnBFSFInitDlg@@YAHPEAUHWND__@@0_J@Z.c)
 *     ?GetIcon@CFileSystemDriveProps@@UEAAJPEAPEAUHICON__@@@Z @ 0x180295B20 (-GetIcon@CFileSystemDriveProps@@UEAAJPEAPEAUHICON__@@@Z.c)
 *     ?GetIcon@CAutoplayDeviceHandler@@UEAAJHPEAPEAUHICON__@@@Z @ 0x1802D5440 (-GetIcon@CAutoplayDeviceHandler@@UEAAJHPEAPEAUHICON__@@@Z.c)
 *     ?_InitLVFooter@CListViewHost@@AEAAJPEAUIListViewFooter@@@Z @ 0x180420AC8 (-_InitLVFooter@CListViewHost@@AEAAJPEAUIListViewFooter@@@Z.c)
 *     ?SetSmallIcon@@YAHPEAVCFilePropSheetPage@@PEAUIAssocInfo@@H@Z @ 0x180434F38 (-SetSmallIcon@@YAHPEAVCFilePropSheetPage@@PEAUIAssocInfo@@H@Z.c)
 *     ?_InitializeListView@CLocalRecycleBinPropDlg@@AEAAXXZ @ 0x18043E6DC (-_InitializeListView@CLocalRecycleBinPropDlg@@AEAAXXZ.c)
 *     ?_GetProgIDDocIcon@CFTAssocInfo@@IEAAJHPEAH@Z @ 0x18047E5FC (-_GetProgIDDocIcon@CFTAssocInfo@@IEAAJHPEAH@Z.c)
 * Callees:
 *     FileIconInit @ 0x1800C2320 (FileIconInit.c)
 *     ?_IsSHILInited@@YAHXZ @ 0x1800C28E8 (-_IsSHILInited@@YAHXZ.c)
 */

BOOL __stdcall Shell_GetImageLists(HIMAGELIST *phiml, HIMAGELIST *phimlSmall)
{
  __int64 v4; // rdx
  HIMAGELIST v5; // rcx
  __int64 v6; // r8
  HIMAGELIST *v7; // rax
  BOOL result; // eax

  if ( phiml )
    *phiml = 0LL;
  if ( phimlSmall )
    *phimlSmall = 0LL;
  if ( (unsigned int)_IsSHILInited() || (FileIconInit(1), result = _IsSHILInited()) )
  {
    if ( phiml )
    {
      v7 = (HIMAGELIST *)Global_WindowsStorage_Untyped_rgshil(v5, v4, v6);
      v5 = *v7;
      *phiml = *v7;
    }
    if ( phimlSmall )
      *phimlSmall = *(HIMAGELIST *)(Global_WindowsStorage_Untyped_rgshil(v5, v4, v6) + 8);
    return 1;
  }
  return result;
}

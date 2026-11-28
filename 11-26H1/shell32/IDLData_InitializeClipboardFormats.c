/*
 * XREFs of IDLData_InitializeClipboardFormats @ 0x180081828
 * Callers:
 *     ??0CDefView@@QEAA@PEAUIShellFolderViewCB@@PEAUIShellView@@@Z @ 0x180044E08 (--0CDefView@@QEAA@PEAUIShellFolderViewCB@@PEAUIShellView@@@Z.c)
 *     ??0CDefFolderMenu@@QEAA@XZ @ 0x18008160C (--0CDefFolderMenu@@QEAA@XZ.c)
 *     ?DragEnter@CFSDropTarget@@UEAAJPEAUIDataObject@@KU_POINTL@@PEAK@Z @ 0x1800DDFE0 (-DragEnter@CFSDropTarget@@UEAAJPEAUIDataObject@@KU_POINTL@@PEAK@Z.c)
 *     ?DragEnter@CExeDropTarget@@UEAAJPEAUIDataObject@@KU_POINTL@@PEAK@Z @ 0x180193610 (-DragEnter@CExeDropTarget@@UEAAJPEAUIDataObject@@KU_POINTL@@PEAK@Z.c)
 *     ??0CIDLDataObj@@IEAA@PEBU_ITEMIDLIST_ABSOLUTE@@IPEBQEFBU_ITEMIDLIST_RELATIVE@@PEAUIDataObject@@@Z @ 0x1801C12B4 (--0CIDLDataObj@@IEAA@PEBU_ITEMIDLIST_ABSOLUTE@@IPEBQEFBU_ITEMIDLIST_RELATIVE@@PEAUIDataObject@@@.c)
 *     ?DragEnter@CIDLDropTarget@@UEAAJPEAUIDataObject@@KU_POINTL@@PEAK@Z @ 0x1801D8B30 (-DragEnter@CIDLDropTarget@@UEAAJPEAUIDataObject@@KU_POINTL@@PEAK@Z.c)
 *     ?InitializeFromBitmap@CDragDropHelper@@UEAAJPEAUSHDRAGIMAGE@@PEAUIDataObject@@@Z @ 0x1801E4C10 (-InitializeFromBitmap@CDragDropHelper@@UEAAJPEAUSHDRAGIMAGE@@PEAUIDataObject@@@Z.c)
 *     ?DragEnterWithScroll@CDragDropHelper@@UEAAJPEAUHWND__@@PEAUIScrollingWindow@@PEAUIDataObject@@PEAUtagPOINT@@K@Z @ 0x1801F44D0 (-DragEnterWithScroll@CDragDropHelper@@UEAAJPEAUHWND__@@PEAUIScrollingWindow@@PEAUIDataObject@@PE.c)
 *     ?DragEnter@CCDBurn@@UEAAJPEAUIDataObject@@KU_POINTL@@PEAK@Z @ 0x1802C3350 (-DragEnter@CCDBurn@@UEAAJPEAUIDataObject@@KU_POINTL@@PEAK@Z.c)
 *     ?InitializeFromWindow@CDragDropHelper@@UEAAJPEAUHWND__@@PEAUtagPOINT@@PEAUIDataObject@@@Z @ 0x1802F4330 (-InitializeFromWindow@CDragDropHelper@@UEAAJPEAUHWND__@@PEAUtagPOINT@@PEAUIDataObject@@@Z.c)
 *     ?_SetPreferredDropEffect@@YAJPEAUIDataObject@@K@Z @ 0x1802F51E8 (-_SetPreferredDropEffect@@YAJPEAUIDataObject@@K@Z.c)
 *     SHDoDragDrop @ 0x1802F6350 (SHDoDragDrop.c)
 *     ?CDrives_AddPagesForMountedVolume@@YAJPEAUIDataObject@@P6AHPEAU_PSP@@_J@Z2@Z @ 0x18035E8E4 (-CDrives_AddPagesForMountedVolume@@YAJPEAUIDataObject@@P6AHPEAU_PSP@@_J@Z2@Z.c)
 *     ?MountPointProperties@@YAJPEAUIDataObject@@@Z @ 0x1803CDC40 (-MountPointProperties@@YAJPEAUIDataObject@@@Z.c)
 *     ?GetData@CMountedVolume@@UEAAJPEAUtagFORMATETC@@PEAUtagSTGMEDIUM@@@Z @ 0x18040F8D0 (-GetData@CMountedVolume@@UEAAJPEAUtagFORMATETC@@PEAUtagSTGMEDIUM@@@Z.c)
 *     ?_GetParameters@CExeDropTarget@@AEAAHPEAUIDataObject@@PEAPEAGPEAGKPEAK@Z @ 0x180411278 (-_GetParameters@CExeDropTarget@@AEAAHPEAUIDataObject@@PEAPEAGPEAGKPEAK@Z.c)
 *     ?DragEnter@CMergedFldrDropTarget@@UEAAJPEAUIDataObject@@KU_POINTL@@PEAK@Z @ 0x180414C30 (-DragEnter@CMergedFldrDropTarget@@UEAAJPEAUIDataObject@@KU_POINTL@@PEAK@Z.c)
 * Callees:
 *     <none>
 */

void IDLData_InitializeClipboardFormats()
{
  __int16 v0; // ax

  if ( !word_180723F06 )
  {
    word_180723ECE = RegisterClipboardFormatW(L"Shell IDList Array");
    word_180723ED0 = RegisterClipboardFormatW(L"Shell Object Offsets");
    word_180723EC4 = RegisterClipboardFormatW(L"Net Resource");
    word_180723EC6 = RegisterClipboardFormatW(L"FileContents");
    word_180723EC8 = RegisterClipboardFormatW(L"FileGroupDescriptor");
    word_180723EDA = RegisterClipboardFormatW(L"FileGroupDescriptorW");
    word_180723ED4 = RegisterClipboardFormatW(L"Shell IDLData Private");
    word_180723EC2 = RegisterClipboardFormatW(L"FileName");
    word_180723ED8 = RegisterClipboardFormatW(L"FileNameW");
    word_180723ECC = RegisterClipboardFormatW(L"FileNameMapW");
    word_180723ECA = RegisterClipboardFormatW(L"FileNameMapW");
    word_180723ED2 = RegisterClipboardFormatW(L"PrinterFriendlyName");
    word_180723ED6 = RegisterClipboardFormatW(L"HTML Format");
    word_180723EDC = RegisterClipboardFormatW(L"Preferred DropEffect");
    word_180723EDE = RegisterClipboardFormatW(L"Performed DropEffect");
    word_180723EF0 = RegisterClipboardFormatW(L"Logical Performed DropEffect");
    word_180723EE0 = RegisterClipboardFormatW(L"Paste Succeeded");
    word_180723EE2 = RegisterClipboardFormatW(L"UniformResourceLocator");
    word_180723EE4 = RegisterClipboardFormatW(L"InShellDragLoop");
    word_180723EE6 = RegisterClipboardFormatW(L"DragContext");
    word_180723EE8 = RegisterClipboardFormatW(L"TargetCLSID");
    word_180723EEA = RegisterClipboardFormatW(L"Embedded Object");
    word_180723EEC = RegisterClipboardFormatW(L"Object Descriptor");
    v0 = RegisterClipboardFormatW(L"NotRecyclable");
    dword_180723EF2 = 65549;
    word_180723EEE = v0;
    word_180723EF6 = RegisterClipboardFormatW(L"DropEffectFolderList");
    word_180723EF8 = RegisterClipboardFormatW(L"Autoplay Enumerated IDList Array");
    word_180723EFA = RegisterClipboardFormatW(L"UniformResourceLocator");
    word_180723EFC = RegisterClipboardFormatW(L"UniformResourceLocatorW");
    g_cfFileAttributes = RegisterClipboardFormatW(L"File Attributes Array");
    g_cfMountedVolume = RegisterClipboardFormatW(L"MountedVolume");
    g_cfDropDescription = RegisterClipboardFormatW(L"DropDescription");
    g_cfDisableDragText = RegisterClipboardFormatW(L"DisableDragText");
    word_180723F00 = RegisterClipboardFormatW(L"AsyncFlag");
    g_cfUIDisplayed = RegisterClipboardFormatW(L"UIDisplayed");
    word_180723F02 = RegisterClipboardFormatW(L"ZoneIdentifier");
    word_180723F04 = RegisterClipboardFormatW(L"FileOpFlags");
    word_180723F06 = RegisterClipboardFormatW(L"EnterpriseDataProtectionId");
  }
}

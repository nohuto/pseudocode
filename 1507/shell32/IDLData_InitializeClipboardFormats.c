/*
 * XREFs of IDLData_InitializeClipboardFormats @ 0x18008863C
 * Callers:
 *     ??0CIDLDataObj@@IEAA@PEBU_ITEMIDLIST_ABSOLUTE@@IPEBQEFBU_ITEMIDLIST_RELATIVE@@PEAUIDataObject@@@Z @ 0x180015698 (--0CIDLDataObj@@IEAA@PEBU_ITEMIDLIST_ABSOLUTE@@IPEBQEFBU_ITEMIDLIST_RELATIVE@@PEAUIDataObject@@@.c)
 *     ??0CDefFolderMenu@@QEAA@XZ @ 0x18007282C (--0CDefFolderMenu@@QEAA@XZ.c)
 *     ??0CDefView@@QEAA@PEAUIShellFolderViewCB@@PEAUIShellView@@@Z @ 0x180086E38 (--0CDefView@@QEAA@PEAUIShellFolderViewCB@@PEAUIShellView@@@Z.c)
 *     ?DragEnter@CCDBurn@@UEAAJPEAUIDataObject@@KU_POINTL@@PEAK@Z @ 0x1801F2650 (-DragEnter@CCDBurn@@UEAAJPEAUIDataObject@@KU_POINTL@@PEAK@Z.c)
 *     ?DragEnterWithScroll@CDragDropHelper@@UEAAJPEAUHWND__@@PEAUIScrollingWindow@@PEAUIDataObject@@PEAUtagPOINT@@K@Z @ 0x18022F7D0 (-DragEnterWithScroll@CDragDropHelper@@UEAAJPEAUHWND__@@PEAUIScrollingWindow@@PEAUIDataObject@@PE.c)
 *     ?InitializeFromBitmap@CDragDropHelper@@UEAAJPEAUSHDRAGIMAGE@@PEAUIDataObject@@@Z @ 0x18022FC30 (-InitializeFromBitmap@CDragDropHelper@@UEAAJPEAUSHDRAGIMAGE@@PEAUIDataObject@@@Z.c)
 *     ?InitializeFromWindow@CDragDropHelper@@UEAAJPEAUHWND__@@PEAUtagPOINT@@PEAUIDataObject@@@Z @ 0x18022FCB0 (-InitializeFromWindow@CDragDropHelper@@UEAAJPEAUHWND__@@PEAUtagPOINT@@PEAUIDataObject@@@Z.c)
 *     ?_SetPreferredDropEffect@@YAJPEAUIDataObject@@K@Z @ 0x180232FDC (-_SetPreferredDropEffect@@YAJPEAUIDataObject@@K@Z.c)
 *     SHDoDragDrop @ 0x180233B20 (SHDoDragDrop.c)
 *     ?CDrives_AddPagesForMountedVolume@@YAJPEAUIDataObject@@P6AHPEAU_PSP@@_J@Z2@Z @ 0x1802944A8 (-CDrives_AddPagesForMountedVolume@@YAJPEAUIDataObject@@P6AHPEAU_PSP@@_J@Z2@Z.c)
 *     ?DragEnter@CMergedFldrDropTarget@@UEAAJPEAUIDataObject@@KU_POINTL@@PEAK@Z @ 0x1802C1480 (-DragEnter@CMergedFldrDropTarget@@UEAAJPEAUIDataObject@@KU_POINTL@@PEAK@Z.c)
 *     ?GetData@CMountedVolume@@UEAAJPEAUtagFORMATETC@@PEAUtagSTGMEDIUM@@@Z @ 0x1802DFF00 (-GetData@CMountedVolume@@UEAAJPEAUtagFORMATETC@@PEAUtagSTGMEDIUM@@@Z.c)
 *     ?MountPointProperties@@YAJPEAUIDataObject@@@Z @ 0x18031AE64 (-MountPointProperties@@YAJPEAUIDataObject@@@Z.c)
 *     ?DragEnter@CFSDropTarget@@UEAAJPEAUIDataObject@@KU_POINTL@@PEAK@Z @ 0x1804237F0 (-DragEnter@CFSDropTarget@@UEAAJPEAUIDataObject@@KU_POINTL@@PEAK@Z.c)
 *     ?DragEnter@CIDLDropTarget@@UEAAJPEAUIDataObject@@KU_POINTL@@PEAK@Z @ 0x180434230 (-DragEnter@CIDLDropTarget@@UEAAJPEAUIDataObject@@KU_POINTL@@PEAK@Z.c)
 * Callees:
 *     <none>
 */

void IDLData_InitializeClipboardFormats()
{
  __int16 v0; // ax

  if ( !word_1807125D6 )
  {
    word_18071259E = RegisterClipboardFormatW(L"Shell IDList Array");
    word_1807125A0 = RegisterClipboardFormatW(L"Shell Object Offsets");
    word_180712594 = RegisterClipboardFormatW(L"Net Resource");
    word_180712596 = RegisterClipboardFormatW(L"FileContents");
    word_180712598 = RegisterClipboardFormatW(L"FileGroupDescriptor");
    word_1807125AA = RegisterClipboardFormatW(L"FileGroupDescriptorW");
    word_1807125A4 = RegisterClipboardFormatW(L"Shell IDLData Private");
    word_180712592 = RegisterClipboardFormatW(L"FileName");
    word_1807125A8 = RegisterClipboardFormatW(L"FileNameW");
    word_18071259C = RegisterClipboardFormatW(L"FileNameMapW");
    word_18071259A = RegisterClipboardFormatW(L"FileNameMapW");
    word_1807125A2 = RegisterClipboardFormatW(L"PrinterFriendlyName");
    word_1807125A6 = RegisterClipboardFormatW(L"HTML Format");
    word_1807125AC = RegisterClipboardFormatW(L"Preferred DropEffect");
    word_1807125AE = RegisterClipboardFormatW(L"Performed DropEffect");
    word_1807125C0 = RegisterClipboardFormatW(L"Logical Performed DropEffect");
    word_1807125B0 = RegisterClipboardFormatW(L"Paste Succeeded");
    word_1807125B2 = RegisterClipboardFormatW(L"UniformResourceLocator");
    word_1807125B4 = RegisterClipboardFormatW(L"InShellDragLoop");
    word_1807125B6 = RegisterClipboardFormatW(L"DragContext");
    word_1807125B8 = RegisterClipboardFormatW(L"TargetCLSID");
    word_1807125BA = RegisterClipboardFormatW(L"Embedded Object");
    word_1807125BC = RegisterClipboardFormatW(L"Object Descriptor");
    word_1807125BE = RegisterClipboardFormatW(L"NotRecyclable");
    v0 = RegisterClipboardFormatW(L"Briefcase File Object");
    dword_1807125C4 = 65549;
    word_1807125C2 = v0;
    word_1807125C8 = RegisterClipboardFormatW(L"DropEffectFolderList");
    word_1807125CA = RegisterClipboardFormatW(L"Autoplay Enumerated IDList Array");
    word_1807125CC = RegisterClipboardFormatW(L"UniformResourceLocator");
    word_1807125CE = RegisterClipboardFormatW(L"UniformResourceLocatorW");
    g_cfFileAttributes = RegisterClipboardFormatW(L"File Attributes Array");
    g_cfMountedVolume = RegisterClipboardFormatW(L"MountedVolume");
    g_cfDropDescription = RegisterClipboardFormatW(L"DropDescription");
    g_cfDisableDragText = RegisterClipboardFormatW(L"DisableDragText");
    word_1807125D2 = RegisterClipboardFormatW(L"AsyncFlag");
    g_cfUIDisplayed = RegisterClipboardFormatW(L"UIDisplayed");
    word_1807125D4 = RegisterClipboardFormatW(L"ZoneIdentifier");
    word_1807125D6 = RegisterClipboardFormatW(L"FileOpFlags");
  }
}

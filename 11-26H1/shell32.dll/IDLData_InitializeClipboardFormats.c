/*
 * XREFs of IDLData_InitializeClipboardFormats
 * Callers:
 *     ??0CDefFolderMenu@@QEAA@XZ
 *     ??0CDefView@@QEAA@PEAUIShellFolderViewCB@@PEAUIShellView@@@Z
 *     ??0CIDLDataObj@@IEAA@PEBU_ITEMIDLIST_ABSOLUTE@@IPEBQEFBU_ITEMIDLIST_RELATIVE@@PEAUIDataObject@@@Z
 *     ?_GetParameters@CExeDropTarget@@AEAAHPEAUIDataObject@@PEAPEAGPEAGKPEAK@Z
 *     ?_SetPreferredDropEffect@@YAJPEAUIDataObject@@K@Z
 *     ?CDrives_AddPagesForMountedVolume@@YAJPEAUIDataObject@@P6AHPEAU_PSP@@_J@Z2@Z
 *     ?DragEnter@CCDBurn@@UEAAJPEAUIDataObject@@KU_POINTL@@PEAK@Z
 *     ?DragEnter@CExeDropTarget@@UEAAJPEAUIDataObject@@KU_POINTL@@PEAK@Z
 *     ?DragEnter@CFSDropTarget@@UEAAJPEAUIDataObject@@KU_POINTL@@PEAK@Z
 *     ?DragEnter@CIDLDropTarget@@UEAAJPEAUIDataObject@@KU_POINTL@@PEAK@Z
 *     ?DragEnter@CMergedFldrDropTarget@@UEAAJPEAUIDataObject@@KU_POINTL@@PEAK@Z
 *     ?DragEnterWithScroll@CDragDropHelper@@UEAAJPEAUHWND__@@PEAUIScrollingWindow@@PEAUIDataObject@@PEAUtagPOINT@@K@Z
 *     ?GetData@CMountedVolume@@UEAAJPEAUtagFORMATETC@@PEAUtagSTGMEDIUM@@@Z
 *     ?InitializeFromBitmap@CDragDropHelper@@UEAAJPEAUSHDRAGIMAGE@@PEAUIDataObject@@@Z
 *     ?InitializeFromWindow@CDragDropHelper@@UEAAJPEAUHWND__@@PEAUtagPOINT@@PEAUIDataObject@@@Z
 *     ?MountPointProperties@@YAJPEAUIDataObject@@@Z
 *     SHDoDragDrop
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

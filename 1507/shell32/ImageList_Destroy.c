/*
 * XREFs of ImageList_Destroy @ 0x18000AEA0
 * Callers:
 *     CreateBitmapFromIcon @ 0x18000959C (CreateBitmapFromIcon.c)
 *     ?DestroyImagelists@CIconListControl@@AEAAXXZ @ 0x18000AAA0 (-DestroyImagelists@CIconListControl@@AEAAXXZ.c)
 *     ?SetupPinnedImageList@CProperTreeHost@@AEAAJPEAUHWND__@@@Z @ 0x18009BD1C (-SetupPinnedImageList@CProperTreeHost@@AEAAJPEAUHWND__@@@Z.c)
 *     ?_OnFolderFlagsChanged@CListViewHost@@AEAAXW4FOLDERFLAGS@@@Z @ 0x18012E13C (-_OnFolderFlagsChanged@CListViewHost@@AEAAXW4FOLDERFLAGS@@@Z.c)
 *     ?ImageList_LoadMirroredImage@@YAPEAU_IMAGELIST@@PEAUHINSTANCE__@@PEBGHHKII@Z @ 0x180207A48 (-ImageList_LoadMirroredImage@@YAPEAU_IMAGELIST@@PEAUHINSTANCE__@@PEBGHHKII@Z.c)
 *     ?InitTree@CRegTreeOptions@@UEAAJPEAUHWND__@@PEAUHKEY__@@PEBD2@Z @ 0x1802F8A90 (-InitTree@CRegTreeOptions@@UEAAJPEAUHWND__@@PEAUHKEY__@@PEBD2@Z.c)
 *     ?OnDPIChanged@CRegTreeOptions@@IEAAXXZ @ 0x1802F9258 (-OnDPIChanged@CRegTreeOptions@@IEAAXXZ.c)
 *     ?Release@CRegTreeOptions@@UEAAKXZ @ 0x1802F9650 (-Release@CRegTreeOptions@@UEAAKXZ.c)
 *     ??1CBooleanCheckMarkControl@@EEAA@XZ @ 0x1802FBBD0 (--1CBooleanCheckMarkControl@@EEAA@XZ.c)
 *     ??1CFolderMenu@@EEAA@XZ @ 0x18034A6FC (--1CFolderMenu@@EEAA@XZ.c)
 *     ??1CRatingsControl@@EEAA@XZ @ 0x1803698F4 (--1CRatingsControl@@EEAA@XZ.c)
 *     ?_ReloadImages@CRatingsControl@@AEAAJXZ @ 0x18036B860 (-_ReloadImages@CRatingsControl@@AEAAJXZ.c)
 *     ??_ECPinPropertyControl@@UEAAPEAXI@Z @ 0x18037F9E0 (--_ECPinPropertyControl@@UEAAPEAXI@Z.c)
 *     ?EnsureImageList@CPinPropertyControl@@AEAAJXZ @ 0x18037FA38 (-EnsureImageList@CPinPropertyControl@@AEAAJXZ.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEAU_IMAGELIST@@P6AHPEAU1@@Z$1?ImageList_Destroy@@YAH0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAAXPEAU_IMAGELIST@@@Z @ 0x18037FC5C (-reset@-$unique_storage@U-$resource_policy@PEAU_IMAGELIST@@P6AHPEAU1@@Z$1-ImageList_Destroy@@YAH.c)
 *     ??1CScopeDialog@@AEAA@XZ @ 0x180380138 (--1CScopeDialog@@AEAA@XZ.c)
 *     ?_OnInitDlg@CScopeDialog@@AEAAXXZ @ 0x180384460 (-_OnInitDlg@CScopeDialog@@AEAAXXZ.c)
 *     ??1CViewSlider@@UEAA@XZ @ 0x18039F21C (--1CViewSlider@@UEAA@XZ.c)
 *     ?_CreateListView@CDesktopIconPropSheetPage@@IEAAPEAUHWND__@@PEAU2@@Z @ 0x1804B337C (-_CreateListView@CDesktopIconPropSheetPage@@IEAAPEAUHWND__@@PEAU2@@Z.c)
 * Callees:
 *     _GetProcFromComCtl32 @ 0x180061F50 (_GetProcFromComCtl32.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 */

BOOL __stdcall ImageList_Destroy(HIMAGELIST himl)
{
  LPWSTR v1; // rbx

  v1 = qword_180711038;
  if ( qword_180711038 == (LPWSTR)-1LL )
  {
    GetProcFromComCtl32(&qword_180711038, "ImageList_Destroy");
    v1 = qword_180711038;
  }
  if ( v1 )
    return ((__int64 (__fastcall *)(HIMAGELIST))v1)(himl);
  else
    return 0;
}

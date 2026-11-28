/*
 * XREFs of ImageList_Destroy @ 0x180078F98
 * Callers:
 *     ?_ClearValues@CIconListControl@@AEAAXXZ @ 0x180077740 (-_ClearValues@CIconListControl@@AEAAXXZ.c)
 *     ?LoadImagelists@CIconListControl@@AEAAJXZ @ 0x180077F2C (-LoadImagelists@CIconListControl@@AEAAJXZ.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEAU_IMAGELIST@@P6AHPEAU1@@Z$1?ImageList_Destroy@@YAH0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAAXPEAU_IMAGELIST@@@Z @ 0x180078F48 (-reset@-$unique_storage@U-$resource_policy@PEAU_IMAGELIST@@P6AHPEAU1@@Z$1-ImageList_Destroy@@YAH.c)
 *     ?DestroyImagelists@CIconListControl@@AEAAXXZ @ 0x180079640 (-DestroyImagelists@CIconListControl@@AEAAXXZ.c)
 *     ??1CIconListControl@@EEAA@XZ @ 0x180094BD0 (--1CIconListControl@@EEAA@XZ.c)
 *     CreateBitmapFromIcon @ 0x18012FB94 (CreateBitmapFromIcon.c)
 *     ?SetupPinnedImageList@CProperTreeHost@@AEAAJPEAUHWND__@@@Z @ 0x18012FE98 (-SetupPinnedImageList@CProperTreeHost@@AEAAJPEAUHWND__@@@Z.c)
 *     ?EnsureImageList@CPinPropertyControl@@AEAAJXZ @ 0x18016C428 (-EnsureImageList@CPinPropertyControl@@AEAAJXZ.c)
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_IMAGELIST@@P6AHPEAU1@@Z$1?ImageList_Destroy@@YAH0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ @ 0x1801D8E44 (--1-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAU_IMAGELIST@@P6AHPEAU1@@Z$1-ImageList_.c)
 *     ?_OnFolderFlagsChanged@CListViewHost@@AEAAXW4FOLDERFLAGS@@@Z @ 0x180236708 (-_OnFolderFlagsChanged@CListViewHost@@AEAAXW4FOLDERFLAGS@@@Z.c)
 *     ??1CViewSlider@@UEAA@XZ @ 0x1803A8C3C (--1CViewSlider@@UEAA@XZ.c)
 *     ??1CBooleanCheckMarkControl@@EEAA@XZ @ 0x180434830 (--1CBooleanCheckMarkControl@@EEAA@XZ.c)
 *     ??1CRatingsControl@@EEAA@XZ @ 0x180443450 (--1CRatingsControl@@EEAA@XZ.c)
 *     ?ImageList_LoadMirroredResImage@@YAPEAU_IMAGELIST@@PEAUHINSTANCE__@@KHHKIPEBII@Z @ 0x180443C1C (-ImageList_LoadMirroredResImage@@YAPEAU_IMAGELIST@@PEAUHINSTANCE__@@KHHKIPEBII@Z.c)
 *     ?ImageList_LoadResImage@@YAPEAU_IMAGELIST@@PEAUHINSTANCE__@@KHHK@Z @ 0x180443D4C (-ImageList_LoadResImage@@YAPEAU_IMAGELIST@@PEAUHINSTANCE__@@KHHK@Z.c)
 *     ?_ReloadImages@CRatingsControl@@AEAAJXZ @ 0x180445B18 (-_ReloadImages@CRatingsControl@@AEAAJXZ.c)
 *     ??1CScopeDialog@@AEAA@XZ @ 0x18044EA18 (--1CScopeDialog@@AEAA@XZ.c)
 *     ?_OnInitDlg@CScopeDialog@@AEAAXXZ @ 0x180452BC8 (-_OnInitDlg@CScopeDialog@@AEAAXXZ.c)
 *     ?InitTree@CRegTreeOptions@@UEAAJPEAUHWND__@@PEAUHKEY__@@PEBD2@Z @ 0x180463390 (-InitTree@CRegTreeOptions@@UEAAJPEAUHWND__@@PEAUHKEY__@@PEBD2@Z.c)
 *     ?OnDPIChanged@CRegTreeOptions@@IEAAXXZ @ 0x1804637D0 (-OnDPIChanged@CRegTreeOptions@@IEAAXXZ.c)
 *     ?Release@CRegTreeOptions@@UEAAKXZ @ 0x180463900 (-Release@CRegTreeOptions@@UEAAKXZ.c)
 *     ??1CFolderMenu@@EEAA@XZ @ 0x18046D984 (--1CFolderMenu@@EEAA@XZ.c)
 *     ??1CPinPropertyControl@@UEAA@XZ @ 0x18047BF20 (--1CPinPropertyControl@@UEAA@XZ.c)
 *     ?_CreateListView@CDesktopIconPropSheetPage@@IEAAPEAUHWND__@@PEAU2@@Z @ 0x1804F8C54 (-_CreateListView@CDesktopIconPropSheetPage@@IEAAPEAUHWND__@@PEAU2@@Z.c)
 * Callees:
 *     _GetProcFromComCtl32 @ 0x1801AC3C8 (_GetProcFromComCtl32.c)
 */

BOOL __stdcall ImageList_Destroy(HIMAGELIST himl)
{
  __int64 (__fastcall *v1)(HIMAGELIST); // rax

  v1 = (__int64 (__fastcall *)(HIMAGELIST))qword_180724360;
  if ( qword_180724360 == -1 )
  {
    GetProcFromComCtl32(&qword_180724360, "ImageList_Destroy");
    v1 = (__int64 (__fastcall *)(HIMAGELIST))qword_180724360;
  }
  if ( v1 )
    LODWORD(v1) = v1(himl);
  return (int)v1;
}

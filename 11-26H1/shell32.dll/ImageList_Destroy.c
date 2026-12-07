/*
 * XREFs of ImageList_Destroy
 * Callers:
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_IMAGELIST@@P6AHPEAU1@@Z$1?ImageList_Destroy@@YAH0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ
 *     ??1CBooleanCheckMarkControl@@EEAA@XZ
 *     ??1CFolderMenu@@EEAA@XZ
 *     ??1CIconListControl@@EEAA@XZ
 *     ??1CPinPropertyControl@@UEAA@XZ
 *     ??1CRatingsControl@@EEAA@XZ
 *     ??1CScopeDialog@@AEAA@XZ
 *     ??1CViewSlider@@UEAA@XZ
 *     ?_ClearValues@CIconListControl@@AEAAXXZ
 *     ?_CreateListView@CDesktopIconPropSheetPage@@IEAAPEAUHWND__@@PEAU2@@Z
 *     ?_OnFolderFlagsChanged@CListViewHost@@AEAAXW4FOLDERFLAGS@@@Z
 *     ?_OnInitDlg@CScopeDialog@@AEAAXXZ
 *     ?_ReloadImages@CRatingsControl@@AEAAJXZ
 *     ?DestroyImagelists@CIconListControl@@AEAAXXZ
 *     ?EnsureImageList@CPinPropertyControl@@AEAAJXZ
 *     ?ImageList_LoadMirroredResImage@@YAPEAU_IMAGELIST@@PEAUHINSTANCE__@@KHHKIPEBII@Z
 *     ?ImageList_LoadResImage@@YAPEAU_IMAGELIST@@PEAUHINSTANCE__@@KHHK@Z
 *     ?InitTree@CRegTreeOptions@@UEAAJPEAUHWND__@@PEAUHKEY__@@PEBD2@Z
 *     ?LoadImagelists@CIconListControl@@AEAAJXZ
 *     ?OnDPIChanged@CRegTreeOptions@@IEAAXXZ
 *     ?Release@CRegTreeOptions@@UEAAKXZ
 *     ?reset@?$unique_storage@U?$resource_policy@PEAU_IMAGELIST@@P6AHPEAU1@@Z$1?ImageList_Destroy@@YAH0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAAXPEAU_IMAGELIST@@@Z
 *     ?SetupPinnedImageList@CProperTreeHost@@AEAAJPEAUHWND__@@@Z
 *     CreateBitmapFromIcon
 * Callees:
 *     _GetProcFromComCtl32
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

BOOL __stdcall ImageList_Destroy(HIMAGELIST himl)
{
  __int64 (__fastcall *v1)(HIMAGELIST); // rax

  v1 = (__int64 (__fastcall *)(HIMAGELIST))qword_180724360;
  if ( qword_180724360 == -1 )
  {
    GetProcFromComCtl32((FARPROC *)&qword_180724360, "ImageList_Destroy");
    v1 = (__int64 (__fastcall *)(HIMAGELIST))qword_180724360;
  }
  if ( v1 )
  {
    LODWORD(v1) = v1(himl);
  }
  return (int)v1;
}

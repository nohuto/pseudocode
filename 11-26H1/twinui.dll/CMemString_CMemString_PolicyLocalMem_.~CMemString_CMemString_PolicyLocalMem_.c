/*
 * XREFs of ??1?$CMemString@UCMemString_PolicyLocalMem@@@@QEAA@XZ
 * Callers:
 *     ?MakeTileShareDataPackage@@YAJPEAUIShellItem@@PEAPEAUIDataPackage@DataTransfer@ApplicationModel@Windows@@@Z
 *     _CAppInstanceView::GetCachedCallbackForItem_::_1_::dtor$1
 *     _CCachedFileUpdaterUI::put_Title_::_1_::dtor$3
 *     _CFilePickerController::_SetOpenFileTypes_::_1_::dtor$1
 *     _CFilePickerController::InitializeSaveExtensionVector_::_1_::dtor$3
 *     _CSplashScreenUIController::_SetAccessibleName_::_1_::dtor$0
 * Callees:
 *     <none>
 */

HLOCAL __fastcall CMemString<CMemString_PolicyLocalMem>::~CMemString<CMemString_PolicyLocalMem>(HLOCAL *a1)
{
  return LocalFree(*a1);
}

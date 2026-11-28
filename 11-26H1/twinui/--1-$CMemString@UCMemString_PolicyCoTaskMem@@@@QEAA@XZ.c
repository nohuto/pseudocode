/*
 * XREFs of ??1?$CMemString@UCMemString_PolicyCoTaskMem@@@@QEAA@XZ @ 0x1800C3660
 * Callers:
 *     __AddFileTypeToArray_::_1_::dtor$0 @ 0x1803C089C (__AddFileTypeToArray_--_1_--dtor$0.c)
 *     _CAppInstanceFolder::_AddContactProperties_::_1_::dtor$0 @ 0x1803C5F5E (_CAppInstanceFolder--_AddContactProperties_--_1_--dtor$0.c)
 *     _CAppInstanceFolder::_ParseWithStorageItem_::_1_::dtor$5 @ 0x1803C5FCA (_CAppInstanceFolder--_ParseWithStorageItem_--_1_--dtor$5.c)
 *     _CAppInstanceView::CacheCallbackForItem_::_1_::dtor$0 @ 0x1803C60B4 (_CAppInstanceView--CacheCallbackForItem_--_1_--dtor$0.c)
 *     _CPickerController::_MapFolderToPreferredLocation_::_1_::dtor$1 @ 0x1803C60EA (_CPickerController--_MapFolderToPreferredLocation_--_1_--dtor$1.c)
 *     _CImmersiveSplash_RequestSplashScreenIconicThumbnail_::_1_::dtor$0 @ 0x1803C6120 (_CImmersiveSplash_RequestSplashScreenIconicThumbnail_--_1_--dtor$0.c)
 *     _CAppInstanceView::GetCachedCallbackForItem_::_1_::dtor$0 @ 0x1803C6132 (_CAppInstanceView--GetCachedCallbackForItem_--_1_--dtor$0.c)
 *     _CAppInstanceView::GetPackageFullNameAndAppUserModelId_::_1_::dtor$2 @ 0x1803C61B4 (_CAppInstanceView--GetPackageFullNameAndAppUserModelId_--_1_--dtor$2.c)
 *     _CTargetFileRequest::CTargetFileRequest_::_1_::dtor$4 @ 0x1803C64E5 (_CTargetFileRequest--CTargetFileRequest_--_1_--dtor$4.c)
 *     _CPickerController::GetThemeColorsForShellItem_::_1_::dtor$0 @ 0x1803C670C (_CPickerController--GetThemeColorsForShellItem_--_1_--dtor$0.c)
 *     __GetExtensionListItemPropertyStoreForAppItem_::_1_::dtor$0 @ 0x1803C6778 (__GetExtensionListItemPropertyStoreForAppItem_--_1_--dtor$0.c)
 * Callees:
 *     <none>
 */

void __fastcall CMemString<CMemString_PolicyCoTaskMem>::~CMemString<CMemString_PolicyCoTaskMem>(LPVOID *a1)
{
  CoTaskMemFree(*a1);
}

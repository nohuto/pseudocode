/*
 * XREFs of ??1?$ComPtr@UIUnifiedTileManagerStatics@UnifiedTile@Shell@WindowsInternal@@@WRL@Microsoft@@QEAA@XZ
 * Callers:
 *     _CLauncherTipContextMenu::_EnumerateAndBuildMenu_::_1_::dtor$1
 *     _CLauncherTipContextMenu::_EnumerateAndBuildMenu_::_1_::dtor$3
 *     _CLauncherTipContextMenu::AddMissingLinksFromDefaultProfile_::_1_::dtor$2
 *     _CLauncherTipContextMenu::CleanupObsoleteLinks_::_1_::dtor$0
 *     _CLauncherTipContextMenu::CleanupObsoleteLinks_::_1_::dtor$1
 *     _ConvertHBITMAPToWICBitmap_::_1_::dtor$1
 *     _ConvertWICBitmapToHBITMAP_::_1_::dtor$1
 *     _CPinnedList::_ShouldAddMenu_::_1_::dtor$0
 *     _CPinnedList::InternalModify_::_1_::dtor$10
 *     _CPinnedList::v_IsAcceptableTarget_::_1_::dtor$0
 *     _CTaskbandPin::v_IsAcceptableTarget_::_1_::dtor$0
 *     _CTaskbandPin::v_IsAcceptableTarget_::_1_::dtor$4
 *     _DDAScreenCapture::GetScreenCaptureAsWicBitmapSource_::_1_::dtor$9
 *     _details::ObjectArrayAdapterImpl_IPenWorkspaceLayoutItem_Microsoft::WRL::ComPtr_IPenWorkspaceLayoutItem___::Iterator::Iterator_::_1_::dtor$0
 *     _GetPidlsFromTaskbarLayout_::_1_::dtor$18
 *     _GetStreamOfWICBitmapSourceWithOptions_::_1_::dtor$0
 *     _LoadImageWithWIC_::_1_::dtor$0
 *     _PenWorkspace::Discover::RecentAppsCache::GetMRUApps_::_1_::dtor$2
 *     _PenWorkspace::Discover::UTMIconLoader::GetIcon_::_1_::dtor$1
 *     _PenWorkspace::Discover::UTMIconLoader::GetIcon_::_1_::dtor$2
 *     _PWSLayoutParser::ParsePinnedAppNode_::_1_::dtor$0
 *     _PWSLayoutParser::ParsePWSLayoutCollectionNode_::_1_::dtor$4
 *     _WaitForCompletion_Windows::Foundation::IAsyncOperationCompletedHandler_Windows::Storage::Streams::IRandomAccessStream____Windows::Foundation::IAsyncOperation_Windows::Storage::Streams::IRandomAccessStream______::_1_::dtor$0
 * Callees:
 *     <none>
 */

_QWORD *__fastcall Microsoft::WRL::ComPtr<WindowsInternal::Shell::UnifiedTile::IUnifiedTileManagerStatics>::~ComPtr<WindowsInternal::Shell::UnifiedTile::IUnifiedTileManagerStatics>(
        _QWORD *a1)
{
  _QWORD *result; // rax
  __int64 v2; // rcx

  result = a1;
  v2 = *a1;
  if ( v2 )
  {
    *result = 0LL;
    return (_QWORD *)(*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v2 + 16LL))(v2);
  }
  return result;
}

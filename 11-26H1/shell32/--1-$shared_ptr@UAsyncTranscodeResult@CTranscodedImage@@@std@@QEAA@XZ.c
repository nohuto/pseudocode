/*
 * XREFs of ??1?$shared_ptr@UAsyncTranscodeResult@CTranscodedImage@@@std@@QEAA@XZ @ 0x180054858
 * Callers:
 *     _WindowsStorage::Utilities::NamespaceMap_std::shared_ptr_CRecycleBinManager::CacheData__nt_path_segment_tokenizer_unsigned_short___::Insert_::_1_::dtor$0 @ 0x1805CCC32 (_WindowsStorage--Utilities--NamespaceMap_std--shared_ptr_CRecycleBinManager--CacheData__nt_path_.c)
 *     _CWallpaperRenderer::GetWallpaperVisual_::_1_::dtor$0 @ 0x1805CCE8A (_CWallpaperRenderer--GetWallpaperVisual_--_1_--dtor$0.c)
 *     _CWallpaperRenderer::GetWallpaperVisual_::_1_::dtor$1 @ 0x1805CCE9C (_CWallpaperRenderer--GetWallpaperVisual_--_1_--dtor$1.c)
 *     _CWallpaperRenderer::GetWallpaperVisual_::_1_::dtor$2 @ 0x1805CCEAE (_CWallpaperRenderer--GetWallpaperVisual_--_1_--dtor$2.c)
 *     _CDefView::OnBeginDrag_::_1_::dtor$0 @ 0x1805CDD2E (_CDefView--OnBeginDrag_--_1_--dtor$0.c)
 *     _CTranscodedImage::CTranscodedImage_::_1_::dtor$7 @ 0x1805CE4F8 (_CTranscodedImage--CTranscodedImage_--_1_--dtor$7.c)
 *     _CTranscodedImage::Init_::_1_::dtor$5 @ 0x1805CE5F5 (_CTranscodedImage--Init_--_1_--dtor$5.c)
 *     _CTranscodedImage::Init_::_1_::dtor$6 @ 0x1805CE607 (_CTranscodedImage--Init_--_1_--dtor$6.c)
 *     _Composition::_CreateNewDevice_::_1_::dtor$0 @ 0x1805CE7C9 (_Composition--_CreateNewDevice_--_1_--dtor$0.c)
 *     _WallpaperVisual::WallpaperVisual_::_1_::dtor$0 @ 0x1805CE8E0 (_WallpaperVisual--WallpaperVisual_--_1_--dtor$0.c)
 *     _WallpaperVisual::WallpaperVisual_::_1_::dtor$3 @ 0x1805CE91A (_WallpaperVisual--WallpaperVisual_--_1_--dtor$3.c)
 *     _CWallpaperWindow::CreateWallpaperVisuals_::_1_::dtor$3 @ 0x1805CEA96 (_CWallpaperWindow--CreateWallpaperVisuals_--_1_--dtor$3.c)
 *     _TranscodeImage_::_1_::dtor$11 @ 0x1805D1280 (_TranscodeImage_--_1_--dtor$11.c)
 *     _TranscodeImage_::_1_::dtor$13 @ 0x1805D1292 (_TranscodeImage_--_1_--dtor$13.c)
 *     _CompositionDevice::HasAttachedOutputs_::_1_::dtor$0 @ 0x1805D12DA (_CompositionDevice--HasAttachedOutputs_--_1_--dtor$0.c)
 *     _winrt::impl::delegate_winrt::Windows::Foundation::EventHandler_winrt::Windows::UI::Composition::Internal::SharedD3DDeviceRemovedEventArgs___lambda_f4b4397869280bf1d048a7a1335ebec4___::Invoke_::_1_::dtor$0 @ 0x1805D2785 (_winrt--impl--delegate_winrt--Windows--Foundation--EventHandler_winrt--Windows--UI--Composition-.c)
 *     _DragTrayShellHostHandler::CheckDataObjectAsync$_ResumeCoro$1_::_1_::dtor$2 @ 0x1805D6EE5 (_DragTrayShellHostHandler--CheckDataObjectAsync$_ResumeCoro$1_--_1_--dtor$2.c)
 *     _DragTrayShellHostHandler::InvokeDragTrayViaConversation$_ResumeCoro$1_::_1_::dtor$14 @ 0x1805D748B (_DragTrayShellHostHandler--InvokeDragTrayViaConversation$_ResumeCoro$1_--_1_--dtor$14.c)
 *     _DragTrayShellHostHandler::ProcessDragEventAsync$_ResumeCoro$1_::_1_::dtor$0 @ 0x1805D7A60 (_DragTrayShellHostHandler--ProcessDragEventAsync$_ResumeCoro$1_--_1_--dtor$0.c)
 *     _DragTrayShellHostHandler::ProcessDropEventAsync$_ResumeCoro$1_::_1_::dtor$0 @ 0x1805D7D95 (_DragTrayShellHostHandler--ProcessDropEventAsync$_ResumeCoro$1_--_1_--dtor$0.c)
 *     _Composition::_RemoveInvalidDevices_::_1_::dtor$2 @ 0x1805D976A (_Composition--_RemoveInvalidDevices_--_1_--dtor$2.c)
 * Callees:
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x1800549D8 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 */

void __fastcall std::shared_ptr<CTranscodedImage::AsyncTranscodeResult>::~shared_ptr<CTranscodedImage::AsyncTranscodeResult>(
        __int64 a1)
{
  std::_Ref_count_base *v1; // rcx

  v1 = *(std::_Ref_count_base **)(a1 + 8);
  if ( v1 )
    std::_Ref_count_base::_Decref(v1);
}

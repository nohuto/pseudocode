/*
 * XREFs of ?_Decref@_Ref_count_base@std@@QEAAXXZ
 * Callers:
 *     ??$_Destroy_range@V?$allocator@V?$shared_ptr@VWallpaperSurface@@@std@@@std@@@std@@YAXPEAV?$shared_ptr@VWallpaperSurface@@@0@QEAV10@AEAV?$allocator@V?$shared_ptr@VWallpaperSurface@@@std@@@0@@Z
 *     ??$_Set_ptr_rep_and_enable_shared@VComposition@@@?$shared_ptr@VComposition@@@std@@AEAAXQEAVComposition@@QEAV_Ref_count_base@1@@Z
 *     ??$make_shared@VDragTrayShellHostHandler@@AEAW4DragTrayDataFlags@@@std@@YA?AV?$shared_ptr@VDragTrayShellHostHandler@@@0@AEAW4DragTrayDataFlags@@@Z
 *     ??0WallpaperSurface@@QEAA@V?$shared_ptr@VCompositionDevice@@@std@@UCompositionDrawingSurface@Composition@UI@Windows@winrt@@M_N@Z
 *     ??0WallpaperVisual@@QEAA@AEBUtagRECT@@V?$shared_ptr@VWallpaperSurface@@@std@@W4CompositionStretch@Composition@UI@Windows@winrt@@MMMMM@Z
 *     ??1?$NamespaceMap@V?$shared_ptr@UCacheData@CRecycleBinManager@@@std@@U?$nt_path_segment_tokenizer@G@@@Utilities@WindowsStorage@@QEAA@XZ
 *     ??1?$shared_ptr@UAsyncTranscodeResult@CTranscodedImage@@@std@@QEAA@XZ
 *     ??1_lambda_9fec01534af9ff4a148394775f408578_@@QEAA@XZ
 *     ??1_lambda_daf3796f611d5e93bbd2f904d8fd1877_@@QEAA@XZ
 *     ??1AsyncTranscodeCallback@CTranscodedImage@@QEAA@XZ
 *     ??1CConflictResolutionDlg@@UEAA@XZ
 *     ??1CDefView@@EEAA@XZ
 *     ??1CProperTreeHost@@EEAA@XZ
 *     ??1CTranscodedImage@@UEAA@XZ
 *     ??1CWallpaperRenderer@@QEAA@XZ
 *     ??1CWallpaperWindow@@IEAA@XZ
 *     ??1WallpaperSurface@@QEAA@XZ
 *     ??1WallpaperVisual@@QEAA@XZ
 *     ??4?$shared_ptr@VComposition@@@std@@QEAAAEAV01@$$QEAV01@@Z
 *     ??4?$shared_ptr@VWallpaperSurface@@@std@@QEAAAEAV01@AEBV01@@Z
 *     ??_G?$shared_ptr@UCacheData@CRecycleBinManager@@@std@@QEAAPEAXI@Z
 *     ??R_lambda_daf3796f611d5e93bbd2f904d8fd1877_@@QEAA@XZ
 *     ?_AddNewDevice@Composition@@IEAA?AV?$shared_ptr@VCompositionDevice@@@std@@AEAV23@@Z
 *     ?_CommitTranscodeResult@CTranscodedImage@@QEAAJAEBUAsyncTranscodeResult@1@@Z
 *     ?_CreateNewDevice@Composition@@IEAAJU_LUID@@AEAV?$shared_ptr@VCompositionDevice@@@std@@@Z
 *     ?_GetExistingDevice@Composition@@IEAA?AV?$shared_ptr@VCompositionDevice@@@std@@U_LUID@@@Z
 *     ?_RemoveInvalidDevices@Composition@@IEAAXXZ
 *     ?_StartAsyncInit@CTranscodedImage@@IEAAJPEBG0_NK110@Z
 *     ?CreateWallpaperVisuals@CWallpaperWindow@@IEAAJXZ
 *     ?GetDefaultDevice@Composition@@QEAAJAEAV?$shared_ptr@VCompositionDevice@@@std@@@Z
 *     ?GetDeviceForMonitor@Composition@@QEAAJPEAUHMONITOR__@@AEAV?$shared_ptr@VCompositionDevice@@@std@@@Z
 *     ?GetSharedComposition@CDesktopBrowser@@UEAAJAEAV?$shared_ptr@VComposition@@@std@@@Z
 *     ?GetWallpaperSurface@CTranscodedImage@@QEAAJAEAV?$shared_ptr@VCompositionDevice@@@std@@MIIAEAV?$shared_ptr@VWallpaperSurface@@@3@@Z
 *     ?GetWallpaperVisual@CWallpaperRenderer@@QEAAJPEAUHMONITOR__@@AEAV?$shared_ptr@VWallpaperVisual@@@std@@@Z
 *     ?HasAttachedOutputs@CompositionDevice@@QEBA_NXZ
 *     ?Init@CTranscodedImage@@UEAAJPEBG_N1@Z
 *     ?Initialize@CDesktopWallpaper@@QEAAXXZ
 *     ?Insert@?$NamespaceMap@V?$shared_ptr@UCacheData@CRecycleBinManager@@@std@@U?$nt_path_segment_tokenizer@G@@@Utilities@WindowsStorage@@QEAAXPEAUHSTRING__@@V?$shared_ptr@UCacheData@CRecycleBinManager@@@std@@@Z
 *     ?Invoke@?$delegate@UDispatcherQueueHandler@System@Windows@winrt@@V_lambda_9fec01534af9ff4a148394775f408578_@@@impl@winrt@@UEAAHXZ
 *     ?NavigateAsyncCancel@CProperTreeHost@@AEAAXXZ
 *     ?NavigateToAsync@CProperTreeHost@@AEAAJPEAUIShellItem@@K@Z
 *     ?NavigateToAsyncComplete@CProperTreeHost@@AEAAXXZ
 *     ?OnAsyncTranscodeCompleted@CWallpaperRenderer@@QEAAXAEBV?$shared_ptr@X@std@@@Z
 *     ?OnBeginDrag@CDefView@@UEAAJPEBUtagPOINT@@@Z
 *     ?OnNavigateAsync@CProperTreeHost@@AEAAXXZ
 *     ?OnNavigateAsyncComplete@CProperTreeHost@@AEAAXXZ
 *     ?PrepareForDragOperation@CDefView@@UEAAJPEAKPEAPEAUIDataObject@@@Z
 *     ?QueueTileIconLoad@CConflictResolutionDlg@@EEAAJHPEAUIShellItem@@UtagSIZE@@@Z
 *     ?SetAsyncTranscodeCallback@CTranscodedImage@@QEAAXAEBUDispatcherQueue@System@Windows@winrt@@PEAVCWallpaperRenderer@@AEBV?$shared_ptr@_N@std@@@Z
 *     ?TranscodeImage@@YAJPEAUIShellItem@@_NPEAUIStream@@PEAI31PEAM@Z
 *     _CDefView::OnBeginDrag_::_1_::catch$5
 *     _CDefView::PrepareForDragOperation_::_1_::catch$4
 *     _dynamic_atexit_destructor_for__CDesktopWallpaper::s_sharedComposition__
 *     _lambda_2b28fb2845f82419e85539178dfd0291_::__lambda_2b28fb2845f82419e85539178dfd0291_
 *     DragTrayShellHostHandler::CheckDataObjectAsync$_ResumeCoro$1
 *     DragTrayShellHostHandler::InvokeDragTrayViaConversation$_ResumeCoro$1
 *     DragTrayShellHostHandler::ProcessDragEventAsync$_ResumeCoro$1
 *     DragTrayShellHostHandler::ProcessDropEventAsync$_ResumeCoro$1
 *     SHWriteClassesOfCategories
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_cc1d17c730f795a5333e1d066b2a062c___::_CTaskWrapper__lambda_cc1d17c730f795a5333e1d066b2a062c___
 *     winrt::impl::delegate_winrt::Windows::Foundation::EventHandler_winrt::Windows::UI::Composition::Internal::SharedD3DDeviceRemovedEventArgs___lambda_f4b4397869280bf1d048a7a1335ebec4___::Invoke
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

void __fastcall std::_Ref_count_base::_Decref(std::_Ref_count_base *this)
{
  if ( _InterlockedExchangeAdd((volatile signed __int32 *)this + 2, 0xFFFFFFFF) == 1 )
  {
    (**(void (__fastcall ***)(std::_Ref_count_base *))this)(this);
    if ( _InterlockedExchangeAdd((volatile signed __int32 *)this + 3, 0xFFFFFFFF) == 1 )
    {
      (*(void (__fastcall **)(std::_Ref_count_base *))(*(_QWORD *)this + 8LL))(this);
    }
  }
}

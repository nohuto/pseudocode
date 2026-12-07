/*
 * XREFs of ??1?$vector@UDWM_CAPTURE_TOKEN@@V?$allocator@UDWM_CAPTURE_TOKEN@@@std@@@std@@QEAA@XZ
 * Callers:
 *     _CBitmapSource::CBitmapSource_::_1_::dtor$9
 *     _CCaptureManager::BuildCaptureWindowVisualExclusionList_::_1_::dtor$3
 *     _CCaptureManager::StopCapturesForWindow_::_1_::dtor$1
 *     _CDesktopManager::CreateMonitorRenderTargets_::_1_::dtor$3
 *     _CDisplayAnimatedVisual::CDisplayAnimatedVisual_::_1_::dtor$1
 *     _CMagnifierControl::CMagnifierControl_::_1_::dtor$6
 *     _CWindowList::ProcessSyncDwmMessage_::_1_::dtor$2
 *     _std::_Hash_std::_Umap_traits_HWND_____winrt::Udwm::Transitions::ITransition_std::_Uhash_compare_HWND_____std::hash_HWND______std::equal_to_HWND________std::allocator_std::pair_HWND_____const_winrt::Udwm::Transitions::ITransition____0___::_Hash_std::_Umap_traits_HWND_____winrt::Udwm::Transitions::ITransition_std::_Uhash_compare_HWND_____std::hash_HWND______std::equal_to_HWND________std::allocator_std::pair_HWND_____const_winrt::Udwm::Transitions::ITransition____0____::_1_::dtor$1
 *     _winrt::Udwm::Transitions::TransitionManager::TransitionManager_::_1_::dtor$4
 * Callees:
 *     ??$_Deallocate@$0BA@@std@@YAXPEAX_K@Z
 */

void __fastcall std::vector<DWM_CAPTURE_TOKEN>::~vector<DWM_CAPTURE_TOKEN>(__int64 a1)
{
  void *v2; // rcx

  v2 = *(void **)a1;
  if ( v2 )
  {
    std::_Deallocate<16>(
      v2,
      (const struct std::nothrow_t *)((*(_QWORD *)(a1 + 16) - (_QWORD)v2) & 0xFFFFFFFFFFFFFFF8uLL));
    *(_QWORD *)a1 = 0LL;
    *(_QWORD *)(a1 + 8) = 0LL;
    *(_QWORD *)(a1 + 16) = 0LL;
  }
}

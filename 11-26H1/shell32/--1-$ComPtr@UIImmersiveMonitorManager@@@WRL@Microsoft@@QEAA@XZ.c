/*
 * XREFs of ??1?$ComPtr@UIImmersiveMonitorManager@@@WRL@Microsoft@@QEAA@XZ @ 0x18019B830
 * Callers:
 *     _CreateAndCacheIconOverlay_::_1_::dtor$0 @ 0x1805CD1FA (_CreateAndCacheIconOverlay_--_1_--dtor$0.c)
 *     _CIconOverlayAdorner::CreateInstance_::_1_::dtor$0 @ 0x1805CEDD2 (_CIconOverlayAdorner--CreateInstance_--_1_--dtor$0.c)
 *     _CMultimonWallpaperState::_RefreshDisplayConfigForMonitor_::_1_::dtor$3 @ 0x1805CF380 (_CMultimonWallpaperState--_RefreshDisplayConfigForMonitor_--_1_--dtor$3.c)
 *     _Microsoft::WRL::Details::MakeAndInitialize_LocalServerWrapper_IUnknown_int_&__::_1_::dtor$1 @ 0x1805D1B23 (_Microsoft--WRL--Details--MakeAndInitialize_LocalServerWrapper_IUnknown_int_-__--_1_--dtor$1.c)
 *     _CObservableItemCollectionSink::ProcessChanges_::_1_::dtor$1 @ 0x1805D27DF (_CObservableItemCollectionSink--ProcessChanges_--_1_--dtor$1.c)
 *     _CDefaultAssociationsProfileHandler::ApplyDefaultsFromPolicyManager_::_1_::dtor$4 @ 0x1805D3FA1 (_CDefaultAssociationsProfileHandler--ApplyDefaultsFromPolicyManager_--_1_--dtor$4.c)
 *     __ExecModernErrorDialogThreadProc_::_1_::dtor$2 @ 0x1805D4807 (__ExecModernErrorDialogThreadProc_--_1_--dtor$2.c)
 *     _CLauncherUIOptions::CLauncherUIOptions_::_1_::dtor$2 @ 0x1805D5034 (_CLauncherUIOptions--CLauncherUIOptions_--_1_--dtor$2.c)
 *     _CLinguisticAlternativeGenerator::_GetFirstCompositionRange_::_1_::dtor$0 @ 0x1805D5271 (_CLinguisticAlternativeGenerator--_GetFirstCompositionRange_--_1_--dtor$0.c)
 *     _COperationStatusService::_SetToastCallbacks_::_1_::dtor$2 @ 0x1805D5848 (_COperationStatusService--_SetToastCallbacks_--_1_--dtor$2.c)
 *     _CLinguisticAlternativeGenerator::HostControlHasFocus_::_1_::dtor$1 @ 0x1805D585A (_CLinguisticAlternativeGenerator--HostControlHasFocus_--_1_--dtor$1.c)
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=1
_QWORD *__fastcall Microsoft::WRL::ComPtr<IImmersiveMonitorManager>::~ComPtr<IImmersiveMonitorManager>(_QWORD *a1)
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

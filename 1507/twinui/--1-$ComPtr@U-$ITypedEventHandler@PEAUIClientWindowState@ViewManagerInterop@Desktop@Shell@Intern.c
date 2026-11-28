/*
 * XREFs of ??1?$ComPtr@U?$ITypedEventHandler@PEAUIClientWindowState@ViewManagerInterop@Desktop@Shell@Internal@Windows@@PEAUIClientWindowReadyForPresentationChangedEventArgs@23456@@Foundation@Windows@@@WRL@Microsoft@@QEAA@XZ @ 0x1801BD124
 * Callers:
 *     ?OnViewCreated@CCortanaExperienceManager@@MEAAJPEAVCSingleViewShellExperience@@@Z @ 0x1800B55C0 (-OnViewCreated@CCortanaExperienceManager@@MEAAJPEAVCSingleViewShellExperience@@@Z.c)
 *     __lambda_7592af7362da7944e194757ba92ac9a0_::operator()_::_1_::dtor$1 @ 0x180163614 (__lambda_7592af7362da7944e194757ba92ac9a0_--operator()_--_1_--dtor$1.c)
 *     _CCortanaExperienceManager::OnViewCreated_::_1_::dtor$1 @ 0x180163857 (_CCortanaExperienceManager--OnViewCreated_--_1_--dtor$1.c)
 *     _MsaWindowManagerImpl::_RecoverViewsAfterCrash_::_1_::dtor$6 @ 0x18016465D (_MsaWindowManagerImpl--_RecoverViewsAfterCrash_--_1_--dtor$6.c)
 *     _HostedApplicationExperienceManager::HandleViewCreated_::_1_::dtor$7 @ 0x1801650B3 (_HostedApplicationExperienceManager--HandleViewCreated_--_1_--dtor$7.c)
 *     _CSingleViewShellExperience::WaitForWindowReadyForPresentation_::_1_::dtor$2 @ 0x180165A88 (_CSingleViewShellExperience--WaitForWindowReadyForPresentation_--_1_--dtor$2.c)
 *     _CSingleViewShellExperience::WaitForWindowReadyForPresentation_::_1_::dtor$6 @ 0x180165AC4 (_CSingleViewShellExperience--WaitForWindowReadyForPresentation_--_1_--dtor$6.c)
 *     __lambda_1c7045b7b785acc5284519eea02ceb6f_::operator()_::_1_::dtor$0 @ 0x18025DF8C (__lambda_1c7045b7b785acc5284519eea02ceb6f_--operator()_--_1_--dtor$0.c)
 *     _CQuickConnectExperienceManager::OnViewCreated_::_1_::dtor$2 @ 0x18025F7E8 (_CQuickConnectExperienceManager--OnViewCreated_--_1_--dtor$2.c)
 *     _CQuickConnectExperienceManager::OnViewCreated_::_1_::dtor$5 @ 0x18025F80C (_CQuickConnectExperienceManager--OnViewCreated_--_1_--dtor$5.c)
 *     __lambda_4f1d78196dc6170ca016c12454fae408_::operator()_::_1_::dtor$1 @ 0x180263898 (__lambda_4f1d78196dc6170ca016c12454fae408_--operator()_--_1_--dtor$1.c)
 *     _CStartSizingFrame::WaitForWindowReadiness_::_1_::dtor$1 @ 0x180264B2E (_CStartSizingFrame--WaitForWindowReadiness_--_1_--dtor$1.c)
 *     _CStartSizingFrame::WaitForWindowReadiness_::_1_::dtor$6 @ 0x180264B6A (_CStartSizingFrame--WaitForWindowReadiness_--_1_--dtor$6.c)
 *     _MsaWindowManagerImpl::_OnAnnotationWindowCreated_::_1_::dtor$4 @ 0x18037F1D2 (_MsaWindowManagerImpl--_OnAnnotationWindowCreated_--_1_--dtor$4.c)
 *     _OOBEExperienceManager::_OnViewEvent_::_1_::dtor$1 @ 0x1804F3B94 (_OOBEExperienceManager--_OnViewEvent_--_1_--dtor$1.c)
 *     _ModalWindowExperienceManager::_OnViewCreated_::_1_::dtor$6 @ 0x1804FD080 (_ModalWindowExperienceManager--_OnViewCreated_--_1_--dtor$6.c)
 *     _ComponentUIPlugin::_OnViewEvent_::_1_::dtor$6 @ 0x180502008 (_ComponentUIPlugin--_OnViewEvent_--_1_--dtor$6.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
__int64 __fastcall Microsoft::WRL::ComPtr<Windows::Foundation::ITypedEventHandler<Windows::Internal::Shell::Desktop::ViewManagerInterop::IClientWindowState *,Windows::Internal::Shell::Desktop::ViewManagerInterop::IClientWindowReadyForPresentationChangedEventArgs *>>::~ComPtr<Windows::Foundation::ITypedEventHandler<Windows::Internal::Shell::Desktop::ViewManagerInterop::IClientWindowState *,Windows::Internal::Shell::Desktop::ViewManagerInterop::IClientWindowReadyForPresentationChangedEventArgs *>>(
        _DWORD **a1,
        volatile int *a2)
{
  return Microsoft::WRL::ComPtr<Windows::Foundation::ITypedEventHandler<Windows::Internal::Shell::Desktop::ViewManagerInterop::IClientWindowState *,Windows::Internal::Shell::Desktop::ViewManagerInterop::IClientWindowReadyForPresentationChangedEventArgs *>>::InternalRelease(
           a1,
           a2);
}

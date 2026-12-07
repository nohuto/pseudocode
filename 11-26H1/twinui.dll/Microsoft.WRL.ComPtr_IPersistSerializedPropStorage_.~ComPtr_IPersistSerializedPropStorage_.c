/*
 * XREFs of ??1?$ComPtr@UIPersistSerializedPropStorage@@@WRL@Microsoft@@QEAA@XZ
 * Callers:
 *     ?EnsureUnboostCallback@CSingleViewShellExperience@@AEAAJXZ
 *     __lambda_fe4e8d6bf554d92d0ddbf87ea39411d3_::operator()_::_1_::dtor$5
 *     _CompactOverlayManager::SubscribeToServices_::_1_::dtor$2
 *     _Concurrency::create_task__lambda_fe4e8d6bf554d92d0ddbf87ea39411d3____::_1_::dtor$1
 *     _CreateNotification_::_1_::dtor$0
 *     _CreateNotification_::_1_::dtor$1
 *     _CSingleViewShellExperience::RegisterAumid_::_1_::dtor$2
 *     _CSoftLandingXmlParser::BuildQueryList_::_1_::dtor$2
 *     _SetToastActions_::_1_::dtor$0
 *     _SetToastActions_::_1_::dtor$14
 *     _SetToastActions_::_1_::dtor$25
 *     _SetToastActions_::_1_::dtor$34
 *     _SetToastActions_::_1_::dtor$35
 *     _SetToastActions_::_1_::dtor$36
 *     _UpdateSoftLandingMetadata_::_1_::dtor$0
 *     _UpdateSoftLandingMetadata_::_1_::dtor$1
 *     _UpdateSoftLandingMetadata_::_1_::dtor$3
 *     _UpdateToastTemplateWithData_::_1_::dtor$0
 *     _UpdateToastTemplateWithData_::_1_::dtor$1
 *     _UpdateToastTemplateWithData_::_1_::dtor$6
 *     _UpdateToastTemplateWithData_::_1_::dtor$7
 *     _Windows::Internal::UI::SoftLanding::CSoftLandingPresenter::_UnregisterToastEventHandlers_::_1_::dtor$1
 *     _Windows::Internal::UI::SoftLanding::CSoftLandingPresenter::Withdraw_::_1_::dtor$1
 *     _Windows::Internal::UI::SoftLanding::CSoftLandingPresenter::Withdraw_::_1_::dtor$4
 *     _Windows::Internal::UI::WindowsTip::CreateNotification_::_1_::dtor$0
 *     _Windows::Internal::UI::WindowsTip::UpdateSoftLandingMetadata_::_1_::dtor$0
 *     _Windows::Internal::UI::WindowsTip::UpdateSoftLandingMetadata_::_1_::dtor$1
 *     _Windows::Internal::UI::WindowsTip::UpdateSoftLandingMetadata_::_1_::dtor$5
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ
 */

// attributes: thunk
__int64 __fastcall Microsoft::WRL::ComPtr<IPersistSerializedPropStorage>::~ComPtr<IPersistSerializedPropStorage>(
        __int64 *a1)
{
  return Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(a1);
}

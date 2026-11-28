/*
 * XREFs of ??1?$ComPtr@UIPersistSerializedPropStorage@@@WRL@Microsoft@@QEAA@XZ @ 0x18001700C
 * Callers:
 *     ?EnsureUnboostCallback@CSingleViewShellExperience@@AEAAJXZ @ 0x180211360 (-EnsureUnboostCallback@CSingleViewShellExperience@@AEAAJXZ.c)
 *     _CompactOverlayManager::SubscribeToServices_::_1_::dtor$2 @ 0x1803BD8B2 (_CompactOverlayManager--SubscribeToServices_--_1_--dtor$2.c)
 *     _CSingleViewShellExperience::RegisterAumid_::_1_::dtor$2 @ 0x1803BE184 (_CSingleViewShellExperience--RegisterAumid_--_1_--dtor$2.c)
 *     _Windows::Internal::UI::SoftLanding::CSoftLandingPresenter::_UnregisterToastEventHandlers_::_1_::dtor$1 @ 0x1803C06FE (_Windows--Internal--UI--SoftLanding--CSoftLandingPresenter--_UnregisterToastEventHa_ea_1803C06FE.c)
 *     _Concurrency::create_task__lambda_fe4e8d6bf554d92d0ddbf87ea39411d3____::_1_::dtor$1 @ 0x1803C1F98 (_Concurrency--create_task__lambda_fe4e8d6bf554d92d0ddbf87ea39411d3____--_1_--dtor$1.c)
 *     __lambda_fe4e8d6bf554d92d0ddbf87ea39411d3_::operator()_::_1_::dtor$5 @ 0x1803C236B (__lambda_fe4e8d6bf554d92d0ddbf87ea39411d3_--operator()_--_1_--dtor$5.c)
 *     _Windows::Internal::UI::SoftLanding::CSoftLandingPresenter::Withdraw_::_1_::dtor$4 @ 0x1803C6583 (_Windows--Internal--UI--SoftLanding--CSoftLandingPresenter--Withdraw_--_1_--dtor$4.c)
 *     _UpdateToastTemplateWithData_::_1_::dtor$1 @ 0x1803C66FA (_UpdateToastTemplateWithData_--_1_--dtor$1.c)
 *     _Windows::Internal::UI::SoftLanding::CSoftLandingPresenter::Withdraw_::_1_::dtor$1 @ 0x1803C6742 (_Windows--Internal--UI--SoftLanding--CSoftLandingPresenter--Withdraw_--_1_--dtor$1.c)
 *     _UpdateToastTemplateWithData_::_1_::dtor$6 @ 0x1803C7019 (_UpdateToastTemplateWithData_--_1_--dtor$6.c)
 *     _CSoftLandingXmlParser::BuildQueryList_::_1_::dtor$2 @ 0x1803C702B (_CSoftLandingXmlParser--BuildQueryList_--_1_--dtor$2.c)
 *     _SetToastActions_::_1_::dtor$14 @ 0x1803C9283 (_SetToastActions_--_1_--dtor$14.c)
 *     _Windows::Internal::UI::WindowsTip::CreateNotification_::_1_::dtor$0 @ 0x1803C9295 (_Windows--Internal--UI--WindowsTip--CreateNotification_--_1_--dtor$0.c)
 *     _UpdateSoftLandingMetadata_::_1_::dtor$3 @ 0x1803C92CB (_UpdateSoftLandingMetadata_--_1_--dtor$3.c)
 *     _UpdateSoftLandingMetadata_::_1_::dtor$1 @ 0x1803C92DD (_UpdateSoftLandingMetadata_--_1_--dtor$1.c)
 *     _SetToastActions_::_1_::dtor$34 @ 0x1803C9539 (_SetToastActions_--_1_--dtor$34.c)
 *     _UpdateToastTemplateWithData_::_1_::dtor$7 @ 0x1803C954B (_UpdateToastTemplateWithData_--_1_--dtor$7.c)
 *     _UpdateToastTemplateWithData_::_1_::dtor$0 @ 0x1803C955D (_UpdateToastTemplateWithData_--_1_--dtor$0.c)
 *     _Windows::Internal::UI::WindowsTip::UpdateSoftLandingMetadata_::_1_::dtor$0 @ 0x1803C95B7 (_Windows--Internal--UI--WindowsTip--UpdateSoftLandingMetadata_--_1_--dtor$0.c)
 *     _Windows::Internal::UI::WindowsTip::UpdateSoftLandingMetadata_::_1_::dtor$1 @ 0x1803C95C9 (_Windows--Internal--UI--WindowsTip--UpdateSoftLandingMetadata_--_1_--dtor$1.c)
 *     _Windows::Internal::UI::WindowsTip::UpdateSoftLandingMetadata_::_1_::dtor$5 @ 0x1803C95ED (_Windows--Internal--UI--WindowsTip--UpdateSoftLandingMetadata_--_1_--dtor$5.c)
 *     _SetToastActions_::_1_::dtor$0 @ 0x1803C96E5 (_SetToastActions_--_1_--dtor$0.c)
 *     _SetToastActions_::_1_::dtor$25 @ 0x1803C96F7 (_SetToastActions_--_1_--dtor$25.c)
 *     _SetToastActions_::_1_::dtor$35 @ 0x1803C9709 (_SetToastActions_--_1_--dtor$35.c)
 *     _CreateNotification_::_1_::dtor$0 @ 0x1803C9787 (_CreateNotification_--_1_--dtor$0.c)
 *     _CreateNotification_::_1_::dtor$1 @ 0x1803C9799 (_CreateNotification_--_1_--dtor$1.c)
 *     _SetToastActions_::_1_::dtor$36 @ 0x1803C97AB (_SetToastActions_--_1_--dtor$36.c)
 *     _UpdateSoftLandingMetadata_::_1_::dtor$0 @ 0x1803C97BD (_UpdateSoftLandingMetadata_--_1_--dtor$0.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
__int64 __fastcall Microsoft::WRL::ComPtr<IPersistSerializedPropStorage>::~ComPtr<IPersistSerializedPropStorage>(
        __int64 *a1)
{
  return Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(a1);
}

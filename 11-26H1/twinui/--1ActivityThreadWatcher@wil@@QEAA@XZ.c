/*
 * XREFs of ??1ActivityThreadWatcher@wil@@QEAA@XZ @ 0x180101AC4
 * Callers:
 *     CoCreateCOMTaskServerObject @ 0x18001FAA0 (CoCreateCOMTaskServerObject.c)
 *     _lambda_ad770abcf3268a778282296a53832660_::operator() @ 0x1801FF464 (_lambda_ad770abcf3268a778282296a53832660_--operator().c)
 *     _lambda_c577ba1f9eb318f18bab3b4a06832320_::operator() @ 0x1801FF994 (_lambda_c577ba1f9eb318f18bab3b4a06832320_--operator().c)
 *     _lambda_b534361c50cb4958853f48f5e7b1e06a_::operator() @ 0x18020F3DC (_lambda_b534361c50cb4958853f48f5e7b1e06a_--operator().c)
 *     _lambda_728fd27f1057c4a9223bc20c9be20198_::operator() @ 0x180210C58 (_lambda_728fd27f1057c4a9223bc20c9be20198_--operator().c)
 *     _lambda_b77313e954014d84b78f3886c1783ac6_::operator() @ 0x180210E04 (_lambda_b77313e954014d84b78f3886c1783ac6_--operator().c)
 *     ?_ProcessHideAnimationCompletedEvent@InputDialMenuStateModel@@AEAAJXZ @ 0x180236824 (-_ProcessHideAnimationCompletedEvent@InputDialMenuStateModel@@AEAAJXZ.c)
 *     ?_ProcessOnViewShownEvent@InputDialMenuStateModel@@AEAAJXZ @ 0x180236DD0 (-_ProcessOnViewShownEvent@InputDialMenuStateModel@@AEAAJXZ.c)
 *     ?GetDeferral@CTargetFileRequest@@UEAAJPEAPEAUITargetFileRequestDeferral@Provider@Pickers@Storage@Windows@@@Z @ 0x1802A5180 (-GetDeferral@CTargetFileRequest@@UEAAJPEAPEAUITargetFileRequestDeferral@Provider@Pickers@Storage.c)
 *     ?put_TargetFile@CTargetFileRequest@@UEAAJPEAUIStorageFile@Storage@Windows@@@Z @ 0x1802A65E0 (-put_TargetFile@CTargetFileRequest@@UEAAJPEAUIStorageFile@Storage@Windows@@@Z.c)
 *     ?v_OnCompleted@CTargetFileRequest@@EEAAJXZ @ 0x1802A6710 (-v_OnCompleted@CTargetFileRequest@@EEAAJXZ.c)
 *     ?InAppBackResult@WinRTInAppBackHandler@@UEAAJPEAUIApplicationView@@W4InAppBackResponse@@@Z @ 0x180318AA0 (-InAppBackResult@WinRTInAppBackHandler@@UEAAJPEAUIApplicationView@@W4InAppBackResponse@@@Z.c)
 *     ?OnMessage@CSoftLandingManager@SoftLanding@UI@Internal@Windows@@UEAAJI_K_J@Z @ 0x18031CB20 (-OnMessage@CSoftLandingManager@SoftLanding@UI@Internal@Windows@@UEAAJI_K_J@Z.c)
 *     _lambda_6aea20c2a354433a4a851e4dcd1f7903_::operator() @ 0x18033D1AC (_lambda_6aea20c2a354433a4a851e4dcd1f7903_--operator().c)
 *     ?UnsubscribeFromServices@TabletModeController@@UEAAJPEAUIServiceProvider@@@Z @ 0x180361CF0 (-UnsubscribeFromServices@TabletModeController@@UEAAJPEAUIServiceProvider@@@Z.c)
 *     ?StopCoordination@TransitionCoordinator@@AEAAJW4StopCoordinationReason@TransitionCoordinatorTelemetry@@@Z @ 0x180369860 (-StopCoordination@TransitionCoordinator@@AEAAJW4StopCoordinationReason@TransitionCoordinatorTele.c)
 *     __lambda_6aea20c2a354433a4a851e4dcd1f7903_::operator()_::_1_::dtor$0 @ 0x1803C2D40 (__lambda_6aea20c2a354433a4a851e4dcd1f7903_--operator()_--_1_--dtor$0.c)
 *     __lambda_c577ba1f9eb318f18bab3b4a06832320_::operator()_::_1_::dtor$1 @ 0x1803C2F48 (__lambda_c577ba1f9eb318f18bab3b4a06832320_--operator()_--_1_--dtor$1.c)
 *     _Windows::Internal::UI::SoftLanding::CSoftLandingManager::OnMessage_::_1_::dtor$0 @ 0x1803C366D (_Windows--Internal--UI--SoftLanding--CSoftLandingManager--OnMessage_--_1_--dtor$0.c)
 *     __lambda_728fd27f1057c4a9223bc20c9be20198_::operator()_::_1_::dtor$0 @ 0x1803C3691 (__lambda_728fd27f1057c4a9223bc20c9be20198_--operator()_--_1_--dtor$0.c)
 *     _InputDialMenuStateModel::_ProcessOnViewShownEvent_::_1_::dtor$0 @ 0x1803C36B5 (_InputDialMenuStateModel--_ProcessOnViewShownEvent_--_1_--dtor$0.c)
 * Callees:
 *     ??1ThreadFailureCallbackHolder@details@wil@@QEAA@XZ @ 0x180025B00 (--1ThreadFailureCallbackHolder@details@wil@@QEAA@XZ.c)
 */

void __fastcall wil::ActivityThreadWatcher::~ActivityThreadWatcher(wil::ActivityThreadWatcher *this)
{
  wil::details::ThreadFailureCallbackHolder::~ThreadFailureCallbackHolder((wil::ActivityThreadWatcher *)((char *)this + 32));
  wil::details::StoredCallContextInfo::ClearMessage(this);
}

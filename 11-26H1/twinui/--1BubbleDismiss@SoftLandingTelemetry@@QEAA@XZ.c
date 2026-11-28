/*
 * XREFs of ??1BubbleDismiss@SoftLandingTelemetry@@QEAA@XZ @ 0x18033212C
 * Callers:
 *     ?Dismiss@CWindowsTipPresenter@WindowsTip@UI@Internal@Windows@@AEAAJW4ToastDismissalReason@Notifications@35@@Z @ 0x1803341DC (-Dismiss@CWindowsTipPresenter@WindowsTip@UI@Internal@Windows@@AEAAJW4ToastDismissalReason@Notifi.c)
 *     ?_Dismiss@CSoftLandingPresenter@SoftLanding@UI@Internal@Windows@@AEAAJW4ToastDismissalReason@Notifications@35@@Z @ 0x180340DD8 (-_Dismiss@CSoftLandingPresenter@SoftLanding@UI@Internal@Windows@@AEAAJW4ToastDismissalReason@Not.c)
 *     _Windows::Internal::UI::WindowsTip::CWindowsTipPresenter::Dismiss_::_1_::dtor$0 @ 0x1803C92EF (_Windows--Internal--UI--WindowsTip--CWindowsTipPresenter--Dismiss_--_1_--dtor$0.c)
 *     _Windows::Internal::UI::SoftLanding::CSoftLandingPresenter::_Dismiss_::_1_::dtor$0 @ 0x1803C97E1 (_Windows--Internal--UI--SoftLanding--CSoftLandingPresenter--_Dismiss_--_1_--dtor$0.c)
 * Callees:
 *     ?Destroy@?$ActivityBase@VSoftLandingLogging@@$00$0EAAAAAAAAAAA@$04$0CAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@IEAAXXZ @ 0x1800EE8E4 (-Destroy@-$ActivityBase@VSoftLandingLogging@@$00$0EAAAAAAAAAAA@$04$0CAAAAAA@U_TlgReflectorTag_Pa.c)
 */

void __fastcall SoftLandingTelemetry::BubbleDismiss::~BubbleDismiss(SoftLandingTelemetry::BubbleDismiss *this)
{
  *(_QWORD *)this = &SoftLandingTelemetry::BubbleDismiss::`vftable';
  wil::ActivityBase<SoftLandingLogging,1,70368744177664,5,33554432,_TlgReflectorTag_Param0IsProviderType>::Destroy(this);
  wil::ActivityBase<SoftLandingLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<SoftLandingLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>((__int64)this);
}

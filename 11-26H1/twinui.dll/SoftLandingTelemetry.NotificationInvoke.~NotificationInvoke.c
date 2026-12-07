/*
 * XREFs of ??1NotificationInvoke@SoftLandingTelemetry@@QEAA@XZ
 * Callers:
 *     ?ActivateTemplatesWithActions@SoftLandingNotificationActivationCallback@SoftLanding@UI@Internal@Windows@@AEAAJPEBGPEBUNOTIFICATION_USER_INPUT_DATA@@K@Z
 *     ?ActivateTemplatesWithXMLLaunchParameters@SoftLandingNotificationActivationCallback@SoftLanding@UI@Internal@Windows@@AEAAJPEBG@Z
 *     _Windows::Internal::UI::SoftLanding::SoftLandingNotificationActivationCallback::ActivateTemplatesWithActions_::_1_::dtor$0
 *     _Windows::Internal::UI::SoftLanding::SoftLandingNotificationActivationCallback::ActivateTemplatesWithXMLLaunchParameters_::_1_::dtor$3
 * Callees:
 *     ??1?$ActivityBase@VSoftLandingLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@XZ
 *     ?Destroy@?$ActivityBase@VSoftLandingLogging@@$00$0EAAAAAAAAAAA@$04$0CAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@IEAAXXZ
 */

void __fastcall SoftLandingTelemetry::NotificationInvoke::~NotificationInvoke(volatile signed __int32 **this)
{
  *this = (volatile signed __int32 *)&SoftLandingTelemetry::NotificationInvoke::`vftable';
  wil::ActivityBase<SoftLandingLogging,1,70368744177664,5,33554432,_TlgReflectorTag_Param0IsProviderType>::Destroy(this);
  wil::ActivityBase<SoftLandingLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<SoftLandingLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>((__int64)this);
}

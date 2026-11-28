/*
 * XREFs of ??1PresentCreative@SoftLandingTelemetry@@QEAA@XZ @ 0x180096E6C
 * Callers:
 *     ??1CSoftLandingManager@SoftLanding@UI@Internal@Windows@@UEAA@XZ @ 0x180096E14 (--1CSoftLandingManager@SoftLanding@UI@Internal@Windows@@UEAA@XZ.c)
 *     ?ActivateCreative@CSoftLandingManager@SoftLanding@UI@Internal@Windows@@UEAAJUSOFTLANDING_CREATIVE@2345@@Z @ 0x18031BBF0 (-ActivateCreative@CSoftLandingManager@SoftLanding@UI@Internal@Windows@@UEAAJUSOFTLANDING_CREATIV.c)
 *     _Windows::Internal::UI::SoftLanding::CSoftLandingManager::ActivateCreative_::_1_::dtor$0 @ 0x1803C7073 (_Windows--Internal--UI--SoftLanding--CSoftLandingManager--ActivateCreative_--_1_--dtor$0.c)
 * Callees:
 *     ?Destroy@?$ActivityBase@VSoftLandingLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@IEAAXXZ @ 0x180096E98 (-Destroy@-$ActivityBase@VSoftLandingLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0Is.c)
 */

void __fastcall SoftLandingTelemetry::PresentCreative::~PresentCreative(SoftLandingTelemetry::PresentCreative *this)
{
  *(_QWORD *)this = &SoftLandingTelemetry::PresentCreative::`vftable';
  wil::ActivityBase<SoftLandingLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::Destroy();
  wil::ActivityBase<SoftLandingLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<SoftLandingLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>(this);
}

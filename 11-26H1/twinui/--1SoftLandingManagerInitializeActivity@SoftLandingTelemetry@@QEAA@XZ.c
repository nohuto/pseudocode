/*
 * XREFs of ??1SoftLandingManagerInitializeActivity@SoftLandingTelemetry@@QEAA@XZ @ 0x1800ED7B8
 * Callers:
 *     ?RuntimeClassInitialize@CSoftLandingManager@SoftLanding@UI@Internal@Windows@@QEAAJXZ @ 0x18004F554 (-RuntimeClassInitialize@CSoftLandingManager@SoftLanding@UI@Internal@Windows@@QEAAJXZ.c)
 *     _Windows::Internal::UI::SoftLanding::CSoftLandingManager::RuntimeClassInitialize_::_1_::dtor$0 @ 0x1803BEB66 (_Windows--Internal--UI--SoftLanding--CSoftLandingManager--RuntimeClassInitialize_--_1_--dtor$0.c)
 * Callees:
 *     ?Destroy@?$ActivityBase@VSoftLandingLogging@@$00$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@IEAAXXZ @ 0x1800C2CFC (-Destroy@-$ActivityBase@VSoftLandingLogging@@$00$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderTyp.c)
 */

void __fastcall SoftLandingTelemetry::SoftLandingManagerInitializeActivity::~SoftLandingManagerInitializeActivity(
        SoftLandingTelemetry::SoftLandingManagerInitializeActivity *this)
{
  *(_QWORD *)this = &SoftLandingTelemetry::SoftLandingManagerInitializeActivity::`vftable';
  wil::ActivityBase<SoftLandingLogging,1,0,5,0,_TlgReflectorTag_Param0IsProviderType>::Destroy(this);
  wil::ActivityBase<SoftLandingLogging,1,0,5,0,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<SoftLandingLogging,1,0,5,0,_TlgReflectorTag_Param0IsProviderType>(this);
}

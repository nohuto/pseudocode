/*
 * XREFs of ??1?$ActivityBase@VGamingUnderlayHostTelemetryProvider@@$00$0EAAAAAAAAAAA@$04$0DAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@XZ
 * Callers:
 *     ??1CleanupUnderlayActivity@GamingUnderlayHostTelemetryProvider@@QEAA@XZ
 *     ??1DismissActivity@GamingUnderlayHostTelemetryProvider@@QEAA@XZ
 *     ??1ShowActivity@GamingUnderlayHostTelemetryProvider@@QEAA@XZ
 * Callees:
 *     ??1?$ActivityData@VGamingUnderlayHostTelemetryProvider@@U_TlgReflectorTag_Param0IsProviderType@@@?$ActivityBase@VGamingUnderlayHostTelemetryProvider@@$00$0EAAAAAAAAAAA@$04$0DAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@XZ
 *     ??1ThreadFailureCallbackHolder@details@wil@@QEAA@XZ
 *     ?reset@?$shared_object@V?$ActivityData@VGamingUnderlayHostTelemetryProvider@@U_TlgReflectorTag_Param0IsProviderType@@@?$ActivityBase@VGamingUnderlayHostTelemetryProvider@@$00$0EAAAAAAAAAAA@$04$0DAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@@details@wil@@QEAAXXZ
 */

void __fastcall wil::ActivityBase<GamingUnderlayHostTelemetryProvider,1,70368744177664,5,50331648,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<GamingUnderlayHostTelemetryProvider,1,70368744177664,5,50331648,_TlgReflectorTag_Param0IsProviderType>(
        __int64 a1)
{
  wil::details::ThreadFailureCallbackHolder::~ThreadFailureCallbackHolder((wil::details::ThreadFailureCallbackHolder *)(a1 + 288));
  wil::details::shared_object<wil::ActivityBase<GamingUnderlayHostTelemetryProvider,1,70368744177664,5,50331648,_TlgReflectorTag_Param0IsProviderType>::ActivityData<GamingUnderlayHostTelemetryProvider,_TlgReflectorTag_Param0IsProviderType>>::reset((volatile signed __int32 **)(a1 + 280));
  wil::ActivityBase<GamingUnderlayHostTelemetryProvider,1,70368744177664,5,50331648,_TlgReflectorTag_Param0IsProviderType>::ActivityData<GamingUnderlayHostTelemetryProvider,_TlgReflectorTag_Param0IsProviderType>::~ActivityData<GamingUnderlayHostTelemetryProvider,_TlgReflectorTag_Param0IsProviderType>(a1 + 8);
}

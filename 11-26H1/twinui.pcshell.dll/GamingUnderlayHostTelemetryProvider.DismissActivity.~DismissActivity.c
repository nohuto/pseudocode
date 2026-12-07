/*
 * XREFs of ??1DismissActivity@GamingUnderlayHostTelemetryProvider@@QEAA@XZ
 * Callers:
 *     ??1?$_Optional_destruct_base@VDismissActivity@GamingUnderlayHostTelemetryProvider@@$0A@@std@@QEAA@XZ
 * Callees:
 *     ??1?$ActivityBase@VGamingUnderlayHostTelemetryProvider@@$00$0EAAAAAAAAAAA@$04$0DAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@XZ
 *     ?Destroy@?$ActivityBase@VGamingUnderlayHostTelemetryProvider@@$00$0EAAAAAAAAAAA@$04$0DAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@IEAAXXZ
 */

void __fastcall GamingUnderlayHostTelemetryProvider::DismissActivity::~DismissActivity(volatile signed __int32 **this)
{
  *this = (volatile signed __int32 *)&GamingUnderlayHostTelemetryProvider::DismissActivity::`vftable';
  wil::ActivityBase<GamingUnderlayHostTelemetryProvider,1,70368744177664,5,50331648,_TlgReflectorTag_Param0IsProviderType>::Destroy(this);
  wil::ActivityBase<GamingUnderlayHostTelemetryProvider,1,70368744177664,5,50331648,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<GamingUnderlayHostTelemetryProvider,1,70368744177664,5,50331648,_TlgReflectorTag_Param0IsProviderType>((__int64)this);
}

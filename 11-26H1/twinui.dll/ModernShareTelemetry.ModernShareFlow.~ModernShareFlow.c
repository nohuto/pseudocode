/*
 * XREFs of ??1ModernShareFlow@ModernShareTelemetry@@QEAA@XZ
 * Callers:
 *     ??1SharingUI@@EEAA@XZ
 * Callees:
 *     ??1?$ActivityBase@VModernShareLogging@@$00$0CAAAAAAAAAAA@$04$0DAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@XZ
 *     ?Destroy@?$ActivityBase@VModernShareLogging@@$00$0CAAAAAAAAAAA@$04$0DAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@IEAAXXZ
 */

void __fastcall ModernShareTelemetry::ModernShareFlow::~ModernShareFlow(volatile signed __int32 **this)
{
  *this = (volatile signed __int32 *)&ModernShareTelemetry::ModernShareFlow::`vftable';
  wil::ActivityBase<ModernShareLogging,1,35184372088832,5,50331648,_TlgReflectorTag_Param0IsProviderType>::Destroy(this);
  wil::ActivityBase<ModernShareLogging,1,35184372088832,5,50331648,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<ModernShareLogging,1,35184372088832,5,50331648,_TlgReflectorTag_Param0IsProviderType>((__int64)this);
}

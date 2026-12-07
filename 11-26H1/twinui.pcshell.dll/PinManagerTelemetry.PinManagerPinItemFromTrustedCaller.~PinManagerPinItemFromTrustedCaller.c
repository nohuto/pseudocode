/*
 * XREFs of ??1PinManagerPinItemFromTrustedCaller@PinManagerTelemetry@@QEAA@XZ
 * Callers:
 *     ??$_Assign@VPinManagerPinItemFromTrustedCaller@PinManagerTelemetry@@@?$_Optional_construct_base@VPinManagerPinItemFromTrustedCaller@PinManagerTelemetry@@@std@@QEAAX$$QEAVPinManagerPinItemFromTrustedCaller@PinManagerTelemetry@@@Z
 *     ??1?$_Optional_destruct_base@VPinManagerPinItemFromTrustedCaller@PinManagerTelemetry@@$0A@@std@@QEAA@XZ
 *     ?PinItemFromTrustedCaller@PinManager@implementation@Shell@Internal@Windows@winrt@@UEAAJPEFBU_ITEMIDLIST@@W4PINNEDLISTMODIFYCALLER@@@Z
 * Callees:
 *     ??1?$ActivityBase@VPinManagerTelemetry@@$00$0EAAAAAAAAAAA@$04$0CAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@XZ
 *     ?Destroy@?$ActivityBase@VPinManagerTelemetry@@$00$0EAAAAAAAAAAA@$04$0CAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@IEAAXXZ
 */

void __fastcall PinManagerTelemetry::PinManagerPinItemFromTrustedCaller::~PinManagerPinItemFromTrustedCaller(
        volatile signed __int32 **this)
{
  *this = (volatile signed __int32 *)&PinManagerTelemetry::PinManagerPinItemFromTrustedCaller::`vftable';
  wil::ActivityBase<PinManagerTelemetry,1,70368744177664,5,33554432,_TlgReflectorTag_Param0IsProviderType>::Destroy(this);
  wil::ActivityBase<PinManagerTelemetry,1,70368744177664,5,33554432,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<PinManagerTelemetry,1,70368744177664,5,33554432,_TlgReflectorTag_Param0IsProviderType>((__int64)this);
}

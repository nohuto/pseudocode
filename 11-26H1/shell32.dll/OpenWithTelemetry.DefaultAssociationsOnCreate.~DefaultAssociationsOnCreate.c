/*
 * XREFs of ??1DefaultAssociationsOnCreate@OpenWithTelemetry@@QEAA@XZ
 * Callers:
 *     ?OnCreate@CDefaultAssociationsProfileHandler@@UEAAJPEBG0K@Z
 *     _CDefaultAssociationsProfileHandler::OnCreate_::_1_::dtor$0
 * Callees:
 *     ??1?$ActivityBase@VOpenWithLogging@@$00$0A@$04$0BAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@XZ
 *     ?Destroy@?$ActivityBase@VOpenWithLogging@@$00$0A@$04$0BAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@IEAAXXZ
 */

void __fastcall OpenWithTelemetry::DefaultAssociationsOnCreate::~DefaultAssociationsOnCreate(
        OpenWithTelemetry::DefaultAssociationsOnCreate *this)
{
  *(_QWORD *)this = &OpenWithTelemetry::DefaultAssociationsOnCreate::`vftable';
  wil::ActivityBase<OpenWithLogging,1,0,5,16777216,_TlgReflectorTag_Param0IsProviderType>::Destroy(this);
  wil::ActivityBase<OpenWithLogging,1,0,5,16777216,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<OpenWithLogging,1,0,5,16777216,_TlgReflectorTag_Param0IsProviderType>((__int64)this);
}

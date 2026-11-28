/*
 * XREFs of ??1QueryAssignedAccessType@WindowMessageServiceTelemetry@@QEAA@XZ @ 0x1800F3DE0
 * Callers:
 *     _HotKeyRegistrationFilterFactory::IsMultiAppAssignedAccess_::_1_::dtor$0 @ 0x1803BDB75 (_HotKeyRegistrationFilterFactory--IsMultiAppAssignedAccess_--_1_--dtor$0.c)
 * Callees:
 *     ?Destroy@?$ActivityBase@VWindowMessageServiceLogging@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@IEAAXXZ @ 0x1800F3E44 (-Destroy@-$ActivityBase@VWindowMessageServiceLogging@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsP.c)
 */

void __fastcall WindowMessageServiceTelemetry::QueryAssignedAccessType::~QueryAssignedAccessType(
        WindowMessageServiceTelemetry::QueryAssignedAccessType *this)
{
  *(_QWORD *)this = &WindowMessageServiceTelemetry::QueryAssignedAccessType::`vftable';
  wil::ActivityBase<WindowMessageServiceLogging,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::Destroy(this);
  wil::ActivityBase<WindowMessageServiceLogging,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<WindowMessageServiceLogging,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>(this);
}

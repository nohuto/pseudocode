/*
 * XREFs of ??1Invoke@ShellExperienceDispatcherTelemetry@@QEAA@XZ @ 0x18004D00C
 * Callers:
 *     _CShellExperienceDispatcher::Invoke_::_1_::dtor$1 @ 0x1803BEB42 (_CShellExperienceDispatcher--Invoke_--_1_--dtor$1.c)
 * Callees:
 *     ?Destroy@?$ActivityBase@VShellExperienceDispatcherLogging@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@IEAAXXZ @ 0x18004BF14 (-Destroy@-$ActivityBase@VShellExperienceDispatcherLogging@@$0A@$0A@$04$0A@U_TlgReflectorTag_Para.c)
 */

void __fastcall ShellExperienceDispatcherTelemetry::Invoke::~Invoke(volatile signed __int32 **this)
{
  *this = (volatile signed __int32 *)&ShellExperienceDispatcherTelemetry::Invoke::`vftable';
  wil::ActivityBase<ShellExperienceDispatcherLogging,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::Destroy(this);
  wil::ActivityBase<ShellExperienceDispatcherLogging,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<ShellExperienceDispatcherLogging,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>((__int64)this);
}

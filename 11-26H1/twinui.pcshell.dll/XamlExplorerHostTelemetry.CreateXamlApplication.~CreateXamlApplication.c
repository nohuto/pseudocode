/*
 * XREFs of ??1CreateXamlApplication@XamlExplorerHostTelemetry@@QEAA@XZ
 * Callers:
 *     ??0XamlApplication@implementation@XamlExplorerHost@Shell@Internal@Windows@winrt@@QEAA@XZ
 *     _winrt::Windows::Internal::Shell::XamlExplorerHost::implementation::XamlApplication::XamlApplication_::_1_::dtor$4
 * Callees:
 *     ??1?$ActivityBase@VWindowManagementLogging@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@XZ
 *     ?Destroy@?$ActivityBase@VWindowManagementLogging@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@IEAAXXZ
 */

void __fastcall XamlExplorerHostTelemetry::CreateXamlApplication::~CreateXamlApplication(
        volatile signed __int32 **this)
{
  *this = (volatile signed __int32 *)&XamlExplorerHostTelemetry::CreateXamlApplication::`vftable';
  wil::ActivityBase<WindowManagementLogging,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::Destroy(this);
  wil::ActivityBase<WindowManagementLogging,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<WindowManagementLogging,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>((__int64)this);
}

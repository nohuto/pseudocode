/*
 * XREFs of ??1PiiSafeShellitemParsingName@@QEAA@XZ @ 0x1800624C4
 * Callers:
 *     ?CommandHandlerInvoke_@FileExplorerTelemetry@@QEBAXW4EXPLORER_COMMAND_SQM_ID@@W4EXPLORER_COMMAND_SQM_INVOCATION_LOCATION@@KHPEAUIShellItem@@PEAUIUnknown@@K@Z @ 0x18000419C (-CommandHandlerInvoke_@FileExplorerTelemetry@@QEBAXW4EXPLORER_COMMAND_SQM_ID@@W4EXPLORER_COMMAND.c)
 *     _ModalWindowExperienceManager::RuntimeClassInitialize_::_1_::dtor$0 @ 0x180164909 (_ModalWindowExperienceManager--RuntimeClassInitialize_--_1_--dtor$0.c)
 *     _ModalWindowExperienceManager::ModalWindowExperienceManager_::_1_::dtor$1 @ 0x180164945 (_ModalWindowExperienceManager--ModalWindowExperienceManager_--_1_--dtor$1.c)
 *     _wil::make_cotaskmem_string_unsigned_short_const_____ptr64_&___ptr64__::_1_::dtor$0 @ 0x180164A10 (_wil--make_cotaskmem_string_unsigned_short_const_____ptr64_-___ptr64__--_1_--dtor$0.c)
 *     _HostedApplicationExperienceManager::ActivateApplication_::_1_::dtor$1 @ 0x18016511F (_HostedApplicationExperienceManager--ActivateApplication_--_1_--dtor$1.c)
 *     _HostedApplicationExperienceManager::ActivateApplication_::_1_::dtor$3 @ 0x18016515B (_HostedApplicationExperienceManager--ActivateApplication_--_1_--dtor$3.c)
 *     ?ActivateExtensionFailed@DesktopStoreRemediationHandler@@UEAAJJPEBGPEAUIServiceProvider@@@Z @ 0x1801C75E0 (-ActivateExtensionFailed@DesktopStoreRemediationHandler@@UEAAJJPEBGPEAUIServiceProvider@@@Z.c)
 *     _ModalWindowExperienceManager::ShowForContractByAppID_::_1_::dtor$1 @ 0x1804F9EDE (_ModalWindowExperienceManager--ShowForContractByAppID_--_1_--dtor$1.c)
 *     _ModalWindowExperienceManager::ShowForContractByAppID_::_1_::dtor$3 @ 0x1804F9F1A (_ModalWindowExperienceManager--ShowForContractByAppID_--_1_--dtor$3.c)
 *     _ModalWindowExperienceManager::ShowForContractByExtensionID_::_1_::dtor$1 @ 0x1804FA494 (_ModalWindowExperienceManager--ShowForContractByExtensionID_--_1_--dtor$1.c)
 *     _ModalWindowExperienceManager::ShowForContractByExtensionID_::_1_::dtor$3 @ 0x1804FA4D0 (_ModalWindowExperienceManager--ShowForContractByExtensionID_--_1_--dtor$3.c)
 *     _ModalWindowExperienceManager::ShowForLaunch_::_1_::dtor$0 @ 0x1804FA8A0 (_ModalWindowExperienceManager--ShowForLaunch_--_1_--dtor$0.c)
 *     _ModalWindowExperienceManager::ShowForLaunch_::_1_::dtor$2 @ 0x1804FA8DC (_ModalWindowExperienceManager--ShowForLaunch_--_1_--dtor$2.c)
 *     _ModalWindowExperienceManager::_ShowView_::_1_::dtor$1 @ 0x1804FE255 (_ModalWindowExperienceManager--_ShowView_--_1_--dtor$1.c)
 * Callees:
 *     <none>
 */

void __fastcall PiiSafeShellitemParsingName::~PiiSafeShellitemParsingName(void **this)
{
  void *v1; // rcx

  v1 = *this;
  if ( v1 )
    CoTaskMemFree(v1);
}

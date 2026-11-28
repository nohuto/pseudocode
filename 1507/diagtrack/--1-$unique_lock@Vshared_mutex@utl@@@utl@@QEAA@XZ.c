/*
 * XREFs of ??1?$unique_lock@Vshared_mutex@utl@@@utl@@QEAA@XZ @ 0x18005D4FC
 * Callers:
 *     _Microsoft::Diagnostics::CScenarioManager::RuleUpdateThreadProc_::_1_::dtor$4 @ 0x1800E2CB9 (_Microsoft--Diagnostics--CScenarioManager--RuleUpdateThreadProc_--_1_--dtor$4.c)
 *     _Microsoft::Diagnostics::CTriggerBuffer::ResetThrottleManager_::_1_::dtor$1 @ 0x1800E51EC (_Microsoft--Diagnostics--CTriggerBuffer--ResetThrottleManager_--_1_--dtor$1.c)
 *     _Microsoft::Diagnostics::CTriggerBuffer::AddForwarder_::_1_::dtor$2 @ 0x1800E5216 (_Microsoft--Diagnostics--CTriggerBuffer--AddForwarder_--_1_--dtor$2.c)
 *     _Microsoft::Diagnostics::CAsimovUploader::LogSyntheticEvent_::_1_::dtor$2 @ 0x1800E5AD2 (_Microsoft--Diagnostics--CAsimovUploader--LogSyntheticEvent_--_1_--dtor$2.c)
 *     _Microsoft::Diagnostics::CTdhFacade::OnEvent_::_1_::dtor$2 @ 0x1800ED38F (_Microsoft--Diagnostics--CTdhFacade--OnEvent_--_1_--dtor$2.c)
 *     _Microsoft::Diagnostics::CTdhFacade::GetEventInformation_::_1_::dtor$0 @ 0x1800ED3BC (_Microsoft--Diagnostics--CTdhFacade--GetEventInformation_--_1_--dtor$0.c)
 *     _Microsoft::Diagnostics::CTdhFacade::GetEventInformation_::_1_::dtor$17 @ 0x1800ED440 (_Microsoft--Diagnostics--CTdhFacade--GetEventInformation_--_1_--dtor$17.c)
 * Callees:
 *     <none>
 */

void __fastcall utl::unique_lock<utl::shared_mutex>::~unique_lock<utl::shared_mutex>(__int64 a1)
{
  if ( *(_BYTE *)(a1 + 8) )
    ReleaseSRWLockExclusive(*(PSRWLOCK *)a1);
}

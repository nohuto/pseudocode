/*
 * XREFs of ??1?$unique_ptr@VITrigger@Diagnostics@Microsoft@@U?$default_delete@VITrigger@Diagnostics@Microsoft@@@std@@@std@@QEAA@XZ @ 0x18004924C
 * Callers:
 *     _Microsoft::Diagnostics::CScenarioManager::UpdateRules_::_1_::dtor$2 @ 0x1800E2C8F (_Microsoft--Diagnostics--CScenarioManager--UpdateRules_--_1_--dtor$2.c)
 *     _Microsoft::Diagnostics::CScenarioManager::UpdateForwardersFromSettings_::_1_::dtor$9 @ 0x1800E3063 (_Microsoft--Diagnostics--CScenarioManager--UpdateForwardersFromSettings_--_1_--dtor$9.c)
 *     _Microsoft::Diagnostics::CScenarioManager::UpdateForwardersFromSettings_::_1_::dtor$24 @ 0x1800E30E9 (_Microsoft--Diagnostics--CScenarioManager--UpdateForwardersFromSettings_--_1_--dtor$24.c)
 *     _Microsoft::Diagnostics::CScenarioManager::UpdateForwardersFromSettings_::_1_::dtor$31 @ 0x1800E311B (_Microsoft--Diagnostics--CScenarioManager--UpdateForwardersFromSettings_--_1_--dtor$31.c)
 *     _Microsoft::Diagnostics::CScenarioManager::DoQueryRequestExchange_::_1_::dtor$8 @ 0x1800E3283 (_Microsoft--Diagnostics--CScenarioManager--DoQueryRequestExchange_--_1_--dtor$8.c)
 * Callees:
 *     ?SetDisallowList@IConsumer@Diagnostics@Microsoft@@UEAAXAEAV?$vector@U_GUID@@V?$allocator@U_GUID@@@std@@@std@@@Z @ 0x180001A90 (-SetDisallowList@IConsumer@Diagnostics@Microsoft@@UEAAXAEAV-$vector@U_GUID@@V-$allocator@U_GUID@.c)
 */

__int64 __fastcall std::unique_ptr<Microsoft::Diagnostics::ITrigger>::~unique_ptr<Microsoft::Diagnostics::ITrigger>(
        _QWORD *a1)
{
  __int64 result; // rax

  if ( *a1 )
    return (**(__int64 (__fastcall ***)(_QWORD, __int64))*a1)(*a1, 1LL);
  return result;
}

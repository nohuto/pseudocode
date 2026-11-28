/*
 * XREFs of ??1?$pair@V?$shared_ptr@VITrigger@Diagnostics@Microsoft@@@std@@V?$unordered_set@U_GUID@@UhashGuid@Utils@Diagnostics@Microsoft@@UlessGuid@@V?$allocator@U_GUID@@@std@@@2@@std@@QEAA@XZ @ 0x1800493C8
 * Callers:
 *     _Microsoft::Diagnostics::CScenarioManager::LoadScenariosFromXmlImpl_::_1_::dtor$42 @ 0x1800E2F74 (_Microsoft--Diagnostics--CScenarioManager--LoadScenariosFromXmlImpl_--_1_--dtor$42.c)
 * Callees:
 *     ??1?$unordered_set@U_GUID@@UhashGuid@Utils@Diagnostics@Microsoft@@UlessGuid@@V?$allocator@U_GUID@@@std@@@std@@QEAA@XZ @ 0x180037FCC (--1-$unordered_set@U_GUID@@UhashGuid@Utils@Diagnostics@Microsoft@@UlessGuid@@V-$allocator@U_GUID.c)
 */

void __fastcall std::pair<std::shared_ptr<Microsoft::Diagnostics::ITrigger>,std::unordered_set<_GUID,Microsoft::Diagnostics::Utils::hashGuid,lessGuid,std::allocator<_GUID>>>::~pair<std::shared_ptr<Microsoft::Diagnostics::ITrigger>,std::unordered_set<_GUID,Microsoft::Diagnostics::Utils::hashGuid,lessGuid,std::allocator<_GUID>>>(
        void **a1)
{
  std::unordered_set<_GUID,Microsoft::Diagnostics::Utils::hashGuid,lessGuid,std::allocator<_GUID>>::~unordered_set<_GUID,Microsoft::Diagnostics::Utils::hashGuid,lessGuid,std::allocator<_GUID>>(a1 + 2);
  std::shared_ptr<Microsoft::Diagnostics::IFilter>::~shared_ptr<Microsoft::Diagnostics::IFilter>(a1);
}

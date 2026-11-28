/*
 * XREFs of ??0CScenarioCacheLRU@Diagnostics@Microsoft@@QEAA@XZ @ 0x180037D34
 * Callers:
 *     ?InitializeComponent@CLifetimeManager@Diagnostics@Microsoft@@QEAAJXZ @ 0x1800026A4 (-InitializeComponent@CLifetimeManager@Diagnostics@Microsoft@@QEAAJXZ.c)
 * Callees:
 *     ?GetRegistryKeyDWORD@Utils@Diagnostics@Microsoft@@SAJPEBG0AEAK@Z @ 0x1800142FC (-GetRegistryKeyDWORD@Utils@Diagnostics@Microsoft@@SAJPEBG0AEAK@Z.c)
 *     ?_Buynode0@?$_List_alloc@$0A@U?$_List_base_types@U_GUID@@V?$allocator@U_GUID@@@std@@@std@@@std@@QEAAPEAU?$_List_node@U_GUID@@PEAX@2@PEAU32@0@Z @ 0x18002A7B0 (-_Buynode0@-$_List_alloc@$0A@U-$_List_base_types@U_GUID@@V-$allocator@U_GUID@@@std@@@std@@@std@@.c)
 *     ??0?$unordered_map@U_GUID@@UScenarioCacheState@Diagnostics@Microsoft@@UhashGuid@Utils@34@U?$equal_to@U_GUID@@@std@@V?$allocator@U?$pair@$$CBU_GUID@@UScenarioCacheState@Diagnostics@Microsoft@@@std@@@8@@std@@QEAA@XZ @ 0x180038B30 (--0-$unordered_map@U_GUID@@UScenarioCacheState@Diagnostics@Microsoft@@UhashGuid@Utils@34@U-$equa.c)
 */

// Hidden C++ exception states: #wind=4
Microsoft::Diagnostics::CScenarioCacheLRU *__fastcall Microsoft::Diagnostics::CScenarioCacheLRU::CScenarioCacheLRU(
        Microsoft::Diagnostics::CScenarioCacheLRU *this)
{
  __int64 v2; // rcx
  __int64 v3; // rcx
  unsigned int v5; // [rsp+48h] [rbp+10h] BYREF
  char *v6; // [rsp+50h] [rbp+18h]

  *(_QWORD *)this = &Microsoft::Diagnostics::CScenarioCacheLRU::`vftable';
  std::unordered_map<_GUID,Microsoft::Diagnostics::ScenarioCacheState,Microsoft::Diagnostics::Utils::hashGuid,std::equal_to<_GUID>,std::allocator<std::pair<_GUID const,Microsoft::Diagnostics::ScenarioCacheState>>>::unordered_map<_GUID,Microsoft::Diagnostics::ScenarioCacheState,Microsoft::Diagnostics::Utils::hashGuid,std::equal_to<_GUID>,std::allocator<std::pair<_GUID const,Microsoft::Diagnostics::ScenarioCacheState>>>((char *)this + 8);
  std::unordered_map<_GUID,Microsoft::Diagnostics::ScenarioCacheState,Microsoft::Diagnostics::Utils::hashGuid,std::equal_to<_GUID>,std::allocator<std::pair<_GUID const,Microsoft::Diagnostics::ScenarioCacheState>>>::unordered_map<_GUID,Microsoft::Diagnostics::ScenarioCacheState,Microsoft::Diagnostics::Utils::hashGuid,std::equal_to<_GUID>,std::allocator<std::pair<_GUID const,Microsoft::Diagnostics::ScenarioCacheState>>>((char *)this + 72);
  v6 = (char *)this + 136;
  *((_QWORD *)this + 17) = 0LL;
  *((_QWORD *)this + 18) = 0LL;
  *((_QWORD *)this + 17) = std::_List_alloc<0,std::_List_base_types<_GUID>>::_Buynode0(v2, 0LL, 0LL);
  v6 = (char *)this + 152;
  *((_QWORD *)this + 19) = 0LL;
  *((_QWORD *)this + 20) = 0LL;
  *((_QWORD *)this + 19) = std::_List_alloc<0,std::_List_base_types<_GUID>>::_Buynode0(v3, 0LL, 0LL);
  InitializeCriticalSectionEx((LPCRITICAL_SECTION)((char *)this + 168), 0, 0);
  *((_DWORD *)this + 52) = 200;
  v5 = 0;
  if ( (int)Microsoft::Diagnostics::Utils::GetRegistryKeyDWORD(
              L"SOFTWARE\\Microsoft\\Windows\\CurrentVersion\\Diagnostics\\DiagTrack\\ScenarioCache",
              L"SoftMaxLoadedScenarios",
              &v5) >= 0 )
    *((_DWORD *)this + 52) = v5;
  return this;
}

/*
 * XREFs of ??1?$map@U_GUID@@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@UlessGuid@@V?$allocator@U?$pair@$$CBU_GUID@@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@@3@@std@@QEAA@XZ @ 0x18003EAD8
 * Callers:
 *     _Microsoft::Diagnostics::CScenarioManager::CScenarioManager_::_1_::dtor$20 @ 0x1800E2B4B (_Microsoft--Diagnostics--CScenarioManager--CScenarioManager_--_1_--dtor$20.c)
 * Callees:
 *     ?clear@?$_Tree@V?$_Tmap_traits@U_GUID@@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@UlessGuid@@V?$allocator@U?$pair@$$CBU_GUID@@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@@3@$0A@@std@@@std@@QEAAXXZ @ 0x18004909C (-clear@-$_Tree@V-$_Tmap_traits@U_GUID@@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@.c)
 */

void __fastcall std::map<_GUID,std::wstring,lessGuid,std::allocator<std::pair<_GUID const,std::wstring>>>::~map<_GUID,std::wstring,lessGuid,std::allocator<std::pair<_GUID const,std::wstring>>>(
        void **a1)
{
  std::_Tree<std::_Tmap_traits<_GUID,std::wstring,lessGuid,std::allocator<std::pair<_GUID const,std::wstring>>,0>>::clear();
  operator delete(*a1);
}

/*
 * XREFs of ??1?$set@U_GUID@@UlessGuid@@V?$allocator@U_GUID@@@std@@@std@@QEAA@XZ @ 0x18002D330
 * Callers:
 *     _Microsoft::Diagnostics::CScenarioManager::CScenarioManager_::_1_::dtor$17 @ 0x1800E2B12 (_Microsoft--Diagnostics--CScenarioManager--CScenarioManager_--_1_--dtor$17.c)
 *     _Microsoft::Diagnostics::CScenarioManager::LoadScenariosFromXmlImpl_::_1_::dtor$19 @ 0x1800E2EA8 (_Microsoft--Diagnostics--CScenarioManager--LoadScenariosFromXmlImpl_--_1_--dtor$19.c)
 *     _Microsoft::Diagnostics::CETWConsumer::CETWConsumer_::_1_::dtor$14 @ 0x1800E94A8 (_Microsoft--Diagnostics--CETWConsumer--CETWConsumer_--_1_--dtor$14.c)
 * Callees:
 *     ?erase@?$_Tree@V?$_Tset_traits@U_GUID@@UlessGuid@@V?$allocator@U_GUID@@@std@@$0A@@std@@@std@@QEAA?AV?$_Tree_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U_GUID@@@std@@@std@@@2@V32@0@Z @ 0x1800301F4 (-erase@-$_Tree@V-$_Tset_traits@U_GUID@@UlessGuid@@V-$allocator@U_GUID@@@std@@$0A@@std@@@std@@QEA.c)
 */

void __fastcall std::set<_GUID,lessGuid,std::allocator<_GUID>>::~set<_GUID,lessGuid,std::allocator<_GUID>>(void **a1)
{
  char v2; // [rsp+30h] [rbp+8h] BYREF

  std::_Tree<std::_Tset_traits<_GUID,lessGuid,std::allocator<_GUID>,0>>::erase(a1, &v2, *(_QWORD *)*a1, *a1);
  operator delete(*a1);
}

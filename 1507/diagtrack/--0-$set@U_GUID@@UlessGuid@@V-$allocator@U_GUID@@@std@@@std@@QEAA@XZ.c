/*
 * XREFs of ??0?$set@U_GUID@@UlessGuid@@V?$allocator@U_GUID@@@std@@@std@@QEAA@XZ @ 0x18002E880
 * Callers:
 *     <none>
 * Callees:
 *     ?_Buyheadnode@?$_Tree_alloc@$0A@U?$_Tree_base_types@U?$pair@$$CBU_GUID@@V?$tuple@_NW4ScenarioActivityState@@U_Nil@std@@U23@U23@U23@U23@U23@@std@@@std@@V?$allocator@U?$pair@$$CBU_GUID@@V?$tuple@_NW4ScenarioActivityState@@U_Nil@std@@U23@U23@U23@U23@U23@@std@@@std@@@2@@std@@@std@@QEAAPEAU?$_Tree_node@U?$pair@$$CBU_GUID@@V?$tuple@_NW4ScenarioActivityState@@U_Nil@std@@U23@U23@U23@U23@U23@@std@@@std@@PEAX@2@XZ @ 0x18002EBA8 (-_Buyheadnode@-$_Tree_alloc@$0A@U-$_Tree_base_types@U-$pair@$$CBU_GUID@@V-$tuple@_NW4ScenarioAct.c)
 */

void __fastcall std::set<_GUID,lessGuid,std::allocator<_GUID>>::set<_GUID,lessGuid,std::allocator<_GUID>>(_QWORD *a1)
{
  *a1 = 0LL;
  a1[1] = 0LL;
  *a1 = std::_Tree_alloc<0,std::_Tree_base_types<std::pair<_GUID const,std::tuple<bool,enum ScenarioActivityState,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil>>>>::_Buyheadnode();
}

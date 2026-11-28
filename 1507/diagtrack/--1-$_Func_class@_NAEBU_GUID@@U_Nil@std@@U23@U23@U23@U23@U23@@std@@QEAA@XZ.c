/*
 * XREFs of ??1?$_Func_class@_NAEBU_GUID@@U_Nil@std@@U23@U23@U23@U23@U23@@std@@QEAA@XZ @ 0x18002CFAC
 * Callers:
 *     _Microsoft::Diagnostics::CScenarioManager::LoadScenariosFromXmlImpl_::_1_::dtor$38 @ 0x1800E2F50 (_Microsoft--Diagnostics--CScenarioManager--LoadScenariosFromXmlImpl_--_1_--dtor$38.c)
 * Callees:
 *     ?SetDisallowList@IConsumer@Diagnostics@Microsoft@@UEAAXAEAV?$vector@U_GUID@@V?$allocator@U_GUID@@@std@@@std@@@Z @ 0x180001A90 (-SetDisallowList@IConsumer@Diagnostics@Microsoft@@UEAAXAEAV-$vector@U_GUID@@V-$allocator@U_GUID@.c)
 */

void __fastcall std::_Func_class<bool,_GUID const &,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil>::~_Func_class<bool,_GUID const &,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil>(
        _QWORD *a1)
{
  _QWORD *v1; // rsi
  bool v3; // di

  v1 = (_QWORD *)a1[3];
  if ( v1 )
  {
    v3 = v1 != a1;
    (*(void (__fastcall **)(_QWORD, _QWORD))(*v1 + 40LL))(a1[3], 0LL);
    if ( v3 )
      operator delete(v1);
    a1[3] = 0LL;
  }
}

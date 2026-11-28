/*
 * XREFs of ?push_back@?$vector@V?$shared_ptr@VIScenarioDef@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@VIScenarioDef@Diagnostics@Microsoft@@@std@@@2@@std@@QEAAXAEBV?$shared_ptr@VIScenarioDef@Diagnostics@Microsoft@@@2@@Z @ 0x180035CA4
 * Callers:
 *     ?LoadScenariosById@CScenarioStorageXmlFile@Diagnostics@Microsoft@@UEAAJAEBV?$unordered_set@U_GUID@@UhashGuid@Utils@Diagnostics@Microsoft@@UlessGuid@@V?$allocator@U_GUID@@@std@@@std@@AEAV?$vector@V?$shared_ptr@VIScenarioDef@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@VIScenarioDef@Diagnostics@Microsoft@@@std@@@2@@5@@Z @ 0x180032AC0 (-LoadScenariosById@CScenarioStorageXmlFile@Diagnostics@Microsoft@@UEAAJAEBV-$unordered_set@U_GUI.c)
 * Callees:
 *     ?_Reset0@?$_Ptr_base@VCHttpRequest@@@std@@QEAAXPEAVCHttpRequest@@PEAV_Ref_count_base@2@@Z @ 0x180007AE4 (-_Reset0@-$_Ptr_base@VCHttpRequest@@@std@@QEAAXPEAVCHttpRequest@@PEAV_Ref_count_base@2@@Z.c)
 *     ?_Reserve@?$vector@V?$shared_ptr@VIScenarioDef@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@VIScenarioDef@Diagnostics@Microsoft@@@std@@@2@@std@@IEAAX_K@Z @ 0x180035F30 (-_Reserve@-$vector@V-$shared_ptr@VIScenarioDef@Diagnostics@Microsoft@@@std@@V-$allocator@V-$shar.c)
 */

unsigned __int64 __fastcall std::vector<std::shared_ptr<Microsoft::Diagnostics::IScenarioDef>>::push_back(
        _QWORD *a1,
        __int64 *a2)
{
  unsigned __int64 result; // rax
  __int64 *v3; // rdi
  unsigned __int64 v5; // rdi
  _QWORD *v6; // rcx
  __int64 v7; // r8
  __int64 v8; // rdx

  result = a1[1];
  v3 = a2;
  if ( (unsigned __int64)a2 >= result || *a1 > (unsigned __int64)a2 )
  {
    if ( result == a1[2] )
      result = std::vector<std::shared_ptr<Microsoft::Diagnostics::IScenarioDef>>::_Reserve(a1);
  }
  else
  {
    v5 = (unsigned __int64)a2 - *a1;
    if ( result == a1[2] )
      result = std::vector<std::shared_ptr<Microsoft::Diagnostics::IScenarioDef>>::_Reserve(a1);
    v3 = (__int64 *)(*a1 + (v5 & 0xFFFFFFFFFFFFFFF0uLL));
  }
  v6 = (_QWORD *)a1[1];
  if ( v6 )
  {
    *v6 = 0LL;
    v6[1] = 0LL;
    v7 = v3[1];
    v8 = *v3;
    if ( v7 )
      _InterlockedIncrement((volatile signed __int32 *)(v7 + 8));
    result = std::_Ptr_base<CHttpRequest>::_Reset0(v6, v8, v7);
  }
  a1[1] += 16LL;
  return result;
}

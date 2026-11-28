/*
 * XREFs of ?LocateScenario@CScenarioStorageXmlFile@Diagnostics@Microsoft@@AEAA_NAEBU_GUID@@AEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAK2AEAW4ScenarioType@@@Z @ 0x180035AA0
 * Callers:
 *     ?LoadScenarioById@CScenarioStorageXmlFile@Diagnostics@Microsoft@@UEAAJAEBU_GUID@@AEAV?$shared_ptr@VIScenarioDef@Diagnostics@Microsoft@@@std@@@Z @ 0x1800328C0 (-LoadScenarioById@CScenarioStorageXmlFile@Diagnostics@Microsoft@@UEAAJAEBU_GUID@@AEAV-$shared_pt.c)
 *     ?LoadScenariosById@CScenarioStorageXmlFile@Diagnostics@Microsoft@@UEAAJAEBV?$unordered_set@U_GUID@@UhashGuid@Utils@Diagnostics@Microsoft@@UlessGuid@@V?$allocator@U_GUID@@@std@@@std@@AEAV?$vector@V?$shared_ptr@VIScenarioDef@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@VIScenarioDef@Diagnostics@Microsoft@@@std@@@2@@5@@Z @ 0x180032AC0 (-LoadScenariosById@CScenarioStorageXmlFile@Diagnostics@Microsoft@@UEAAJAEBV-$unordered_set@U_GUI.c)
 * Callees:
 *     ?assign@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@AEBV12@_K1@Z @ 0x180005928 (-assign@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@AEBV12@_K1@Z.c)
 *     ?find@?$_Tree@V?$_Tmap_traits@U_GUID@@V?$tuple@KKW4ScenarioType@@U_Nil@std@@U23@U23@U23@U23@@std@@UlessGuid@@V?$allocator@U?$pair@$$CBU_GUID@@V?$tuple@KKW4ScenarioType@@U_Nil@std@@U23@U23@U23@U23@@std@@@std@@@3@$0A@@std@@@std@@QEAA?AV?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBU_GUID@@V?$tuple@KKW4ScenarioType@@U_Nil@std@@U23@U23@U23@U23@@std@@@std@@@std@@@std@@@2@AEBU_GUID@@@Z @ 0x180035D24 (-find@-$_Tree@V-$_Tmap_traits@U_GUID@@V-$tuple@KKW4ScenarioType@@U_Nil@std@@U23@U23@U23@U23@@std.c)
 */

// Hidden C++ exception states: #wind=1
char __fastcall Microsoft::Diagnostics::CScenarioStorageXmlFile::LocateScenario(
        __int64 a1,
        __int64 a2,
        void **a3,
        _DWORD *a4,
        _DWORD *a5,
        _BYTE *a6)
{
  _RTL_CRITICAL_SECTION *v10; // r15
  char v11; // bp
  __int64 *v12; // rsi
  __int64 *v13; // rbx
  __int64 v14; // rdi
  __int64 *v15; // rax
  __int64 *i; // rax
  __int64 v18; // [rsp+70h] [rbp+8h] BYREF

  v10 = (_RTL_CRITICAL_SECTION *)(a1 + 8);
  EnterCriticalSection((LPCRITICAL_SECTION)(a1 + 8));
  v11 = 1;
  v12 = *(__int64 **)(a1 + 48);
  v13 = (__int64 *)*v12;
  while ( 1 )
  {
    if ( v13 == v12 )
    {
      v11 = 0;
      goto LABEL_17;
    }
    std::_Tree<std::_Tmap_traits<_GUID,std::tuple<unsigned long,unsigned long,enum ScenarioType,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil>,lessGuid,std::allocator<std::pair<_GUID const,std::tuple<unsigned long,unsigned long,enum ScenarioType,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil>>>,0>>::find(
      v13 + 8,
      &v18,
      a2);
    v14 = v18;
    if ( v18 != v13[8] )
      break;
    if ( !*((_BYTE *)v13 + 25) )
    {
      v15 = (__int64 *)v13[2];
      if ( *((_BYTE *)v15 + 25) )
      {
        for ( i = (__int64 *)v13[1]; !*((_BYTE *)i + 25) && v13 == (__int64 *)i[2]; i = (__int64 *)i[1] )
          v13 = i;
        v13 = i;
      }
      else
      {
        do
        {
          v13 = v15;
          v15 = (__int64 *)*v15;
        }
        while ( !*((_BYTE *)v15 + 25) );
      }
    }
  }
  if ( a3 != (void **)(v13 + 4) )
    std::wstring::assign(a3, (void **)v13 + 4, 0LL, 0xFFFFFFFFFFFFFFFFuLL);
  *a4 = *(_DWORD *)(v14 + 52);
  *a5 = *(_DWORD *)(v14 + 48);
  *a6 = *(_BYTE *)(v14 + 44);
LABEL_17:
  LeaveCriticalSection(v10);
  return v11;
}

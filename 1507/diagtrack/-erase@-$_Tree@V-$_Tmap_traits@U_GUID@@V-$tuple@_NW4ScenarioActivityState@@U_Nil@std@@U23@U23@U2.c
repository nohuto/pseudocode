/*
 * XREFs of ?erase@?$_Tree@V?$_Tmap_traits@U_GUID@@V?$tuple@_NW4ScenarioActivityState@@U_Nil@std@@U23@U23@U23@U23@U23@@std@@UlessGuid@@V?$allocator@U?$pair@$$CBU_GUID@@V?$tuple@_NW4ScenarioActivityState@@U_Nil@std@@U23@U23@U23@U23@U23@@std@@@std@@@3@$0A@@std@@@std@@QEAA_KAEBU_GUID@@@Z @ 0x180048A68
 * Callers:
 *     ?ScenarioParseFailedCallback@CScenarioManager@Diagnostics@Microsoft@@AEAAJAEBV?$shared_ptr@VIScenarioDef@Diagnostics@Microsoft@@@std@@JAEAIAEAUScenarioStorageState@@@Z @ 0x1800457D0 (-ScenarioParseFailedCallback@CScenarioManager@Diagnostics@Microsoft@@AEAAJAEBV-$shared_ptr@VISce.c)
 *     ?ScenarioLoadCallback@CScenarioManager@Diagnostics@Microsoft@@AEAAJAEBV?$shared_ptr@VIScenarioDef@Diagnostics@Microsoft@@@std@@V?$vector@V?$shared_ptr@VITrigger@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@VITrigger@Diagnostics@Microsoft@@@std@@@2@@5@AEAUScenarioStorageState@@@Z @ 0x18004595C (-ScenarioLoadCallback@CScenarioManager@Diagnostics@Microsoft@@AEAAJAEBV-$shared_ptr@VIScenarioDe.c)
 * Callees:
 *     ?erase@?$_Tree@V?$_Tset_traits@U_GUID@@UlessGuid@@V?$allocator@U_GUID@@@std@@$0A@@std@@@std@@QEAA?AV?$_Tree_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U_GUID@@@std@@@std@@@2@V32@0@Z @ 0x1800301F4 (-erase@-$_Tree@V-$_Tset_traits@U_GUID@@UlessGuid@@V-$allocator@U_GUID@@@std@@$0A@@std@@@std@@QEA.c)
 *     memcmp_0 @ 0x1800DE066 (memcmp_0.c)
 */

__int64 __fastcall std::_Tree<std::_Tmap_traits<_GUID,std::tuple<bool,enum ScenarioActivityState,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil>,lessGuid,std::allocator<std::pair<_GUID const,std::tuple<bool,enum ScenarioActivityState,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil>>>,0>>::erase(
        __int64 ****a1,
        const void *a2)
{
  __int64 **v2; // rbp
  __int64 **v5; // rsi
  __int64 *v6; // rbx
  __int64 *v7; // rdi
  __int64 v8; // rbx
  __int64 **v9; // rax
  __int64 *v10; // rcx
  __int64 *i; // rcx
  __int64 **v13; // [rsp+50h] [rbp+8h] BYREF

  v2 = (__int64 **)*a1;
  v5 = (__int64 **)*a1;
  v6 = (__int64 *)(*a1)[1];
  v7 = v6;
  while ( !*((_BYTE *)v7 + 25) )
  {
    if ( memcmp_0((char *)v7 + 28, a2, 0x10uLL) >= 0 )
    {
      if ( *((_BYTE *)v5 + 25) && memcmp_0(a2, (char *)v7 + 28, 0x10uLL) < 0 )
        v5 = (__int64 **)v7;
      v2 = (__int64 **)v7;
      v7 = (__int64 *)*v7;
    }
    else
    {
      v7 = (__int64 *)v7[2];
    }
  }
  if ( !*((_BYTE *)v5 + 25) )
    v6 = *v5;
  while ( !*((_BYTE *)v6 + 25) )
  {
    if ( memcmp_0(a2, (char *)v6 + 28, 0x10uLL) >= 0 )
    {
      v6 = (__int64 *)v6[2];
    }
    else
    {
      v5 = (__int64 **)v6;
      v6 = (__int64 *)*v6;
    }
  }
  v8 = 0LL;
  v9 = v2;
  while ( v9 != v5 )
  {
    ++v8;
    if ( !*((_BYTE *)v9 + 25) )
    {
      v10 = v9[2];
      if ( *((_BYTE *)v10 + 25) )
      {
        for ( i = v9[1]; !*((_BYTE *)i + 25) && v9 == (__int64 **)i[2]; i = (__int64 *)i[1] )
          v9 = (__int64 **)i;
        v9 = (__int64 **)i;
      }
      else
      {
        do
        {
          v9 = (__int64 **)v10;
          v10 = (__int64 *)*v10;
        }
        while ( !*((_BYTE *)v10 + 25) );
      }
    }
  }
  std::_Tree<std::_Tset_traits<_GUID,lessGuid,std::allocator<_GUID>,0>>::erase(a1, &v13, v2, v5);
  return v8;
}

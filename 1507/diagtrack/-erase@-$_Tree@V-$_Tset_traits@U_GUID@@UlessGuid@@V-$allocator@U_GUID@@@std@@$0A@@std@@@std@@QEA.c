/*
 * XREFs of ?erase@?$_Tree@V?$_Tset_traits@U_GUID@@UlessGuid@@V?$allocator@U_GUID@@@std@@$0A@@std@@@std@@QEAA?AV?$_Tree_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U_GUID@@@std@@@std@@@2@V32@0@Z @ 0x1800301F4
 * Callers:
 *     ??1?$set@U_GUID@@UlessGuid@@V?$allocator@U_GUID@@@std@@@std@@QEAA@XZ @ 0x18002D330 (--1-$set@U_GUID@@UlessGuid@@V-$allocator@U_GUID@@@std@@@std@@QEAA@XZ.c)
 *     ??1CScenarioManager@Diagnostics@Microsoft@@UEAA@XZ @ 0x18003EAFC (--1CScenarioManager@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     ?LoadScenariosFromXmlImpl@CScenarioManager@Diagnostics@Microsoft@@AEAAJXZ @ 0x18004104C (-LoadScenariosFromXmlImpl@CScenarioManager@Diagnostics@Microsoft@@AEAAJXZ.c)
 *     ??1ScenarioStorageState@@QEAA@XZ @ 0x180041C4C (--1ScenarioStorageState@@QEAA@XZ.c)
 *     ?erase@?$_Tree@V?$_Tmap_traits@U_GUID@@V?$tuple@_NW4ScenarioActivityState@@U_Nil@std@@U23@U23@U23@U23@U23@@std@@UlessGuid@@V?$allocator@U?$pair@$$CBU_GUID@@V?$tuple@_NW4ScenarioActivityState@@U_Nil@std@@U23@U23@U23@U23@U23@@std@@@std@@@3@$0A@@std@@@std@@QEAA_KAEBU_GUID@@@Z @ 0x180048A68 (-erase@-$_Tree@V-$_Tmap_traits@U_GUID@@V-$tuple@_NW4ScenarioActivityState@@U_Nil@std@@U23@U23@U2.c)
 *     ??1CTdhFacade@Diagnostics@Microsoft@@QEAA@XZ @ 0x180088C08 (--1CTdhFacade@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?RemoveDisabledTelemetryProvider@CScenarioManager@Diagnostics@Microsoft@@QEAAXAEBU_GUID@@@Z @ 0x18008D1E8 (-RemoveDisabledTelemetryProvider@CScenarioManager@Diagnostics@Microsoft@@QEAAXAEBU_GUID@@@Z.c)
 * Callees:
 *     ?_Erase@?$_Tree@V?$_Tmap_traits@U_GUID@@V?$tuple@KKW4ScenarioType@@U_Nil@std@@U23@U23@U23@U23@@std@@UlessGuid@@V?$allocator@U?$pair@$$CBU_GUID@@V?$tuple@KKW4ScenarioType@@U_Nil@std@@U23@U23@U23@U23@@std@@@std@@@3@$0A@@std@@@std@@IEAAXPEAU?$_Tree_node@U?$pair@$$CBU_GUID@@V?$tuple@KKW4ScenarioType@@U_Nil@std@@U23@U23@U23@U23@@std@@@std@@PEAX@2@@Z @ 0x18001BD64 (-_Erase@-$_Tree@V-$_Tmap_traits@U_GUID@@V-$tuple@KKW4ScenarioType@@U_Nil@std@@U23@U23@U23@U23@@s.c)
 *     ?erase@?$_Tree@V?$_Tmap_traits@U_GUID@@V?$tuple@KKW4ScenarioType@@U_Nil@std@@U23@U23@U23@U23@@std@@UlessGuid@@V?$allocator@U?$pair@$$CBU_GUID@@V?$tuple@KKW4ScenarioType@@U_Nil@std@@U23@U23@U23@U23@@std@@@std@@@3@$0A@@std@@@std@@QEAA?AV?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBU_GUID@@V?$tuple@KKW4ScenarioType@@U_Nil@std@@U23@U23@U23@U23@@std@@@std@@@std@@@std@@@2@V?$_Tree_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBU_GUID@@V?$tuple@KKW4ScenarioType@@U_Nil@std@@U23@U23@U23@U23@@std@@@std@@@std@@@std@@@2@@Z @ 0x18002FD60 (-erase@-$_Tree@V-$_Tmap_traits@U_GUID@@V-$tuple@KKW4ScenarioType@@U_Nil@std@@U23@U23@U23@U23@@st.c)
 */

__int64 ***__fastcall std::_Tree<std::_Tset_traits<_GUID,lessGuid,std::allocator<_GUID>,0>>::erase(
        __int64 ****a1,
        __int64 ***a2,
        __int64 **a3,
        __int64 **a4)
{
  __int64 ***v4; // rsi
  _QWORD *v7; // rsi
  _QWORD *i; // r14
  __int64 ***v9; // rax
  __int64 *v10; // rax
  __int64 *j; // rcx
  __int64 *k; // rdx
  __int64 v14; // [rsp+40h] [rbp+8h] BYREF
  __int64 **v15; // [rsp+50h] [rbp+18h]
  __int64 **v16; // [rsp+58h] [rbp+20h]

  v16 = a4;
  v15 = a3;
  v4 = (__int64)*a1;
  if ( a3 == **a1 && a4 == (__int64 **)v4 )
  {
    v7 = *(_QWORD **)(v4 + 8);
    for ( i = v7; !*((_BYTE *)i + 25); v7 = i )
    {
      std::_Tree<std::_Tmap_traits<_GUID,std::tuple<unsigned long,unsigned long,enum ScenarioType,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil>,lessGuid,std::allocator<std::pair<_GUID const,std::tuple<unsigned long,unsigned long,enum ScenarioType,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil>>>,0>>::_Erase(
        (__int64)a1,
        (void *)i[2]);
      i = (_QWORD *)*i;
      operator delete(v7);
    }
    (*a1)[1] = (__int64 **)*a1;
    **a1 = (__int64 **)*a1;
    (*a1)[2] = (__int64 **)*a1;
    v9 = *a1;
    a1[1] = 0LL;
    *a2 = *v9;
  }
  else
  {
    if ( a3 != a4 )
    {
      do
      {
        v10 = (__int64 *)a3;
        if ( !*((_BYTE *)a3 + 25) )
        {
          j = a3[2];
          if ( *((_BYTE *)j + 25) )
          {
            for ( j = a3[1]; !*((_BYTE *)j + 25) && a3 == (__int64 **)j[2]; j = (__int64 *)j[1] )
            {
              a3 = (__int64 **)j;
              v15 = (__int64 **)j;
            }
          }
          else
          {
            for ( k = (__int64 *)*j; !*((_BYTE *)k + 25); k = (__int64 *)*k )
              j = k;
          }
          v15 = (__int64 **)j;
        }
        std::_Tree<std::_Tmap_traits<_GUID,std::tuple<unsigned long,unsigned long,enum ScenarioType,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil>,lessGuid,std::allocator<std::pair<_GUID const,std::tuple<unsigned long,unsigned long,enum ScenarioType,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil>>>,0>>::erase(
          a1,
          &v14,
          v10);
        a3 = v15;
      }
      while ( v15 != v16 );
    }
    *a2 = a3;
  }
  return a2;
}

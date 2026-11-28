/*
 * XREFs of ??0?$_Tree@V?$_Tmap_traits@_KUTriggerSettings@Diagnostics@Microsoft@@U?$less@_K@std@@V?$allocator@U?$pair@$$CB_KUTriggerSettings@Diagnostics@Microsoft@@@std@@@5@$0A@@std@@@std@@QEAA@AEBV01@AEBV?$allocator@U?$pair@$$CB_KUTriggerSettings@Diagnostics@Microsoft@@@std@@@1@@Z @ 0x180049ABC
 * Callers:
 *     ?UpdateForwardersFromSettings@CScenarioManager@Diagnostics@Microsoft@@AEAAJXZ @ 0x180041D84 (-UpdateForwardersFromSettings@CScenarioManager@Diagnostics@Microsoft@@AEAAJXZ.c)
 * Callees:
 *     ?_Buyheadnode@?$_Tree_alloc@$0A@U?$_Tree_base_types@U?$pair@$$CBU_GUID@@V?$tuple@KKW4ScenarioType@@U_Nil@std@@U23@U23@U23@U23@@std@@@std@@V?$allocator@U?$pair@$$CBU_GUID@@V?$tuple@KKW4ScenarioType@@U_Nil@std@@U23@U23@U23@U23@@std@@@std@@@2@@std@@@std@@QEAAPEAU?$_Tree_node@U?$pair@$$CBU_GUID@@V?$tuple@KKW4ScenarioType@@U_Nil@std@@U23@U23@U23@U23@@std@@@std@@PEAX@2@XZ @ 0x18002EC00 (-_Buyheadnode@-$_Tree_alloc@$0A@U-$_Tree_base_types@U-$pair@$$CBU_GUID@@V-$tuple@KKW4ScenarioTyp.c)
 *     ??$_Copy_nodes@U?$integral_constant@_N$0A@@std@@@?$_Tree@V?$_Tmap_traits@_KUTriggerSettings@Diagnostics@Microsoft@@U?$less@_K@std@@V?$allocator@U?$pair@$$CB_KUTriggerSettings@Diagnostics@Microsoft@@@std@@@5@$0A@@std@@@std@@IEAAPEAU?$_Tree_node@U?$pair@$$CB_KUTriggerSettings@Diagnostics@Microsoft@@@std@@PEAX@1@PEAU21@0U?$integral_constant@_N$0A@@1@@Z @ 0x18004B8A4 (--$_Copy_nodes@U-$integral_constant@_N$0A@@std@@@-$_Tree@V-$_Tmap_traits@_KUTriggerSettings@Diag.c)
 */

// Hidden C++ exception states: #wind=1
_QWORD *__fastcall std::_Tree<std::_Tmap_traits<unsigned __int64,Microsoft::Diagnostics::TriggerSettings,std::less<unsigned __int64>,std::allocator<std::pair<unsigned __int64 const,Microsoft::Diagnostics::TriggerSettings>>,0>>::_Tree<std::_Tmap_traits<unsigned __int64,Microsoft::Diagnostics::TriggerSettings,std::less<unsigned __int64>,std::allocator<std::pair<unsigned __int64 const,Microsoft::Diagnostics::TriggerSettings>>,0>>(
        _QWORD *a1,
        _QWORD *a2)
{
  _WORD *v4; // rdi
  __int64 v5; // r9
  _QWORD *v6; // rdx
  __int64 **v7; // rax
  __int64 *i; // rcx
  __int64 v9; // rax
  __int64 j; // rcx

  *a1 = 0LL;
  a1[1] = 0LL;
  v4 = std::_Tree_alloc<0,std::_Tree_base_types<std::pair<_GUID const,std::tuple<unsigned long,unsigned long,enum ScenarioType,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil>>>>::_Buyheadnode();
  *a1 = v4;
  try
  {
    LOBYTE(v5) = 0;
    *((_QWORD *)v4 + 1) = std::_Tree<std::_Tmap_traits<unsigned __int64,Microsoft::Diagnostics::TriggerSettings,std::less<unsigned __int64>,std::allocator<std::pair<unsigned __int64 const,Microsoft::Diagnostics::TriggerSettings>>,0>>::_Copy_nodes<std::integral_constant<bool,0>>(
                            a1,
                            *(_QWORD *)(*a2 + 8LL),
                            v4,
                            v5,
                            -2LL);
    a1[1] = a2[1];
    v6 = (_QWORD *)*a1;
    v7 = *(__int64 ***)(*a1 + 8LL);
    if ( *((_BYTE *)v7 + 25) )
    {
      *v6 = v6;
      *(_QWORD *)(*a1 + 16LL) = *a1;
    }
    else
    {
      for ( i = *v7; !*((_BYTE *)i + 25); i = (__int64 *)*i )
        v7 = (__int64 **)i;
      *v6 = v7;
      v9 = *(_QWORD *)(*a1 + 8LL);
      for ( j = *(_QWORD *)(v9 + 16); !*(_BYTE *)(j + 25); j = *(_QWORD *)(j + 16) )
        v9 = j;
      *(_QWORD *)(*a1 + 16LL) = v9;
    }
  }
  catch ( ... )
  {
    std::_Tree<std::_Tmap_traits<_GUID,std::tuple<unsigned long,unsigned long,enum ScenarioType,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil>,lessGuid,std::allocator<std::pair<_GUID const,std::tuple<unsigned long,unsigned long,enum ScenarioType,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil>>>,0>>::_Tidy(a1);
    throw;
  }
  return a1;
}

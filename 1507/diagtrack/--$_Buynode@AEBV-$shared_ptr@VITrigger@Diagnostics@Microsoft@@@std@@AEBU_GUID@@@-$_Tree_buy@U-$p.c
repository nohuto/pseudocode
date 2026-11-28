/*
 * XREFs of ??$_Buynode@AEBV?$shared_ptr@VITrigger@Diagnostics@Microsoft@@@std@@AEBU_GUID@@@?$_Tree_buy@U?$pair@$$CBV?$shared_ptr@VITrigger@Diagnostics@Microsoft@@@std@@U_GUID@@@std@@V?$allocator@U?$pair@$$CBV?$shared_ptr@VITrigger@Diagnostics@Microsoft@@@std@@U_GUID@@@std@@@2@@std@@QEAAPEAU?$_Tree_node@U?$pair@$$CBV?$shared_ptr@VITrigger@Diagnostics@Microsoft@@@std@@U_GUID@@@std@@PEAX@1@AEBV?$shared_ptr@VITrigger@Diagnostics@Microsoft@@@1@AEBU_GUID@@@Z @ 0x180049D44
 * Callers:
 *     ?ScenarioLoadCallback@CScenarioManager@Diagnostics@Microsoft@@AEAAJAEBV?$shared_ptr@VIScenarioDef@Diagnostics@Microsoft@@@std@@V?$vector@V?$shared_ptr@VITrigger@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@VITrigger@Diagnostics@Microsoft@@@std@@@2@@5@AEAUScenarioStorageState@@@Z @ 0x18004595C (-ScenarioLoadCallback@CScenarioManager@Diagnostics@Microsoft@@AEAAJAEBV-$shared_ptr@VIScenarioDe.c)
 * Callees:
 *     ?_Reset0@?$_Ptr_base@VCHttpRequest@@@std@@QEAAXPEAVCHttpRequest@@PEAV_Ref_count_base@2@@Z @ 0x180007AE4 (-_Reset0@-$_Ptr_base@VCHttpRequest@@@std@@QEAAXPEAVCHttpRequest@@PEAV_Ref_count_base@2@@Z.c)
 *     ?_Buynode0@?$_Tree_buy@U?$pair@$$CBU_GUID@@V?$shared_ptr@VIForwarder@Diagnostics@Microsoft@@@std@@@std@@V?$allocator@U?$pair@$$CBU_GUID@@V?$shared_ptr@VIForwarder@Diagnostics@Microsoft@@@std@@@std@@@2@@std@@QEAAPEAU?$_Tree_node@U?$pair@$$CBU_GUID@@V?$shared_ptr@VIForwarder@Diagnostics@Microsoft@@@std@@@std@@PEAX@2@XZ @ 0x18002F244 (-_Buynode0@-$_Tree_buy@U-$pair@$$CBU_GUID@@V-$shared_ptr@VIForwarder@Diagnostics@Microsoft@@@std.c)
 */

_QWORD *__fastcall std::_Tree_buy<std::pair<std::shared_ptr<Microsoft::Diagnostics::ITrigger> const,_GUID>>::_Buynode<std::shared_ptr<Microsoft::Diagnostics::ITrigger> const &,_GUID const &>(
        _QWORD *a1,
        __int64 *a2,
        _OWORD *a3)
{
  __int64 v5; // rcx
  _QWORD *v6; // rdi
  __int64 v7; // r8
  __int64 v8; // rdx

  v6 = std::_Tree_buy<std::pair<_GUID const,std::shared_ptr<Microsoft::Diagnostics::IForwarder>>>::_Buynode0(a1);
  *((_WORD *)v6 + 12) = 0;
  try
  {
    if ( v6 != (_QWORD *)-32LL )
    {
      v6[4] = 0LL;
      v6[5] = 0LL;
      v7 = a2[1];
      v8 = *a2;
      if ( v7 )
        _InterlockedIncrement((volatile signed __int32 *)(v7 + 8));
      std::_Ptr_base<CHttpRequest>::_Reset0(v6 + 4, v8, v7);
      *((_OWORD *)v6 + 3) = *a3;
    }
  }
  catch ( ... )
  {
    std::_Wrap_alloc<std::allocator<unsigned short>>::deallocate(v5, v6);
    throw;
  }
  return v6;
}

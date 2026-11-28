/*
 * XREFs of ??$_Buynode@AEBV?$shared_ptr@VITrigger@Diagnostics@Microsoft@@@std@@@?$_List_buy@V?$shared_ptr@VITrigger@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@VITrigger@Diagnostics@Microsoft@@@std@@@2@@std@@QEAAPEAU?$_List_node@V?$shared_ptr@VITrigger@Diagnostics@Microsoft@@@std@@PEAX@1@PEAU21@0AEBV?$shared_ptr@VITrigger@Diagnostics@Microsoft@@@1@@Z @ 0x180039128
 * Callers:
 *     ?GetScenarioById@CScenarioCacheLRU@Diagnostics@Microsoft@@UEAA?AV?$shared_ptr@VIScenarioDef@Diagnostics@Microsoft@@@std@@AEBU_GUID@@@Z @ 0x180038040 (-GetScenarioById@CScenarioCacheLRU@Diagnostics@Microsoft@@UEAA-AV-$shared_ptr@VIScenarioDef@Diag.c)
 *     ?SetScenarioNotUsed@CScenarioCacheLRU@Diagnostics@Microsoft@@UEAA_NAEBU_GUID@@@Z @ 0x1800385E0 (-SetScenarioNotUsed@CScenarioCacheLRU@Diagnostics@Microsoft@@UEAA_NAEBU_GUID@@@Z.c)
 *     ??$_Insert@AEBV?$shared_ptr@VITrigger@Diagnostics@Microsoft@@@std@@U_Nil@2@@?$_Hash@V?$_Uset_traits@V?$shared_ptr@VITrigger@Diagnostics@Microsoft@@@std@@V?$_Uhash_compare@V?$shared_ptr@VITrigger@Diagnostics@Microsoft@@@std@@UTriggerHash@Diagnostics@Microsoft@@UTriggerPred@45@@2@V?$allocator@V?$shared_ptr@VITrigger@Diagnostics@Microsoft@@@std@@@2@$0A@@std@@@std@@IEAA?AU?$pair@V?$_List_const_iterator@V?$_List_val@U?$_List_simple_types@V?$shared_ptr@VITrigger@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@_N@1@AEBV?$shared_ptr@VITrigger@Diagnostics@Microsoft@@@1@U_Nil@1@@Z @ 0x18003C9F8 (--$_Insert@AEBV-$shared_ptr@VITrigger@Diagnostics@Microsoft@@@std@@U_Nil@2@@-$_Hash@V-$_Uset_tra.c)
 * Callees:
 *     ?_Reset0@?$_Ptr_base@VCHttpRequest@@@std@@QEAAXPEAVCHttpRequest@@PEAV_Ref_count_base@2@@Z @ 0x180007AE4 (-_Reset0@-$_Ptr_base@VCHttpRequest@@@std@@QEAAXPEAVCHttpRequest@@PEAV_Ref_count_base@2@@Z.c)
 *     ?_Buynode0@?$_List_alloc@$0A@U?$_List_base_types@U_GUID@@V?$allocator@U_GUID@@@std@@@std@@@std@@QEAAPEAU?$_List_node@U_GUID@@PEAX@2@PEAU32@0@Z @ 0x18002A7B0 (-_Buynode0@-$_List_alloc@$0A@U-$_List_base_types@U_GUID@@V-$allocator@U_GUID@@@std@@@std@@@std@@.c)
 */

_QWORD *__fastcall std::_List_buy<std::shared_ptr<Microsoft::Diagnostics::ITrigger>>::_Buynode<std::shared_ptr<Microsoft::Diagnostics::ITrigger> const &>(
        __int64 a1,
        _QWORD *a2,
        _QWORD *a3,
        __int64 *a4)
{
  _QWORD *v5; // rax
  _QWORD *v6; // rbx
  _QWORD *v7; // rcx
  __int64 v8; // r8
  __int64 v9; // rdx
  void *v11; // [rsp+40h] [rbp+8h]

  v5 = std::_List_alloc<0,std::_List_base_types<_GUID>>::_Buynode0(a1, a2, a3);
  v6 = v5;
  v11 = v5;
  try
  {
    v7 = v5 + 2;
    if ( v5 != (_QWORD *)-16LL )
    {
      *v7 = 0LL;
      v5[3] = 0LL;
      v8 = a4[1];
      v9 = *a4;
      if ( v8 )
        _InterlockedIncrement((volatile signed __int32 *)(v8 + 8));
      std::_Ptr_base<CHttpRequest>::_Reset0(v7, v9, v8);
    }
  }
  catch ( ... )
  {
    std::_Wrap_alloc<std::allocator<unsigned short>>::deallocate((__int64)v7, v11);
    throw;
  }
  return v6;
}

/*
 * XREFs of ??0?$vector@V?$shared_ptr@VITrigger@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@VITrigger@Diagnostics@Microsoft@@@std@@@2@@std@@QEAA@AEBV01@@Z @ 0x1800489B0
 * Callers:
 *     ?_Do_call@?$_Func_impl@U?$_Callable_obj@V_lambda_d19f37dc4888294c5c3657131c384fa3_@@$0A@@std@@V?$allocator@V?$_Func_class@JAEBV?$shared_ptr@VIScenarioDef@Diagnostics@Microsoft@@@std@@AEBV?$vector@V?$shared_ptr@VITrigger@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@VITrigger@Diagnostics@Microsoft@@@std@@@2@@2@U_Nil@2@U42@U42@U42@U42@@std@@@2@JAEBV?$shared_ptr@VIScenarioDef@Diagnostics@Microsoft@@@2@AEBV?$vector@V?$shared_ptr@VITrigger@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@VITrigger@Diagnostics@Microsoft@@@std@@@2@@2@U_Nil@2@U62@U62@U62@U62@@std@@UEAAJAEBV?$shared_ptr@VIScenarioDef@Diagnostics@Microsoft@@@2@AEBV?$vector@V?$shared_ptr@VITrigger@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@VITrigger@Diagnostics@Microsoft@@@std@@@2@@2@@Z @ 0x18004BB80 (-_Do_call@-$_Func_impl@U-$_Callable_obj@V_lambda_d19f37dc4888294c5c3657131c384fa3_@@$0A@@std@@V-.c)
 *     ??0CSetupWorkItem@Diagnostics@Microsoft@@QEAA@AEBU_GUID@@AEBV?$vector@V?$shared_ptr@VIAction@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@VIAction@Diagnostics@Microsoft@@@std@@@2@@std@@@Z @ 0x180058910 (--0CSetupWorkItem@Diagnostics@Microsoft@@QEAA@AEBU_GUID@@AEBV-$vector@V-$shared_ptr@VIAction@Dia.c)
 *     ??0CEscalationWorkItem@Diagnostics@Microsoft@@QEAA@AEBU_GUID@@V?$shared_ptr@VCInFlightScenario@Diagnostics@Microsoft@@@std@@AEBV?$vector@V?$shared_ptr@VIAction@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@VIAction@Diagnostics@Microsoft@@@std@@@2@@5@W4ActionExecutionType@@@Z @ 0x180058C6C (--0CEscalationWorkItem@Diagnostics@Microsoft@@QEAA@AEBU_GUID@@V-$shared_ptr@VCInFlightScenario@D.c)
 * Callees:
 *     ?_Xlen@?$vector@V?$_List_unchecked_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CB_KUAppIdCacheEntry@CAppIdCache@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@U?$_Wrap_alloc@V?$allocator@V?$_List_unchecked_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CB_KUAppIdCacheEntry@CAppIdCache@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@@std@@@2@@std@@IEBAXXZ @ 0x1800076D8 (-_Xlen@-$vector@V-$_List_unchecked_iterator@V-$_List_val@U-$_List_simple_types@U-$pair@$$CB_KUAp.c)
 *     ??$_Uninit_copy@V?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@V?$shared_ptr@VITrigger@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@PEAV?$shared_ptr@VITrigger@Diagnostics@Microsoft@@@2@V?$allocator@V?$shared_ptr@VITrigger@Diagnostics@Microsoft@@@std@@@2@@std@@YAPEAV?$shared_ptr@VITrigger@Diagnostics@Microsoft@@@0@V?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@V?$shared_ptr@VITrigger@Diagnostics@Microsoft@@@std@@@std@@@std@@@0@0PEAV10@AEAU?$_Wrap_alloc@V?$allocator@V?$shared_ptr@VITrigger@Diagnostics@Microsoft@@@std@@@std@@@0@U_Nonscalar_ptr_iterator_tag@0@@Z @ 0x18004B420 (--$_Uninit_copy@V-$_Vector_const_iterator@V-$_Vector_val@U-$_Simple_types@V-$shared_ptr@VITrigge.c)
 *     ?_Xbad_alloc@std@@YAXXZ @ 0x1800DCE68 (-_Xbad_alloc@std@@YAXXZ.c)
 *     ??2@YAPEAX_K@Z @ 0x1800DCF20 (--2@YAPEAX_K@Z.c)
 */

_QWORD *__fastcall std::vector<std::shared_ptr<Microsoft::Diagnostics::ITrigger>>::vector<std::shared_ptr<Microsoft::Diagnostics::ITrigger>>(
        _QWORD *a1,
        _QWORD *a2)
{
  unsigned __int64 v4; // rdi
  size_t v5; // rdi
  char *v6; // rax

  *a1 = 0LL;
  a1[1] = 0LL;
  a1[2] = 0LL;
  v4 = (__int64)(a2[1] - *a2) >> 4;
  *a1 = 0LL;
  a1[1] = 0LL;
  a1[2] = 0LL;
  if ( v4 )
  {
    if ( v4 > 0xFFFFFFFFFFFFFFFLL )
      std::vector<std::_List_unchecked_iterator<std::_List_val<std::_List_simple_types<std::pair<unsigned __int64 const,Microsoft::Diagnostics::CAppIdCache::AppIdCacheEntry>>>>,std::_Wrap_alloc<std::allocator<std::_List_unchecked_iterator<std::_List_val<std::_List_simple_types<std::pair<unsigned __int64 const,Microsoft::Diagnostics::CAppIdCache::AppIdCacheEntry>>>>>>>::_Xlen();
    v5 = 16 * v4;
    v6 = (char *)operator new(v5);
    if ( !v6 )
      std::_Xbad_alloc();
    *a1 = v6;
    a1[1] = v6;
    a1[2] = &v6[v5];
    try
    {
      a1[1] = std::_Uninit_copy<std::_Vector_const_iterator<std::_Vector_val<std::_Simple_types<std::shared_ptr<Microsoft::Diagnostics::ITrigger>>>>,std::shared_ptr<Microsoft::Diagnostics::ITrigger> *,std::allocator<std::shared_ptr<Microsoft::Diagnostics::ITrigger>>>(
                *a2,
                a2[1],
                v6);
    }
    catch ( ... )
    {
      std::vector<std::shared_ptr<Microsoft::Diagnostics::IForwarder>>::~vector<std::shared_ptr<Microsoft::Diagnostics::IForwarder>>((__int64)a1);
      throw;
    }
  }
  return a1;
}

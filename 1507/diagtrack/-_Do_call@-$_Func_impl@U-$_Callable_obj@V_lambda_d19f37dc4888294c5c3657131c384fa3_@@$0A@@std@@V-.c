/*
 * XREFs of ?_Do_call@?$_Func_impl@U?$_Callable_obj@V_lambda_d19f37dc4888294c5c3657131c384fa3_@@$0A@@std@@V?$allocator@V?$_Func_class@JAEBV?$shared_ptr@VIScenarioDef@Diagnostics@Microsoft@@@std@@AEBV?$vector@V?$shared_ptr@VITrigger@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@VITrigger@Diagnostics@Microsoft@@@std@@@2@@2@U_Nil@2@U42@U42@U42@U42@@std@@@2@JAEBV?$shared_ptr@VIScenarioDef@Diagnostics@Microsoft@@@2@AEBV?$vector@V?$shared_ptr@VITrigger@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@VITrigger@Diagnostics@Microsoft@@@std@@@2@@2@U_Nil@2@U62@U62@U62@U62@@std@@UEAAJAEBV?$shared_ptr@VIScenarioDef@Diagnostics@Microsoft@@@2@AEBV?$vector@V?$shared_ptr@VITrigger@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@VITrigger@Diagnostics@Microsoft@@@std@@@2@@2@@Z @ 0x18004BB80
 * Callers:
 *     <none>
 * Callees:
 *     ?ScenarioLoadCallback@CScenarioManager@Diagnostics@Microsoft@@AEAAJAEBV?$shared_ptr@VIScenarioDef@Diagnostics@Microsoft@@@std@@V?$vector@V?$shared_ptr@VITrigger@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@VITrigger@Diagnostics@Microsoft@@@std@@@2@@5@AEAUScenarioStorageState@@@Z @ 0x18004595C (-ScenarioLoadCallback@CScenarioManager@Diagnostics@Microsoft@@AEAAJAEBV-$shared_ptr@VIScenarioDe.c)
 *     ??0?$vector@V?$shared_ptr@VITrigger@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@VITrigger@Diagnostics@Microsoft@@@std@@@2@@std@@QEAA@AEBV01@@Z @ 0x1800489B0 (--0-$vector@V-$shared_ptr@VITrigger@Diagnostics@Microsoft@@@std@@V-$allocator@V-$shared_ptr@VITr.c)
 */

__int64 __fastcall std::_Func_impl<std::_Callable_obj<_lambda_d19f37dc4888294c5c3657131c384fa3_,0>,std::allocator<std::_Func_class<long,std::shared_ptr<Microsoft::Diagnostics::IScenarioDef> const &,std::vector<std::shared_ptr<Microsoft::Diagnostics::ITrigger>> const &,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil>>,long,std::shared_ptr<Microsoft::Diagnostics::IScenarioDef> const &,std::vector<std::shared_ptr<Microsoft::Diagnostics::ITrigger>> const &,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil>::_Do_call(
        __int64 a1,
        _QWORD *a2,
        _QWORD *a3)
{
  _QWORD *v5; // rax
  _QWORD v7[5]; // [rsp+20h] [rbp-28h] BYREF

  v5 = std::vector<std::shared_ptr<Microsoft::Diagnostics::ITrigger>>::vector<std::shared_ptr<Microsoft::Diagnostics::ITrigger>>(
         v7,
         a3);
  return Microsoft::Diagnostics::CScenarioManager::ScenarioLoadCallback(
           *(_QWORD *)(a1 + 8),
           a2,
           (__int64)v5,
           *(__int64 **)(a1 + 16));
}

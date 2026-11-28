/*
 * XREFs of ?_Log_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x18000AD30
 * Callers:
 *     UtcSysprepGeneralize @ 0x180008F50 (UtcSysprepGeneralize.c)
 *     ?_Do_call@?$_Func_impl@U?$_Callable_obj@V_lambda_3edca7bebae89547c0f8e74f222c54aa_@@$0A@@std@@V?$allocator@V?$_Func_class@_NAEBVCAutoFindFile@@U_Nil@std@@U23@U23@U23@U23@U23@@std@@@2@_NAEBVCAutoFindFile@@U_Nil@2@U52@U52@U52@U52@U52@@std@@UEAA_NAEBVCAutoFindFile@@@Z @ 0x18000A750 (-_Do_call@-$_Func_impl@U-$_Callable_obj@V_lambda_3edca7bebae89547c0f8e74f222c54aa_@@$0A@@std@@V-.c)
 *     ?_Do_call@?$_Func_impl@U?$_Callable_obj@V_lambda_57b9581887262eae686d2c11e7c4a9f5_@@$0A@@std@@V?$allocator@V?$_Func_class@_NAEBVCAutoFindFile@@U_Nil@std@@U23@U23@U23@U23@U23@@std@@@2@_NAEBVCAutoFindFile@@U_Nil@2@U52@U52@U52@U52@U52@@std@@UEAA_NAEBVCAutoFindFile@@@Z @ 0x18000A980 (-_Do_call@-$_Func_impl@U-$_Callable_obj@V_lambda_57b9581887262eae686d2c11e7c4a9f5_@@$0A@@std@@V-.c)
 *     ?_Do_call@?$_Func_impl@U?$_Callable_obj@V_lambda_7f80fdbf8e87d5bf6bcdc51c60a64ef9_@@$0A@@std@@V?$allocator@V?$_Func_class@_NAEBVCAutoFindFile@@U_Nil@std@@U23@U23@U23@U23@U23@@std@@@2@_NAEBVCAutoFindFile@@U_Nil@2@U52@U52@U52@U52@U52@@std@@UEAA_NAEBVCAutoFindFile@@@Z @ 0x18001BF70 (-_Do_call@-$_Func_impl@U-$_Callable_obj@V_lambda_7f80fdbf8e87d5bf6bcdc51c60a64ef9_@@$0A@@std@@V-.c)
 *     ?StartProcessingTriggers@CTriggerListener@Diagnostics@Microsoft@@AEAAKXZ @ 0x18003985C (-StartProcessingTriggers@CTriggerListener@Diagnostics@Microsoft@@AEAAKXZ.c)
 *     _lambda_f3f7deea9860f3d300d17ff5c23480cc_::operator() @ 0x180039F20 (_lambda_f3f7deea9860f3d300d17ff5c23480cc_--operator().c)
 *     ?ProcessSingleETLFile@CETWConsumer@Diagnostics@Microsoft@@AEAAJV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x18008BC0C (-ProcessSingleETLFile@CETWConsumer@Diagnostics@Microsoft@@AEAAJV-$basic_string@GU-$char_traits@G.c)
 * Callees:
 *     ?ReportFailure_GetLastError@details@wil@@YAKPEAXIPEBD110W4FailureType@2@@Z @ 0x180005770 (-ReportFailure_GetLastError@details@wil@@YAKPEAXIPEBD110W4FailureType@2@@Z.c)
 */

void __fastcall wil::details::in1diag3::_Log_GetLastError(
        wil::details::in1diag3 *this,
        void *a2,
        __int64 a3,
        const char *a4)
{
  __int64 v4; // [rsp+20h] [rbp-28h]
  __int64 retaddr; // [rsp+48h] [rbp+0h]

  wil::details::ReportFailure_GetLastError((__int64)this, (unsigned int)a2, a3, (__int64)a4, v4, retaddr, 3);
}

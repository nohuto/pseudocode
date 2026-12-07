/*
 * XREFs of ?_Perform@?$_Init_func_transformer@X@Concurrency@@SA?AV?$function@$$A6AEXZ@std@@V?$function@$$A6AXXZ@4@@Z
 * Callers:
 *     Concurrency::task_unsigned_char_::_InitialTaskHandle_void__lambda_df74089869ae7ecb512fdcb150aae3e8__Concurrency::details::_TypeSelectorNoAsync_::_Init
 * Callees:
 *     ??$?0V_lambda_052e919cc0e5399df76dff3972c0cac1_@@$0A@@?$function@$$A6AEXZ@std@@QEAA@$$QEAV_lambda_052e919cc0e5399df76dff3972c0cac1_@@@Z
 *     ??0?$function@$$A6AXAEAV?$cloud_store_notification@URadialControllerSettings@Input@Data@Windows@@@wil@@@Z@std@@QEAA@AEBV01@@Z
 *     ??1?$_Func_class@X$$V@std@@QEAA@XZ
 *     __security_check_cookie
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall Concurrency::_Init_func_transformer<void>::_Perform(__int64 a1, __int64 a2)
{
  __int64 v4; // rdx
  __int64 v5; // rdx
  _BYTE v7[64]; // [rsp+30h] [rbp-58h] BYREF

  std::function<void (wil::cloud_store_notification<Windows::Data::Input::RadialControllerSettings> &)>::function<void (wil::cloud_store_notification<Windows::Data::Input::RadialControllerSettings> &)>(
    (__int64)v7,
    a2);
  std::function<unsigned char (void)>::function<unsigned char (void)>(a1, (__int64)v7);
  std::_Func_class<void,>::~_Func_class<void,>((__int64)v7, v4);
  std::_Func_class<void,>::~_Func_class<void,>(a2, v5);
  return a1;
}

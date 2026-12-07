/*
 * XREFs of ?_Continue@?$_ContinuationTaskHandle@XXV?$function@$$A6AXXZ@std@@U?$integral_constant@_N$0A@@2@U_TypeSelectorNoAsync@details@Concurrency@@@?$task@E@Concurrency@@QEBAXU?$integral_constant@_N$0A@@std@@U_TypeSelectorNoAsync@details@3@@Z
 * Callers:
 *     ?invoke@?$_PPLTaskHandle@EU?$_ContinuationTaskHandle@XXV?$function@$$A6AXXZ@std@@U?$integral_constant@_N$0A@@2@U_TypeSelectorNoAsync@details@Concurrency@@@?$task@E@Concurrency@@U_ContinuationTaskHandleBase@details@3@@details@Concurrency@@UEBAXXZ
 * Callees:
 *     ??$_Global_new@V?$_Func_impl_no_alloc@V_lambda_a07167602b08f8bc750b691724e5e902_@@EE@std@@V_lambda_a07167602b08f8bc750b691724e5e902_@@@std@@YAPEAV?$_Func_impl_no_alloc@V_lambda_a07167602b08f8bc750b691724e5e902_@@EE@0@$$QEAV_lambda_a07167602b08f8bc750b691724e5e902_@@@Z
 *     ??0?$function@$$A6AXAEAV?$cloud_store_notification@URadialControllerSettings@Input@Data@Windows@@@wil@@@Z@std@@QEAA@AEBV01@@Z
 *     ??1?$_Func_class@EE@std@@QEAA@XZ
 *     ?_FinalizeAndRunContinuations@?$_Task_impl@E@details@Concurrency@@QEAAXE@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=6
__int64 __fastcall Concurrency::task<unsigned char>::_ContinuationTaskHandle<void,void,std::function<void (void)>,std::integral_constant<bool,0>,Concurrency::details::_TypeSelectorNoAsync>::_Continue(
        __int64 a1)
{
  Concurrency::details::_Task_impl_base *v2; // r15
  char v3; // di
  char *v4; // r14
  __int64 v5; // rdx
  __int64 v6; // rdx
  __int64 v7; // rbx
  char v8; // di
  __int64 v9; // rdx
  __int64 v11; // [rsp+28h] [rbp-99h] BYREF
  __int64 v12; // [rsp+30h] [rbp-91h]
  char v13; // [rsp+38h] [rbp-89h] BYREF
  char *v14; // [rsp+70h] [rbp-51h]
  _BYTE v15[64]; // [rsp+78h] [rbp-49h] BYREF
  _BYTE v16[64]; // [rsp+B8h] [rbp-9h] BYREF

  v2 = *(Concurrency::details::_Task_impl_base **)(a1 + 40);
  v3 = *(_BYTE *)(*(_QWORD *)(a1 + 56) + 368LL);
  v12 = std::function<void (wil::cloud_store_notification<Windows::Data::Input::RadialControllerSettings> &)>::function<void (wil::cloud_store_notification<Windows::Data::Input::RadialControllerSettings> &)>(
          (__int64)v15,
          a1 + 72);
  std::function<void (wil::cloud_store_notification<Windows::Data::Input::RadialControllerSettings> &)>::function<void (wil::cloud_store_notification<Windows::Data::Input::RadialControllerSettings> &)>(
    (__int64)v16,
    v12);
  v4 = (char *)std::_Global_new<std::_Func_impl_no_alloc<_lambda_a07167602b08f8bc750b691724e5e902_,unsigned char,unsigned char>,_lambda_a07167602b08f8bc750b691724e5e902_>((__int64)v16);
  v14 = v4;
  std::_Func_class<unsigned char,unsigned char>::~_Func_class<unsigned char,unsigned char>((__int64)v16, v5);
  std::_Func_class<unsigned char,unsigned char>::~_Func_class<unsigned char,unsigned char>(v12, v6);
  v7 = *(_QWORD *)(a1 + 40) + 352LL;
  v12 = v7;
  Concurrency::details::_TaskEventLogger::_LogWorkItemStarted(v7);
  LOBYTE(v11) = v3;
  if ( !v4 )
  {
    std::_Xbad_function_call();
    __debugbreak();
  }
  v8 = (*(__int64 (__fastcall **)(char *, __int64 *))(*(_QWORD *)v4 + 16LL))(v4, &v11);
  Concurrency::details::_TaskEventLogger::_LogWorkItemCompleted(v7);
  Concurrency::details::_Task_impl<unsigned char>::_FinalizeAndRunContinuations(v2, v8);
  LOBYTE(v9) = v4 != &v13;
  return (*(__int64 (__fastcall **)(char *, __int64))(*(_QWORD *)v4 + 32LL))(v4, v9);
}

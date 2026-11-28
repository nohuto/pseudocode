/*
 * XREFs of ?_Continue@?$_ContinuationTaskHandle@XXV?$function@$$A6AXXZ@std@@U?$integral_constant@_N$0A@@2@U_TypeSelectorNoAsync@details@Concurrency@@@?$task@E@Concurrency@@QEBAXU?$integral_constant@_N$0A@@std@@U_TypeSelectorNoAsync@details@3@@Z @ 0x1801EE2D8
 * Callers:
 *     ?invoke@?$_PPLTaskHandle@EU?$_ContinuationTaskHandle@XXV?$function@$$A6AXXZ@std@@U?$integral_constant@_N$0A@@2@U_TypeSelectorNoAsync@details@Concurrency@@@?$task@E@Concurrency@@U_ContinuationTaskHandleBase@details@3@@details@Concurrency@@UEBAXXZ @ 0x1801F02F0 (-invoke@-$_PPLTaskHandle@EU-$_ContinuationTaskHandle@XXV-$function@$$A6AXXZ@std@@U-$integral_con.c)
 * Callees:
 *     __security_check_cookie @ 0x180105F50 (__security_check_cookie.c)
 *     ??$_Global_new@V?$_Func_impl_no_alloc@V_lambda_a07167602b08f8bc750b691724e5e902_@@EE@std@@V_lambda_a07167602b08f8bc750b691724e5e902_@@@std@@YAPEAV?$_Func_impl_no_alloc@V_lambda_a07167602b08f8bc750b691724e5e902_@@EE@0@$$QEAV_lambda_a07167602b08f8bc750b691724e5e902_@@@Z @ 0x1801E3A8C (--$_Global_new@V-$_Func_impl_no_alloc@V_lambda_a07167602b08f8bc750b691724e5e902_@@EE@std@@V_lamb.c)
 *     ??0?$function@$$A6AXAEAV?$cloud_store_notification@URadialControllerSettings@Input@Data@Windows@@@wil@@@Z@std@@QEAA@AEBV01@@Z @ 0x1801E4C94 (--0-$function@$$A6AXAEAV-$cloud_store_notification@URadialControllerSettings@Input@Data@Windows@.c)
 *     ??1?$_Func_class@EE@std@@QEAA@XZ @ 0x1801E5738 (--1-$_Func_class@EE@std@@QEAA@XZ.c)
 *     ?_FinalizeAndRunContinuations@?$_Task_impl@E@details@Concurrency@@QEAAXE@Z @ 0x1801EF23C (-_FinalizeAndRunContinuations@-$_Task_impl@E@details@Concurrency@@QEAAXE@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803CC010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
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
  Concurrency::details::_TaskEventLogger *v7; // rbx
  __int64 v8; // rdx
  __int64 v10; // [rsp+28h] [rbp-99h] BYREF
  __int64 v11; // [rsp+30h] [rbp-91h]
  char v12; // [rsp+38h] [rbp-89h] BYREF
  char *v13; // [rsp+70h] [rbp-51h]
  _BYTE v14[64]; // [rsp+78h] [rbp-49h] BYREF
  _BYTE v15[64]; // [rsp+B8h] [rbp-9h] BYREF

  v2 = *(Concurrency::details::_Task_impl_base **)(a1 + 40);
  v3 = *(_BYTE *)(*(_QWORD *)(a1 + 56) + 368LL);
  v11 = std::function<void (wil::cloud_store_notification<Windows::Data::Input::RadialControllerSettings> &)>::function<void (wil::cloud_store_notification<Windows::Data::Input::RadialControllerSettings> &)>((__int64)v14);
  std::function<void (wil::cloud_store_notification<Windows::Data::Input::RadialControllerSettings> &)>::function<void (wil::cloud_store_notification<Windows::Data::Input::RadialControllerSettings> &)>((__int64)v15);
  v4 = (char *)std::_Global_new<std::_Func_impl_no_alloc<_lambda_a07167602b08f8bc750b691724e5e902_,unsigned char,unsigned char>,_lambda_a07167602b08f8bc750b691724e5e902_>((__int64)v15);
  v13 = v4;
  std::_Func_class<unsigned char,unsigned char>::~_Func_class<unsigned char,unsigned char>((__int64)v15, v5);
  std::_Func_class<unsigned char,unsigned char>::~_Func_class<unsigned char,unsigned char>(v11, v6);
  v7 = (Concurrency::details::_TaskEventLogger *)(*(_QWORD *)(a1 + 40) + 352LL);
  v11 = (__int64)v7;
  Concurrency::details::_TaskEventLogger::_LogWorkItemStarted(v7);
  LOBYTE(v10) = v3;
  if ( !v4 )
  {
    std::_Xbad_function_call();
    __debugbreak();
  }
  (*(void (__fastcall **)(char *, __int64 *))(*(_QWORD *)v4 + 16LL))(v4, &v10);
  Concurrency::details::_TaskEventLogger::_LogWorkItemCompleted(v7);
  Concurrency::details::_Task_impl<unsigned char>::_FinalizeAndRunContinuations(v2);
  LOBYTE(v8) = v4 != &v12;
  return (*(__int64 (__fastcall **)(char *, __int64))(*(_QWORD *)v4 + 32LL))(v4, v8);
}

/*
 * XREFs of ??$_Global_new@V?$_Func_impl_no_alloc@V_lambda_a07167602b08f8bc750b691724e5e902_@@EE@std@@V_lambda_a07167602b08f8bc750b691724e5e902_@@@std@@YAPEAV?$_Func_impl_no_alloc@V_lambda_a07167602b08f8bc750b691724e5e902_@@EE@0@$$QEAV_lambda_a07167602b08f8bc750b691724e5e902_@@@Z @ 0x1801E3A8C
 * Callers:
 *     ?_Continue@?$_ContinuationTaskHandle@XXV?$function@$$A6AXXZ@std@@U?$integral_constant@_N$0A@@2@U_TypeSelectorNoAsync@details@Concurrency@@@?$task@E@Concurrency@@QEBAXU?$integral_constant@_N$0A@@std@@U_TypeSelectorNoAsync@details@3@@Z @ 0x1801EE2D8 (-_Continue@-$_ContinuationTaskHandle@XXV-$function@$$A6AXXZ@std@@U-$integral_constant@_N$0A@@2@U.c)
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x180106AB4 (--2@YAPEAX_K@Z.c)
 *     ??0?$function@$$A6AXAEAV?$cloud_store_notification@URadialControllerSettings@Input@Data@Windows@@@wil@@@Z@std@@QEAA@AEBV01@@Z @ 0x1801E4C94 (--0-$function@$$A6AXAEAV-$cloud_store_notification@URadialControllerSettings@Input@Data@Windows@.c)
 *     ??1_Guard_type@?1???$_Global_new@V?$_Func_impl_no_alloc@V_lambda_052e919cc0e5399df76dff3972c0cac1_@@E$$V@std@@AEBV_lambda_052e919cc0e5399df76dff3972c0cac1_@@@std@@YAPEAV?$_Func_impl_no_alloc@V_lambda_052e919cc0e5399df76dff3972c0cac1_@@E$$V@1@AEBV_lambda_052e919cc0e5399df76dff3972c0cac1_@@@Z@QEAA@XZ @ 0x1801E5DF4 (--1_Guard_type@-1---$_Global_new@V-$_Func_impl_no_alloc@V_lambda_052e919cc0e5399df76dff3972c0cac.c)
 */

_QWORD *__fastcall std::_Global_new<std::_Func_impl_no_alloc<_lambda_a07167602b08f8bc750b691724e5e902_,unsigned char,unsigned char>,_lambda_a07167602b08f8bc750b691724e5e902_>(
        __int64 a1)
{
  _QWORD *v2; // rdi
  _QWORD *v4; // [rsp+30h] [rbp+8h] BYREF

  v2 = operator new(0x48uLL);
  v4 = v2;
  *v2 = &std::_Func_impl_no_alloc<_lambda_a07167602b08f8bc750b691724e5e902_,unsigned char,unsigned char>::`vftable';
  std::function<void (wil::cloud_store_notification<Windows::Data::Input::RadialControllerSettings> &)>::function<void (wil::cloud_store_notification<Windows::Data::Input::RadialControllerSettings> &)>(
    v2 + 1,
    a1);
  v4 = 0LL;
  `std::_Global_new<std::_Func_impl_no_alloc<_lambda_052e919cc0e5399df76dff3972c0cac1_,unsigned char,>,_lambda_052e919cc0e5399df76dff3972c0cac1_ const &>'::`2'::_Guard_type::~_Guard_type(&v4);
  return v2;
}

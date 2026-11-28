/*
 * XREFs of ?_Copy@?$_Func_impl_no_alloc@V_lambda_052e919cc0e5399df76dff3972c0cac1_@@E$$V@std@@EEBAPEAV?$_Func_base@E$$V@2@PEAX@Z @ 0x1801EE570
 * Callers:
 *     <none>
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x180106AB4 (--2@YAPEAX_K@Z.c)
 *     ??0?$function@$$A6AXAEAV?$cloud_store_notification@URadialControllerSettings@Input@Data@Windows@@@wil@@@Z@std@@QEAA@AEBV01@@Z @ 0x1801E4C94 (--0-$function@$$A6AXAEAV-$cloud_store_notification@URadialControllerSettings@Input@Data@Windows@.c)
 *     ??1_Guard_type@?1???$_Global_new@V?$_Func_impl_no_alloc@V_lambda_052e919cc0e5399df76dff3972c0cac1_@@E$$V@std@@AEBV_lambda_052e919cc0e5399df76dff3972c0cac1_@@@std@@YAPEAV?$_Func_impl_no_alloc@V_lambda_052e919cc0e5399df76dff3972c0cac1_@@E$$V@1@AEBV_lambda_052e919cc0e5399df76dff3972c0cac1_@@@Z@QEAA@XZ @ 0x1801E5DF4 (--1_Guard_type@-1---$_Global_new@V-$_Func_impl_no_alloc@V_lambda_052e919cc0e5399df76dff3972c0cac.c)
 */

// Hidden C++ exception states: #wind=1
_QWORD *std::_Func_impl_no_alloc<_lambda_052e919cc0e5399df76dff3972c0cac1_,unsigned char,>::_Copy()
{
  _QWORD *v0; // rdi
  void *v2; // [rsp+30h] [rbp+8h] BYREF

  v0 = operator new(0x48uLL);
  v2 = v0;
  *v0 = &std::_Func_impl_no_alloc<_lambda_052e919cc0e5399df76dff3972c0cac1_,unsigned char,>::`vftable';
  std::function<void (wil::cloud_store_notification<Windows::Data::Input::RadialControllerSettings> &)>::function<void (wil::cloud_store_notification<Windows::Data::Input::RadialControllerSettings> &)>((__int64)(v0 + 1));
  v2 = 0LL;
  `std::_Global_new<std::_Func_impl_no_alloc<_lambda_052e919cc0e5399df76dff3972c0cac1_,unsigned char,>,_lambda_052e919cc0e5399df76dff3972c0cac1_ const &>'::`2'::_Guard_type::~_Guard_type(&v2);
  return v0;
}

/*
 * XREFs of ??$Make@V?$CAsyncCallbackWithLambda@V_lambda_35c41bdd22111ac05958217d15e18820_@@@@AEBV_lambda_35c41bdd22111ac05958217d15e18820_@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@V?$CAsyncCallbackWithLambda@V_lambda_35c41bdd22111ac05958217d15e18820_@@@@@12@AEBV_lambda_35c41bdd22111ac05958217d15e18820_@@@Z @ 0x180007984
 * Callers:
 *     ??$RunSync@V_lambda_1bb77a9c5904b7fbe2c8924a7b449c3c_@@@CreationThreadDispatcher@@QEAAJV_lambda_1bb77a9c5904b7fbe2c8924a7b449c3c_@@@Z @ 0x1800075CC (--$RunSync@V_lambda_1bb77a9c5904b7fbe2c8924a7b449c3c_@@@CreationThreadDispatcher@@QEAAJV_lambda_.c)
 * Callees:
 *     _lambda_1bb77a9c5904b7fbe2c8924a7b449c3c_::_lambda_1bb77a9c5904b7fbe2c8924a7b449c3c_ @ 0x180007CC0 (_lambda_1bb77a9c5904b7fbe2c8924a7b449c3c_--_lambda_1bb77a9c5904b7fbe2c8924a7b449c3c_.c)
 *     ??0?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIAsyncCallback@@VFtmBase@23@VNil@Details@23@V6723@V6723@V6723@V6723@V6723@V6723@@WRL@Microsoft@@QEAA@XZ @ 0x180036390 (--0-$RuntimeClass@U-$RuntimeClassFlags@$01@WRL@Microsoft@@UIAsyncCallback@@VFtmBase@23@VNil@Deta.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18013B7C8 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 */

_QWORD *__fastcall Microsoft::WRL::Details::Make<CAsyncCallbackWithLambda<_lambda_35c41bdd22111ac05958217d15e18820_>,_lambda_35c41bdd22111ac05958217d15e18820_ const &>(
        _QWORD *a1,
        __int64 a2)
{
  _QWORD *v4; // rax
  _QWORD *v5; // rbx

  *a1 = 0LL;
  v4 = operator new(0x38uLL, (const struct std::nothrow_t *)&std::nothrow);
  v5 = v4;
  if ( v4 )
  {
    Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IAsyncCallback,Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IAsyncCallback,Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>(v4);
    *v5 = &CAsyncCallbackWithLambda<_lambda_35c41bdd22111ac05958217d15e18820_>::`vftable'{for `IAsyncCallback'};
    v5[1] = &CAsyncCallbackWithLambda<_lambda_54c14e625ddc455cefe10bd86545ea77_>::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>,1,1>'};
    lambda_1bb77a9c5904b7fbe2c8924a7b449c3c_::_lambda_1bb77a9c5904b7fbe2c8924a7b449c3c_(v5 + 5, a2);
    if ( *a1 )
      (*(void (__fastcall **)(_QWORD))(*(_QWORD *)*a1 + 16LL))(*a1);
    *a1 = v5;
  }
  return a1;
}

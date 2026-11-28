/*
 * XREFs of ??$Make@V?$CTaskWrapper@V_lambda_05144ead71ecbe15338bc5e6e8186def_@@@ComTaskPool@Internal@Windows@@AEBV_lambda_05144ead71ecbe15338bc5e6e8186def_@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@V?$CTaskWrapper@V_lambda_05144ead71ecbe15338bc5e6e8186def_@@@ComTaskPool@Internal@Windows@@@12@AEBV_lambda_05144ead71ecbe15338bc5e6e8186def_@@@Z @ 0x180007B0C
 * Callers:
 *     ??$RunAsync@V_lambda_1bb77a9c5904b7fbe2c8924a7b449c3c_@@@CreationThreadDispatcher@@QEAAJV_lambda_1bb77a9c5904b7fbe2c8924a7b449c3c_@@@Z @ 0x180007754 (--$RunAsync@V_lambda_1bb77a9c5904b7fbe2c8924a7b449c3c_@@@CreationThreadDispatcher@@QEAAJV_lambda.c)
 * Callees:
 *     _lambda_1bb77a9c5904b7fbe2c8924a7b449c3c_::_lambda_1bb77a9c5904b7fbe2c8924a7b449c3c_ @ 0x180007CC0 (_lambda_1bb77a9c5904b7fbe2c8924a7b449c3c_--_lambda_1bb77a9c5904b7fbe2c8924a7b449c3c_.c)
 *     ??0?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIComPoolTask@Internal@Windows@@VNil@Details@23@V7823@V7823@V7823@V7823@V7823@V7823@V7823@@WRL@Microsoft@@QEAA@XZ @ 0x180040E10 (--0-$RuntimeClass@U-$RuntimeClassFlags@$01@WRL@Microsoft@@UIComPoolTask@Internal@Windows@@VNil@D.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18013B7C8 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ?InternalAddRef@?$RuntimeClass@U?$InterfaceList@VCWRLObjectWithSite@@U?$InterfaceList@UIRawTouchProcessor@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@IEAAKXZ @ 0x18057F998 (-InternalAddRef@-$RuntimeClass@U-$InterfaceList@VCWRLObjectWithSite@@U-$InterfaceList@UIRawTouch.c)
 */

_QWORD *__fastcall Microsoft::WRL::Details::Make<Windows::Internal::ComTaskPool::CTaskWrapper<_lambda_05144ead71ecbe15338bc5e6e8186def_>,_lambda_05144ead71ecbe15338bc5e6e8186def_ const &>(
        _QWORD *a1,
        __int64 a2)
{
  _QWORD *v4; // rax
  _QWORD *v5; // rbx
  __int64 v6; // rcx

  *a1 = 0LL;
  v4 = operator new(0x28uLL, (const struct std::nothrow_t *)&std::nothrow);
  v5 = v4;
  if ( v4 )
  {
    Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Internal::IComPoolTask,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Internal::IComPoolTask,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>(v4);
    *v5 = &Windows::Internal::ComTaskPool::CTaskWrapper<_lambda_05144ead71ecbe15338bc5e6e8186def_>::`vftable';
    lambda_1bb77a9c5904b7fbe2c8924a7b449c3c_::_lambda_1bb77a9c5904b7fbe2c8924a7b449c3c_(v5 + 2, a2);
    v6 = *(_QWORD *)(a2 + 16);
    v5[4] = v6;
    if ( v6 )
      Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<CWRLObjectWithSite,Microsoft::WRL::Details::InterfaceList<IRawTouchProcessor,Microsoft::WRL::Details::Nil>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::InternalAddRef();
    if ( *a1 )
      (*(void (__fastcall **)(_QWORD))(*(_QWORD *)*a1 + 16LL))(*a1);
    *a1 = v5;
  }
  return a1;
}

/*
 * XREFs of ??0?$InvokeHelper@U?$ITypedEventHandler@PEAUIInspectable@@PEAUHSTRING__@@@Foundation@Windows@@V_lambda_b8148f786d1bcd5caf39e70a06c0084a_@@$01@Details@WRL@Microsoft@@QEAA@V_lambda_b8148f786d1bcd5caf39e70a06c0084a_@@@Z @ 0x1804AE7FC
 * Callers:
 *     _lambda_f26ad50ab25846536a6fd55457256d94_::operator() @ 0x1804AE90C (_lambda_f26ad50ab25846536a6fd55457256d94_--operator().c)
 * Callees:
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

__int64 __fastcall Microsoft::WRL::Details::InvokeHelper<Windows::Foundation::ITypedEventHandler<IInspectable *,HSTRING__ *>,_lambda_b8148f786d1bcd5caf39e70a06c0084a_,2>::InvokeHelper<Windows::Foundation::ITypedEventHandler<IInspectable *,HSTRING__ *>,_lambda_b8148f786d1bcd5caf39e70a06c0084a_,2>(
        __int64 a1)
{
  struct Microsoft::WRL::Details::ModuleBase *v1; // rsi

  v1 = Microsoft::WRL::Details::ModuleBase::module_;
  *(_QWORD *)a1 = &IMiracastDeviceChallengeListener::`vftable';
  *(_QWORD *)a1 = &Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Foundation::ITypedEventHandler<IInspectable *,HSTRING__ *>,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>::`vftable';
  *(_DWORD *)(a1 + 12) = 1;
  if ( v1 )
    (*(void (__fastcall **)(struct Microsoft::WRL::Details::ModuleBase *))(*(_QWORD *)v1 + 8LL))(v1);
  *(_QWORD *)a1 = &Microsoft::WRL::Details::InvokeHelper<Windows::Foundation::ITypedEventHandler<IInspectable *,HSTRING__ *>,_lambda_b8148f786d1bcd5caf39e70a06c0084a_,2>::`vftable';
  return a1;
}

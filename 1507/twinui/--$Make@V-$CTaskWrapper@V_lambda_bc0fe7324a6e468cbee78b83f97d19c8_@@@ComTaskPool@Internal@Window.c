/*
 * XREFs of ??$Make@V?$CTaskWrapper@V_lambda_bc0fe7324a6e468cbee78b83f97d19c8_@@@ComTaskPool@Internal@Windows@@AEBV_lambda_bc0fe7324a6e468cbee78b83f97d19c8_@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@V?$CTaskWrapper@V_lambda_bc0fe7324a6e468cbee78b83f97d19c8_@@@ComTaskPool@Internal@Windows@@@12@AEBV_lambda_bc0fe7324a6e468cbee78b83f97d19c8_@@@Z @ 0x180205318
 * Callers:
 *     ??$QueueTask@V_lambda_bc0fe7324a6e468cbee78b83f97d19c8_@@@ComTaskPool@Internal@Windows@@SAJW4TaskApartment@12@W4TaskOptions@12@KAEBV_lambda_bc0fe7324a6e468cbee78b83f97d19c8_@@@Z @ 0x180206830 (--$QueueTask@V_lambda_bc0fe7324a6e468cbee78b83f97d19c8_@@@ComTaskPool@Internal@Windows@@SAJW4Tas.c)
 * Callees:
 *     ??0?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIComPoolTask@Internal@Windows@@VNil@Details@23@V7823@V7823@V7823@V7823@V7823@V7823@V7823@@WRL@Microsoft@@QEAA@XZ @ 0x180040E10 (--0-$RuntimeClass@U-$RuntimeClassFlags@$01@WRL@Microsoft@@UIComPoolTask@Internal@Windows@@VNil@D.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18013B7C8 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _lambda_bc0fe7324a6e468cbee78b83f97d19c8_::_lambda_bc0fe7324a6e468cbee78b83f97d19c8_ @ 0x180208294 (_lambda_bc0fe7324a6e468cbee78b83f97d19c8_--_lambda_bc0fe7324a6e468cbee78b83f97d19c8_.c)
 */

_QWORD *__fastcall Microsoft::WRL::Details::Make<Windows::Internal::ComTaskPool::CTaskWrapper<_lambda_bc0fe7324a6e468cbee78b83f97d19c8_>,_lambda_bc0fe7324a6e468cbee78b83f97d19c8_ const &>(
        _QWORD *a1,
        __int64 a2)
{
  _QWORD *v4; // rax
  _QWORD *v5; // rbx

  *a1 = 0LL;
  v4 = operator new(0x68uLL, (const struct std::nothrow_t *)&std::nothrow);
  v5 = v4;
  if ( v4 )
  {
    Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Internal::IComPoolTask,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Internal::IComPoolTask,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>((__int64)v4);
    *v5 = &Windows::Internal::ComTaskPool::CTaskWrapper<_lambda_bc0fe7324a6e468cbee78b83f97d19c8_>::`vftable';
    lambda_bc0fe7324a6e468cbee78b83f97d19c8_::_lambda_bc0fe7324a6e468cbee78b83f97d19c8_(v5 + 2, a2);
    if ( *a1 )
      (*(void (__fastcall **)(_QWORD))(*(_QWORD *)*a1 + 16LL))(*a1);
    *a1 = v5;
  }
  return a1;
}

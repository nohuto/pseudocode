/*
 * XREFs of ??$Make@V?$CTaskWrapper@V_lambda_0d6cb8afdf812642c3d1f946d0dfbb2f_@@@ComTaskPool@Internal@Windows@@AEBV_lambda_0d6cb8afdf812642c3d1f946d0dfbb2f_@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@V?$CTaskWrapper@V_lambda_0d6cb8afdf812642c3d1f946d0dfbb2f_@@@ComTaskPool@Internal@Windows@@@12@AEBV_lambda_0d6cb8afdf812642c3d1f946d0dfbb2f_@@@Z @ 0x180204C74
 * Callers:
 *     ??$QueueTask@V_lambda_0d6cb8afdf812642c3d1f946d0dfbb2f_@@@ComTaskPool@Internal@Windows@@SAJW4TaskApartment@12@W4TaskOptions@12@KAEBV_lambda_0d6cb8afdf812642c3d1f946d0dfbb2f_@@@Z @ 0x180205DFC (--$QueueTask@V_lambda_0d6cb8afdf812642c3d1f946d0dfbb2f_@@@ComTaskPool@Internal@Windows@@SAJW4Tas.c)
 * Callees:
 *     ??0?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIComPoolTask@Internal@Windows@@VNil@Details@23@V7823@V7823@V7823@V7823@V7823@V7823@V7823@@WRL@Microsoft@@QEAA@XZ @ 0x180040E10 (--0-$RuntimeClass@U-$RuntimeClassFlags@$01@WRL@Microsoft@@UIComPoolTask@Internal@Windows@@VNil@D.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18013B7C8 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _lambda_0d6cb8afdf812642c3d1f946d0dfbb2f_::_lambda_0d6cb8afdf812642c3d1f946d0dfbb2f_ @ 0x1802072DC (_lambda_0d6cb8afdf812642c3d1f946d0dfbb2f_--_lambda_0d6cb8afdf812642c3d1f946d0dfbb2f_.c)
 */

_QWORD *__fastcall Microsoft::WRL::Details::Make<Windows::Internal::ComTaskPool::CTaskWrapper<_lambda_0d6cb8afdf812642c3d1f946d0dfbb2f_>,_lambda_0d6cb8afdf812642c3d1f946d0dfbb2f_ const &>(
        _QWORD *a1,
        __int64 a2)
{
  _QWORD *v4; // rax
  _QWORD *v5; // rbx

  *a1 = 0LL;
  v4 = operator new(0x88uLL, (const struct std::nothrow_t *)&std::nothrow);
  v5 = v4;
  if ( v4 )
  {
    Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Internal::IComPoolTask,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Internal::IComPoolTask,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>((__int64)v4);
    *v5 = &Windows::Internal::ComTaskPool::CTaskWrapper<_lambda_0d6cb8afdf812642c3d1f946d0dfbb2f_>::`vftable';
    lambda_0d6cb8afdf812642c3d1f946d0dfbb2f_::_lambda_0d6cb8afdf812642c3d1f946d0dfbb2f_(v5 + 2, a2);
    if ( *a1 )
      (*(void (__fastcall **)(_QWORD))(*(_QWORD *)*a1 + 16LL))(*a1);
    *a1 = v5;
  }
  return a1;
}

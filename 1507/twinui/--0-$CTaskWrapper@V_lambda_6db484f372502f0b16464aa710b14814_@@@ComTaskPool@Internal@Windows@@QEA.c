/*
 * XREFs of ??0?$CTaskWrapper@V_lambda_6db484f372502f0b16464aa710b14814_@@@ComTaskPool@Internal@Windows@@QEAA@AEBV_lambda_6db484f372502f0b16464aa710b14814_@@@Z @ 0x1803ED8F0
 * Callers:
 *     ??$Make@V?$CTaskWrapper@V_lambda_6db484f372502f0b16464aa710b14814_@@@ComTaskPool@Internal@Windows@@AEBV_lambda_6db484f372502f0b16464aa710b14814_@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@V?$CTaskWrapper@V_lambda_6db484f372502f0b16464aa710b14814_@@@ComTaskPool@Internal@Windows@@@12@AEBV_lambda_6db484f372502f0b16464aa710b14814_@@@Z @ 0x1803EC788 (--$Make@V-$CTaskWrapper@V_lambda_6db484f372502f0b16464aa710b14814_@@@ComTaskPool@Internal@Window.c)
 * Callees:
 *     ??0?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIComPoolTask@Internal@Windows@@VNil@Details@23@V7823@V7823@V7823@V7823@V7823@V7823@V7823@@WRL@Microsoft@@QEAA@XZ @ 0x180040E10 (--0-$RuntimeClass@U-$RuntimeClassFlags@$01@WRL@Microsoft@@UIComPoolTask@Internal@Windows@@VNil@D.c)
 *     ??0AgileGitPtr@@QEAA@AEBV0@@Z @ 0x18004C878 (--0AgileGitPtr@@QEAA@AEBV0@@Z.c)
 *     _lambda_effe55b5da38c76ba00e8a8fecbabe17_::_lambda_effe55b5da38c76ba00e8a8fecbabe17_ @ 0x1803ED46C (_lambda_effe55b5da38c76ba00e8a8fecbabe17_--_lambda_effe55b5da38c76ba00e8a8fecbabe17_.c)
 */

_QWORD *__fastcall Windows::Internal::ComTaskPool::CTaskWrapper<_lambda_6db484f372502f0b16464aa710b14814_>::CTaskWrapper<_lambda_6db484f372502f0b16464aa710b14814_>(
        _QWORD *a1,
        __int64 a2)
{
  Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Internal::IComPoolTask,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Internal::IComPoolTask,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>((__int64)a1);
  *a1 = &Windows::Internal::ComTaskPool::CTaskWrapper<_lambda_6db484f372502f0b16464aa710b14814_>::`vftable';
  lambda_effe55b5da38c76ba00e8a8fecbabe17_::_lambda_effe55b5da38c76ba00e8a8fecbabe17_((__int64)(a1 + 2), a2);
  AgileGitPtr::AgileGitPtr((AgileGitPtr *)(a1 + 6), (const struct AgileGitPtr *)(a2 + 32));
  a1[7] = *(_QWORD *)(a2 + 40);
  return a1;
}

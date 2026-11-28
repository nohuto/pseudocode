/*
 * XREFs of ??0?$CTaskWrapper@V_lambda_36f60025d8eaf71f6b83132454c32876_@@@ComTaskPool@Internal@Windows@@QEAA@AEBV_lambda_36f60025d8eaf71f6b83132454c32876_@@@Z @ 0x1803F13A8
 * Callers:
 *     ??$Make@V?$CTaskWrapper@V_lambda_36f60025d8eaf71f6b83132454c32876_@@@ComTaskPool@Internal@Windows@@AEBV_lambda_36f60025d8eaf71f6b83132454c32876_@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@V?$CTaskWrapper@V_lambda_36f60025d8eaf71f6b83132454c32876_@@@ComTaskPool@Internal@Windows@@@12@AEBV_lambda_36f60025d8eaf71f6b83132454c32876_@@@Z @ 0x1803F06E4 (--$Make@V-$CTaskWrapper@V_lambda_36f60025d8eaf71f6b83132454c32876_@@@ComTaskPool@Internal@Window.c)
 * Callees:
 *     ??0?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIComPoolTask@Internal@Windows@@VNil@Details@23@V7823@V7823@V7823@V7823@V7823@V7823@V7823@@WRL@Microsoft@@QEAA@XZ @ 0x180040E10 (--0-$RuntimeClass@U-$RuntimeClassFlags@$01@WRL@Microsoft@@UIComPoolTask@Internal@Windows@@VNil@D.c)
 *     ??0AgileGitPtr@@QEAA@AEBV0@@Z @ 0x18004C878 (--0AgileGitPtr@@QEAA@AEBV0@@Z.c)
 *     _lambda_2fefbf0feb04dd97d4aa5bb01ae228d9_::_lambda_2fefbf0feb04dd97d4aa5bb01ae228d9_ @ 0x1803F10E4 (_lambda_2fefbf0feb04dd97d4aa5bb01ae228d9_--_lambda_2fefbf0feb04dd97d4aa5bb01ae228d9_.c)
 */

_QWORD *__fastcall Windows::Internal::ComTaskPool::CTaskWrapper<_lambda_36f60025d8eaf71f6b83132454c32876_>::CTaskWrapper<_lambda_36f60025d8eaf71f6b83132454c32876_>(
        _QWORD *a1,
        __int64 a2)
{
  Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Internal::IComPoolTask,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Internal::IComPoolTask,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>((__int64)a1);
  *a1 = &Windows::Internal::ComTaskPool::CTaskWrapper<_lambda_36f60025d8eaf71f6b83132454c32876_>::`vftable';
  lambda_2fefbf0feb04dd97d4aa5bb01ae228d9_::_lambda_2fefbf0feb04dd97d4aa5bb01ae228d9_((__int64)(a1 + 2), a2);
  AgileGitPtr::AgileGitPtr((AgileGitPtr *)(a1 + 6), (const struct AgileGitPtr *)(a2 + 32));
  a1[7] = *(_QWORD *)(a2 + 40);
  return a1;
}

/*
 * XREFs of ??0?$CTaskWrapper@V_lambda_7907d8d14d6102bebd5dbffc0e88cda5_@@@ComTaskPool@Internal@Windows@@QEAA@AEBV_lambda_7907d8d14d6102bebd5dbffc0e88cda5_@@@Z @ 0x1803E7E30
 * Callers:
 *     ??$Make@V?$CTaskWrapper@V_lambda_7907d8d14d6102bebd5dbffc0e88cda5_@@@ComTaskPool@Internal@Windows@@AEBV_lambda_7907d8d14d6102bebd5dbffc0e88cda5_@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@V?$CTaskWrapper@V_lambda_7907d8d14d6102bebd5dbffc0e88cda5_@@@ComTaskPool@Internal@Windows@@@12@AEBV_lambda_7907d8d14d6102bebd5dbffc0e88cda5_@@@Z @ 0x1803E67CC (--$Make@V-$CTaskWrapper@V_lambda_7907d8d14d6102bebd5dbffc0e88cda5_@@@ComTaskPool@Internal@Window.c)
 * Callees:
 *     ??0?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIComPoolTask@Internal@Windows@@VNil@Details@23@V7823@V7823@V7823@V7823@V7823@V7823@V7823@@WRL@Microsoft@@QEAA@XZ @ 0x180040E10 (--0-$RuntimeClass@U-$RuntimeClassFlags@$01@WRL@Microsoft@@UIComPoolTask@Internal@Windows@@VNil@D.c)
 *     ??0AgileGitPtr@@QEAA@AEBV0@@Z @ 0x18004C878 (--0AgileGitPtr@@QEAA@AEBV0@@Z.c)
 *     _lambda_da8b99480601d6d6c638918b8b26d660_::_lambda_da8b99480601d6d6c638918b8b26d660_ @ 0x1803E7904 (_lambda_da8b99480601d6d6c638918b8b26d660_--_lambda_da8b99480601d6d6c638918b8b26d660_.c)
 */

_QWORD *__fastcall Windows::Internal::ComTaskPool::CTaskWrapper<_lambda_7907d8d14d6102bebd5dbffc0e88cda5_>::CTaskWrapper<_lambda_7907d8d14d6102bebd5dbffc0e88cda5_>(
        _QWORD *a1,
        __int64 a2)
{
  Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Internal::IComPoolTask,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Internal::IComPoolTask,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>((__int64)a1);
  *a1 = &Windows::Internal::ComTaskPool::CTaskWrapper<_lambda_7907d8d14d6102bebd5dbffc0e88cda5_>::`vftable';
  lambda_da8b99480601d6d6c638918b8b26d660_::_lambda_da8b99480601d6d6c638918b8b26d660_((__int64)(a1 + 2), a2);
  AgileGitPtr::AgileGitPtr((AgileGitPtr *)(a1 + 6), (const struct AgileGitPtr *)(a2 + 32));
  a1[7] = *(_QWORD *)(a2 + 40);
  return a1;
}

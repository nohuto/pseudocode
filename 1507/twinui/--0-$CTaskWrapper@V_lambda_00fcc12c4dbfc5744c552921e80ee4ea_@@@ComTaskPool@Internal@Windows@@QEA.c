/*
 * XREFs of ??0?$CTaskWrapper@V_lambda_00fcc12c4dbfc5744c552921e80ee4ea_@@@ComTaskPool@Internal@Windows@@QEAA@AEBV_lambda_00fcc12c4dbfc5744c552921e80ee4ea_@@@Z @ 0x1803ED890
 * Callers:
 *     ??$Make@V?$CTaskWrapper@V_lambda_00fcc12c4dbfc5744c552921e80ee4ea_@@@ComTaskPool@Internal@Windows@@AEBV_lambda_00fcc12c4dbfc5744c552921e80ee4ea_@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@V?$CTaskWrapper@V_lambda_00fcc12c4dbfc5744c552921e80ee4ea_@@@ComTaskPool@Internal@Windows@@@12@AEBV_lambda_00fcc12c4dbfc5744c552921e80ee4ea_@@@Z @ 0x1803EC708 (--$Make@V-$CTaskWrapper@V_lambda_00fcc12c4dbfc5744c552921e80ee4ea_@@@ComTaskPool@Internal@Window.c)
 * Callees:
 *     ??0?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIComPoolTask@Internal@Windows@@VNil@Details@23@V7823@V7823@V7823@V7823@V7823@V7823@V7823@@WRL@Microsoft@@QEAA@XZ @ 0x180040E10 (--0-$RuntimeClass@U-$RuntimeClassFlags@$01@WRL@Microsoft@@UIComPoolTask@Internal@Windows@@VNil@D.c)
 *     ??0AgileGitPtr@@QEAA@AEBV0@@Z @ 0x18004C878 (--0AgileGitPtr@@QEAA@AEBV0@@Z.c)
 *     ??0?$CInvoker@PEAUIFileOpenPickerUIInternal@Provider@Pickers@Storage@Windows@@PEAUIInspectable@@VCFileOpenPickerUIInternal@@U?$ITypedEventHandler@PEAVFileOpenPickerUIInternal@Provider@Pickers@Storage@Windows@@PEAUIInspectable@@@Foundation@5@@@QEAA@AEBV0@@Z @ 0x1803F11E0 (--0-$CInvoker@PEAUIFileOpenPickerUIInternal@Provider@Pickers@Storage@Windows@@PEAUI_ea_1803F11E0.c)
 */

_QWORD *__fastcall Windows::Internal::ComTaskPool::CTaskWrapper<_lambda_00fcc12c4dbfc5744c552921e80ee4ea_>::CTaskWrapper<_lambda_00fcc12c4dbfc5744c552921e80ee4ea_>(
        _QWORD *a1,
        __int64 a2)
{
  Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Internal::IComPoolTask,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Internal::IComPoolTask,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>((__int64)a1);
  *a1 = &Windows::Internal::ComTaskPool::CTaskWrapper<_lambda_00fcc12c4dbfc5744c552921e80ee4ea_>::`vftable';
  CInvoker<Windows::Storage::Pickers::Provider::IFileOpenPickerUIInternal *,IInspectable *,CFileOpenPickerUIInternal,Windows::Foundation::ITypedEventHandler<Windows::Storage::Pickers::Provider::FileOpenPickerUIInternal *,IInspectable *>>::CInvoker<Windows::Storage::Pickers::Provider::IFileOpenPickerUIInternal *,IInspectable *,CFileOpenPickerUIInternal,Windows::Foundation::ITypedEventHandler<Windows::Storage::Pickers::Provider::FileOpenPickerUIInternal *,IInspectable *>>(
    a1 + 2,
    a2);
  AgileGitPtr::AgileGitPtr((AgileGitPtr *)(a1 + 5), (const struct AgileGitPtr *)(a2 + 24));
  a1[6] = *(_QWORD *)(a2 + 32);
  return a1;
}

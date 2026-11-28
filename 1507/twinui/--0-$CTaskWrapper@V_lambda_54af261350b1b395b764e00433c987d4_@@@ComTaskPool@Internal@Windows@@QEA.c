/*
 * XREFs of ??0?$CTaskWrapper@V_lambda_54af261350b1b395b764e00433c987d4_@@@ComTaskPool@Internal@Windows@@QEAA@AEBV_lambda_54af261350b1b395b764e00433c987d4_@@@Z @ 0x1804F59E4
 * Callers:
 *     ??$Make@V?$CTaskWrapper@V_lambda_54af261350b1b395b764e00433c987d4_@@@ComTaskPool@Internal@Windows@@AEBV_lambda_54af261350b1b395b764e00433c987d4_@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@V?$CTaskWrapper@V_lambda_54af261350b1b395b764e00433c987d4_@@@ComTaskPool@Internal@Windows@@@12@AEBV_lambda_54af261350b1b395b764e00433c987d4_@@@Z @ 0x1804F48A4 (--$Make@V-$CTaskWrapper@V_lambda_54af261350b1b395b764e00433c987d4_@@@ComTaskPool@Internal@Window.c)
 * Callees:
 *     ??0?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIComPoolTask@Internal@Windows@@VNil@Details@23@V7823@V7823@V7823@V7823@V7823@V7823@V7823@@WRL@Microsoft@@QEAA@XZ @ 0x180040E10 (--0-$RuntimeClass@U-$RuntimeClassFlags@$01@WRL@Microsoft@@UIComPoolTask@Internal@Windows@@VNil@D.c)
 *     ?InternalAddRef@?$ComPtr@VModalWindowExperienceManager@@@WRL@Microsoft@@IEBAXXZ @ 0x1800D897C (-InternalAddRef@-$ComPtr@VModalWindowExperienceManager@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ??0?$shared_ptr@UViewInfoAuto@@@std@@QEAA@AEBV01@@Z @ 0x180500DFC (--0-$shared_ptr@UViewInfoAuto@@@std@@QEAA@AEBV01@@Z.c)
 *     ??0?$function@$$A6AJPEAUIPropertySet@Collections@Foundation@Windows@@@Z@std@@QEAA@AEBV01@@Z @ 0x18056B834 (--0-$function@$$A6AJPEAUIPropertySet@Collections@Foundation@Windows@@@Z@std@@QEAA@AEBV01@@Z.c)
 */

// Hidden C++ exception states: #wind=3
_QWORD *__fastcall Windows::Internal::ComTaskPool::CTaskWrapper<_lambda_54af261350b1b395b764e00433c987d4_>::CTaskWrapper<_lambda_54af261350b1b395b764e00433c987d4_>(
        _QWORD *a1,
        _QWORD *a2)
{
  Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Internal::IComPoolTask,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Internal::IComPoolTask,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>((__int64)a1);
  *a1 = &Windows::Internal::ComTaskPool::CTaskWrapper<_lambda_54af261350b1b395b764e00433c987d4_>::`vftable';
  a1[2] = *a2;
  Microsoft::WRL::ComPtr<ModalWindowExperienceManager>::InternalAddRef(a1 + 2);
  std::shared_ptr<ViewInfoAuto>::shared_ptr<ViewInfoAuto>(a1 + 3, a2 + 1);
  std::function<long (Windows::Foundation::Collections::IPropertySet *)>::function<long (Windows::Foundation::Collections::IPropertySet *)>((_DWORD)a1 + 40);
  return a1;
}

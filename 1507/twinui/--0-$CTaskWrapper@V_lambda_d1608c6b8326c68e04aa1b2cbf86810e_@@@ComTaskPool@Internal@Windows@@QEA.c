/*
 * XREFs of ??0?$CTaskWrapper@V_lambda_d1608c6b8326c68e04aa1b2cbf86810e_@@@ComTaskPool@Internal@Windows@@QEAA@AEBV_lambda_d1608c6b8326c68e04aa1b2cbf86810e_@@@Z @ 0x18044BEFC
 * Callers:
 *     ??$Make@V?$CTaskWrapper@V_lambda_d1608c6b8326c68e04aa1b2cbf86810e_@@@ComTaskPool@Internal@Windows@@AEBV_lambda_d1608c6b8326c68e04aa1b2cbf86810e_@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@V?$CTaskWrapper@V_lambda_d1608c6b8326c68e04aa1b2cbf86810e_@@@ComTaskPool@Internal@Windows@@@12@AEBV_lambda_d1608c6b8326c68e04aa1b2cbf86810e_@@@Z @ 0x18044BC48 (--$Make@V-$CTaskWrapper@V_lambda_d1608c6b8326c68e04aa1b2cbf86810e_@@@ComTaskPool@Internal@Window.c)
 * Callees:
 *     ??0?$ActivityBase@$00$0EAAAAAAAAAAA@$04@wil@@QEAA@AEBV01@@Z @ 0x180013148 (--0-$ActivityBase@$00$0EAAAAAAAAAAA@$04@wil@@QEAA@AEBV01@@Z.c)
 *     ??0?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIComPoolTask@Internal@Windows@@VNil@Details@23@V7823@V7823@V7823@V7823@V7823@V7823@V7823@@WRL@Microsoft@@QEAA@XZ @ 0x180040E10 (--0-$RuntimeClass@U-$RuntimeClassFlags@$01@WRL@Microsoft@@UIComPoolTask@Internal@Windows@@VNil@D.c)
 */

__int64 __fastcall Windows::Internal::ComTaskPool::CTaskWrapper<_lambda_d1608c6b8326c68e04aa1b2cbf86810e_>::CTaskWrapper<_lambda_d1608c6b8326c68e04aa1b2cbf86810e_>(
        __int64 a1,
        __int64 a2)
{
  Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Internal::IComPoolTask,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Internal::IComPoolTask,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>(a1);
  *(_QWORD *)a1 = &Windows::Internal::ComTaskPool::CTaskWrapper<_lambda_d1608c6b8326c68e04aa1b2cbf86810e_>::`vftable';
  wil::ActivityBase<1,70368744177664,5>::ActivityBase<1,70368744177664,5>(
    (struct wil::details::IFailureCallback *)(a1 + 16),
    (_QWORD *)a2);
  *(_QWORD *)(a1 + 16) = &ClickNoteLogTelemetry::Launched::`vftable';
  *(_BYTE *)(a1 + 336) = *(_BYTE *)(a2 + 320);
  return a1;
}

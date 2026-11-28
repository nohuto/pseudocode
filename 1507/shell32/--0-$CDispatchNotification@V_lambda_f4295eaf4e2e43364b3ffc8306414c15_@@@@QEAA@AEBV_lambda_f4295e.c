/*
 * XREFs of ??0?$CDispatchNotification@V_lambda_f4295eaf4e2e43364b3ffc8306414c15_@@@@QEAA@AEBV_lambda_f4295eaf4e2e43364b3ffc8306414c15_@@@Z @ 0x1803A4DC4
 * Callers:
 *     ??$BeginInvoke@V_lambda_f4295eaf4e2e43364b3ffc8306414c15_@@@@YAJPEAUINotificationDispatcher@@AEBV_lambda_f4295eaf4e2e43364b3ffc8306414c15_@@@Z @ 0x1803A312C (--$BeginInvoke@V_lambda_f4295eaf4e2e43364b3ffc8306414c15_@@@@YAJPEAUINotificationDispatcher@@AEB.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ @ 0x18004DAF0 (-InternalAddRef@-$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ??0?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIDispatchNotification@@VNil@Details@23@V5623@V5623@V5623@V5623@V5623@V5623@V5623@@WRL@Microsoft@@QEAA@XZ @ 0x1803A4E68 (--0-$RuntimeClass@U-$RuntimeClassFlags@$01@WRL@Microsoft@@UIDispatchNotification@@VNil@Details@2.c)
 */

__int64 __fastcall CDispatchNotification<_lambda_f4295eaf4e2e43364b3ffc8306414c15_>::CDispatchNotification<_lambda_f4295eaf4e2e43364b3ffc8306414c15_>(
        __int64 a1,
        __int64 a2)
{
  Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IDispatchNotification,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IDispatchNotification,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>(a1);
  *(_QWORD *)a1 = &CDispatchNotification<_lambda_f4295eaf4e2e43364b3ffc8306414c15_>::`vftable';
  *(_QWORD *)(a1 + 16) = *(_QWORD *)a2;
  Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef((_QWORD *)(a1 + 16));
  *(_DWORD *)(a1 + 24) = *(_DWORD *)(a2 + 8);
  *(_QWORD *)(a1 + 32) = *(_QWORD *)(a2 + 16);
  Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef((_QWORD *)(a1 + 32));
  *(_QWORD *)(a1 + 40) = *(_QWORD *)(a2 + 24);
  Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef((_QWORD *)(a1 + 40));
  return a1;
}

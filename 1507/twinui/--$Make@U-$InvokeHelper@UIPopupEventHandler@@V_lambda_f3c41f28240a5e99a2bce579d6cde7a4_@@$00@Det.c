/*
 * XREFs of ??$Make@U?$InvokeHelper@UIPopupEventHandler@@V_lambda_f3c41f28240a5e99a2bce579d6cde7a4_@@$00@Details@WRL@Microsoft@@AEAV_lambda_f3c41f28240a5e99a2bce579d6cde7a4_@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@U?$InvokeHelper@UIPopupEventHandler@@V_lambda_f3c41f28240a5e99a2bce579d6cde7a4_@@$00@Details@WRL@Microsoft@@@12@AEAV_lambda_f3c41f28240a5e99a2bce579d6cde7a4_@@@Z @ 0x180438A9C
 * Callers:
 *     ??$Callback@UIPopupEventHandler@@V_lambda_f3c41f28240a5e99a2bce579d6cde7a4_@@@WRL@Microsoft@@YA?AV?$ComPtr@UIPopupEventHandler@@@01@V_lambda_f3c41f28240a5e99a2bce579d6cde7a4_@@@Z @ 0x1804389F8 (--$Callback@UIPopupEventHandler@@V_lambda_f3c41f28240a5e99a2bce579d6cde7a4_@@@WRL@Microsoft@@YA-.c)
 * Callees:
 *     ?Release@?$RuntimeClass@U?$InterfaceList@UIImmersiveUpdateNotificationDialog@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x180110570 (-Release@-$RuntimeClass@U-$InterfaceList@UIImmersiveUpdateNotificationDialog@@VNil@Details@WRL@M.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18013B7C8 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??0?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIPopupEventHandler@@VNil@Details@23@V5623@V5623@V5623@V5623@V5623@V5623@V5623@@WRL@Microsoft@@QEAA@XZ @ 0x1801C4604 (--0-$RuntimeClass@U-$RuntimeClassFlags@$01@WRL@Microsoft@@UIPopupEventHandler@@VNil@Details@23@V.c)
 */

__int64 *__fastcall Microsoft::WRL::Details::Make<Microsoft::WRL::Details::InvokeHelper<IPopupEventHandler,_lambda_f3c41f28240a5e99a2bce579d6cde7a4_,1>,_lambda_f3c41f28240a5e99a2bce579d6cde7a4_ &>(
        __int64 *a1,
        __int64 *a2)
{
  _QWORD *v4; // rax
  _QWORD *v5; // rdi
  __int64 v6; // rbx
  volatile int *v7; // rdx

  *a1 = 0LL;
  v4 = operator new(0x18uLL, (const struct std::nothrow_t *)&std::nothrow);
  v5 = v4;
  if ( v4 )
  {
    v6 = *a2;
    Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IPopupEventHandler,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IPopupEventHandler,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>((__int64)v4);
    v5[2] = v6;
    *v5 = &Microsoft::WRL::Details::InvokeHelper<IPopupEventHandler,_lambda_f3c41f28240a5e99a2bce579d6cde7a4_,1>::`vftable';
    if ( *a1 )
      Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IImmersiveUpdateNotificationDialog,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release(
        *a1,
        v7);
    *a1 = (__int64)v5;
  }
  return a1;
}

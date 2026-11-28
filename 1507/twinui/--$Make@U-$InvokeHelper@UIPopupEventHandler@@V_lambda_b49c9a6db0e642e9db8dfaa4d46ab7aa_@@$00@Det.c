/*
 * XREFs of ??$Make@U?$InvokeHelper@UIPopupEventHandler@@V_lambda_b49c9a6db0e642e9db8dfaa4d46ab7aa_@@$00@Details@WRL@Microsoft@@AEAV_lambda_b49c9a6db0e642e9db8dfaa4d46ab7aa_@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@U?$InvokeHelper@UIPopupEventHandler@@V_lambda_b49c9a6db0e642e9db8dfaa4d46ab7aa_@@$00@Details@WRL@Microsoft@@@12@AEAV_lambda_b49c9a6db0e642e9db8dfaa4d46ab7aa_@@@Z @ 0x1804E5DD4
 * Callers:
 *     ??$Callback@UIPopupEventHandler@@V_lambda_b49c9a6db0e642e9db8dfaa4d46ab7aa_@@@WRL@Microsoft@@YA?AV?$ComPtr@UIPopupEventHandler@@@01@V_lambda_b49c9a6db0e642e9db8dfaa4d46ab7aa_@@@Z @ 0x1804E5C54 (--$Callback@UIPopupEventHandler@@V_lambda_b49c9a6db0e642e9db8dfaa4d46ab7aa_@@@WRL@Microsoft@@YA-.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ @ 0x180075798 (-InternalRelease@-$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalAddRef@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IEBAXXZ @ 0x1800758F8 (-InternalAddRef@-$ComPtr@UIUnknown@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?Release@?$RuntimeClass@U?$InterfaceList@UIImmersiveUpdateNotificationDialog@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x180110570 (-Release@-$RuntimeClass@U-$InterfaceList@UIImmersiveUpdateNotificationDialog@@VNil@Details@WRL@M.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18013B7C8 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??0?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIPopupEventHandler@@VNil@Details@23@V5623@V5623@V5623@V5623@V5623@V5623@V5623@@WRL@Microsoft@@QEAA@XZ @ 0x1801C4604 (--0-$RuntimeClass@U-$RuntimeClassFlags@$01@WRL@Microsoft@@UIPopupEventHandler@@VNil@Details@23@V.c)
 */

__int64 *__fastcall Microsoft::WRL::Details::Make<Microsoft::WRL::Details::InvokeHelper<IPopupEventHandler,_lambda_b49c9a6db0e642e9db8dfaa4d46ab7aa_,1>,_lambda_b49c9a6db0e642e9db8dfaa4d46ab7aa_ &>(
        __int64 *a1,
        CEdgeUiInput **a2)
{
  _QWORD *v4; // rdi
  CEdgeUiInput *v5; // rbx
  volatile int *v6; // rdx
  volatile int *v7; // rdx
  CEdgeUiInput *v9; // [rsp+30h] [rbp+8h] BYREF

  *a1 = 0LL;
  v4 = operator new(0x18uLL, (const struct std::nothrow_t *)&std::nothrow);
  if ( v4 )
  {
    v5 = *a2;
    v9 = v5;
    Microsoft::WRL::ComPtr<IUnknown>::InternalAddRef((__int64 *)&v9);
    Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IPopupEventHandler,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IPopupEventHandler,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>((__int64)v4);
    *v4 = &Microsoft::WRL::Details::InvokeHelper<IPopupEventHandler,_lambda_b49c9a6db0e642e9db8dfaa4d46ab7aa_,1>::`vftable';
    v4[2] = v5;
    Microsoft::WRL::ComPtr<IUnknown>::InternalAddRef(v4 + 2);
    Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(&v9, v6);
    if ( *a1 )
      Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IImmersiveUpdateNotificationDialog,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release(
        *a1,
        v7);
    *a1 = (__int64)v4;
  }
  return a1;
}

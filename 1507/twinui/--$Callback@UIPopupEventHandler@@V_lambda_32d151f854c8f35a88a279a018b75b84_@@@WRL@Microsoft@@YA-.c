/*
 * XREFs of ??$Callback@UIPopupEventHandler@@V_lambda_32d151f854c8f35a88a279a018b75b84_@@@WRL@Microsoft@@YA?AV?$ComPtr@UIPopupEventHandler@@@01@V_lambda_32d151f854c8f35a88a279a018b75b84_@@@Z @ 0x18030D570
 * Callers:
 *     ?LaunchFlyout@CUserTileFlyoutHost@@QEAAJ_NPEAUHWND__@@UtagRECT@@PEAVCSwitchUserDataEngine@@3@Z @ 0x18030E408 (-LaunchFlyout@CUserTileFlyoutHost@@QEAAJ_NPEAUHWND__@@UtagRECT@@PEAVCSwitchUserDataEngine@@3@Z.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18013B7C8 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??0?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIPopupEventHandler@@VNil@Details@23@V5623@V5623@V5623@V5623@V5623@V5623@V5623@@WRL@Microsoft@@QEAA@XZ @ 0x1801C4604 (--0-$RuntimeClass@U-$RuntimeClassFlags@$01@WRL@Microsoft@@UIPopupEventHandler@@VNil@Details@23@V.c)
 */

_QWORD *__fastcall Microsoft::WRL::Callback<IPopupEventHandler,_lambda_32d151f854c8f35a88a279a018b75b84_>(_QWORD *a1)
{
  _QWORD *v2; // rdi
  _QWORD *v3; // rax
  _QWORD *v4; // rbx
  _QWORD *result; // rax

  v2 = 0LL;
  v3 = operator new(0x18uLL, (const struct std::nothrow_t *)&std::nothrow);
  v4 = v3;
  if ( v3 )
  {
    Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IPopupEventHandler,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IPopupEventHandler,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>((__int64)v3);
    v2 = v4;
    *v4 = &Microsoft::WRL::Details::InvokeHelper<IPopupEventHandler,_lambda_32d151f854c8f35a88a279a018b75b84_,1>::`vftable';
  }
  result = a1;
  *a1 = v2;
  return result;
}

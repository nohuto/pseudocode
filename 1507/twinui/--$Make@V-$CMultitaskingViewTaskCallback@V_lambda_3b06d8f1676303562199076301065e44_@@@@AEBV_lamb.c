/*
 * XREFs of ??$Make@V?$CMultitaskingViewTaskCallback@V_lambda_3b06d8f1676303562199076301065e44_@@@@AEBV_lambda_3b06d8f1676303562199076301065e44_@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@V?$CMultitaskingViewTaskCallback@V_lambda_3b06d8f1676303562199076301065e44_@@@@@12@AEBV_lambda_3b06d8f1676303562199076301065e44_@@@Z @ 0x18049D63C
 * Callers:
 *     ??$MakeMultitaskingViewTaskCallback@V_lambda_3b06d8f1676303562199076301065e44_@@@@YAJPEAPEAUIMultitaskingViewTaskCallback@@AEBV_lambda_3b06d8f1676303562199076301065e44_@@@Z @ 0x18049D6D0 (--$MakeMultitaskingViewTaskCallback@V_lambda_3b06d8f1676303562199076301065e44_@@@@YAJPEAPEAUIMul.c)
 * Callees:
 *     ??0?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@VFtmBase@23@UIMultitaskingViewTaskCallback@@VNil@Details@23@V6723@V6723@V6723@V6723@V6723@V6723@@WRL@Microsoft@@QEAA@XZ @ 0x18009F688 (--0-$RuntimeClass@U-$RuntimeClassFlags@$01@WRL@Microsoft@@VFtmBase@23@UIMultitaskingViewTaskCall.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18013B7C8 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 */

_QWORD *__fastcall Microsoft::WRL::Details::Make<CMultitaskingViewTaskCallback<_lambda_3b06d8f1676303562199076301065e44_>,_lambda_3b06d8f1676303562199076301065e44_ const &>(
        _QWORD *a1)
{
  _QWORD *v2; // rax
  _QWORD *v3; // rbx

  *a1 = 0LL;
  v2 = operator new(0x30uLL, (const struct std::nothrow_t *)&std::nothrow);
  v3 = v2;
  if ( v2 )
  {
    Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::FtmBase,IMultitaskingViewTaskCallback,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::FtmBase,IMultitaskingViewTaskCallback,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>((__int64)v2);
    *v3 = &CMultitaskingViewTaskCallback<_lambda_3b06d8f1676303562199076301065e44_>::`vftable'{for `Microsoft::WRL::FtmBase'};
    v3[3] = &CMultitaskingViewTaskCallback<_lambda_3b06d8f1676303562199076301065e44_>::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<IMultitaskingViewTaskCallback,Microsoft::WRL::Details::Nil>,1,0>'};
    if ( *a1 )
      (*(void (__fastcall **)(_QWORD))(*(_QWORD *)*a1 + 16LL))(*a1);
    *a1 = v3;
  }
  return a1;
}

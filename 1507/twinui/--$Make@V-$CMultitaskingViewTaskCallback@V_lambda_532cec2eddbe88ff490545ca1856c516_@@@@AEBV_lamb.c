/*
 * XREFs of ??$Make@V?$CMultitaskingViewTaskCallback@V_lambda_532cec2eddbe88ff490545ca1856c516_@@@@AEBV_lambda_532cec2eddbe88ff490545ca1856c516_@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@V?$CMultitaskingViewTaskCallback@V_lambda_532cec2eddbe88ff490545ca1856c516_@@@@@12@AEBV_lambda_532cec2eddbe88ff490545ca1856c516_@@@Z @ 0x1803803E0
 * Callers:
 *     ??$MakeMultitaskingViewTaskCallback@V_lambda_532cec2eddbe88ff490545ca1856c516_@@@@YAJPEAPEAUIMultitaskingViewTaskCallback@@AEBV_lambda_532cec2eddbe88ff490545ca1856c516_@@@Z @ 0x180380484 (--$MakeMultitaskingViewTaskCallback@V_lambda_532cec2eddbe88ff490545ca1856c516_@@@@YAJPEAPEAUIMul.c)
 * Callees:
 *     ??0?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@VFtmBase@23@UIMultitaskingViewTaskCallback@@VNil@Details@23@V6723@V6723@V6723@V6723@V6723@V6723@@WRL@Microsoft@@QEAA@XZ @ 0x18009F688 (--0-$RuntimeClass@U-$RuntimeClassFlags@$01@WRL@Microsoft@@VFtmBase@23@UIMultitaskingViewTaskCall.c)
 *     ?InternalAddRef@?$ComPtr@UIItemSorter@GridGrouping@@@WRL@Microsoft@@IEBAXXZ @ 0x1800C3CC0 (-InternalAddRef@-$ComPtr@UIItemSorter@GridGrouping@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18013B7C8 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 */

_QWORD *__fastcall Microsoft::WRL::Details::Make<CMultitaskingViewTaskCallback<_lambda_532cec2eddbe88ff490545ca1856c516_>,_lambda_532cec2eddbe88ff490545ca1856c516_ const &>(
        _QWORD *a1,
        _QWORD *a2)
{
  _QWORD *v4; // rax
  _QWORD *v5; // rbx

  *a1 = 0LL;
  v4 = operator new(0x30uLL, (const struct std::nothrow_t *)&std::nothrow);
  v5 = v4;
  if ( v4 )
  {
    Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::FtmBase,IMultitaskingViewTaskCallback,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::FtmBase,IMultitaskingViewTaskCallback,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>((__int64)v4);
    *v5 = &CMultitaskingViewTaskCallback<_lambda_532cec2eddbe88ff490545ca1856c516_>::`vftable'{for `Microsoft::WRL::FtmBase'};
    v5[3] = &CMultitaskingViewTaskCallback<_lambda_532cec2eddbe88ff490545ca1856c516_>::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<IMultitaskingViewTaskCallback,Microsoft::WRL::Details::Nil>,1,0>'};
    v5[5] = *a2;
    Microsoft::WRL::ComPtr<GridGrouping::IItemSorter>::InternalAddRef(v5 + 5);
    if ( *a1 )
      (*(void (__fastcall **)(_QWORD))(*(_QWORD *)*a1 + 16LL))(*a1);
    *a1 = v5;
  }
  return a1;
}

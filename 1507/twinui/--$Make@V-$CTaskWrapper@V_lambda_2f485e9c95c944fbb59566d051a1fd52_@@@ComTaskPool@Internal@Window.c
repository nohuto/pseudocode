/*
 * XREFs of ??$Make@V?$CTaskWrapper@V_lambda_2f485e9c95c944fbb59566d051a1fd52_@@@ComTaskPool@Internal@Windows@@AEBV_lambda_2f485e9c95c944fbb59566d051a1fd52_@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@V?$CTaskWrapper@V_lambda_2f485e9c95c944fbb59566d051a1fd52_@@@ComTaskPool@Internal@Windows@@@12@AEBV_lambda_2f485e9c95c944fbb59566d051a1fd52_@@@Z @ 0x1801FDF08
 * Callers:
 *     ??$WrapWithTask@V_lambda_2f485e9c95c944fbb59566d051a1fd52_@@@ComTaskPool@Internal@Windows@@SA?AV?$ComPtr@UIComPoolTask@Internal@Windows@@@WRL@Microsoft@@AEBV_lambda_2f485e9c95c944fbb59566d051a1fd52_@@@Z @ 0x1801FE264 (--$WrapWithTask@V_lambda_2f485e9c95c944fbb59566d051a1fd52_@@@ComTaskPool@Internal@Windows@@SA-AV.c)
 * Callees:
 *     ??0?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIComPoolTask@Internal@Windows@@VNil@Details@23@V7823@V7823@V7823@V7823@V7823@V7823@V7823@@WRL@Microsoft@@QEAA@XZ @ 0x180040E10 (--0-$RuntimeClass@U-$RuntimeClassFlags@$01@WRL@Microsoft@@UIComPoolTask@Internal@Windows@@VNil@D.c)
 *     ?InternalAddRef@?$ComPtr@UIItemSorter@GridGrouping@@@WRL@Microsoft@@IEBAXXZ @ 0x1800C3CC0 (-InternalAddRef@-$ComPtr@UIItemSorter@GridGrouping@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18013B7C8 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 */

_QWORD *__fastcall Microsoft::WRL::Details::Make<Windows::Internal::ComTaskPool::CTaskWrapper<_lambda_2f485e9c95c944fbb59566d051a1fd52_>,_lambda_2f485e9c95c944fbb59566d051a1fd52_ const &>(
        _QWORD *a1,
        _QWORD *a2)
{
  _QWORD *v4; // rax
  _QWORD *v5; // rbx

  *a1 = 0LL;
  v4 = operator new(0x18uLL, (const struct std::nothrow_t *)&std::nothrow);
  v5 = v4;
  if ( v4 )
  {
    Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Internal::IComPoolTask,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Internal::IComPoolTask,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>((__int64)v4);
    *v5 = &Windows::Internal::ComTaskPool::CTaskWrapper<_lambda_2f485e9c95c944fbb59566d051a1fd52_>::`vftable';
    v5[2] = *a2;
    Microsoft::WRL::ComPtr<GridGrouping::IItemSorter>::InternalAddRef(v5 + 2);
    if ( *a1 )
      (*(void (__fastcall **)(_QWORD))(*(_QWORD *)*a1 + 16LL))(*a1);
    *a1 = v5;
  }
  return a1;
}

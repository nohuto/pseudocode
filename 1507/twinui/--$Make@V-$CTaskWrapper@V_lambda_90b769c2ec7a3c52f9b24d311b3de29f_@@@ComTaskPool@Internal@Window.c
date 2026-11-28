/*
 * XREFs of ??$Make@V?$CTaskWrapper@V_lambda_90b769c2ec7a3c52f9b24d311b3de29f_@@@ComTaskPool@Internal@Windows@@AEBV_lambda_90b769c2ec7a3c52f9b24d311b3de29f_@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@V?$CTaskWrapper@V_lambda_90b769c2ec7a3c52f9b24d311b3de29f_@@@ComTaskPool@Internal@Windows@@@12@AEBV_lambda_90b769c2ec7a3c52f9b24d311b3de29f_@@@Z @ 0x1802021F4
 * Callers:
 *     ??$QueueTask@V_lambda_90b769c2ec7a3c52f9b24d311b3de29f_@@@ComTaskPool@Internal@Windows@@SAJW4TaskApartment@12@AEBV_lambda_90b769c2ec7a3c52f9b24d311b3de29f_@@@Z @ 0x18020259C (--$QueueTask@V_lambda_90b769c2ec7a3c52f9b24d311b3de29f_@@@ComTaskPool@Internal@Windows@@SAJW4Tas.c)
 * Callees:
 *     ??0?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIComPoolTask@Internal@Windows@@VNil@Details@23@V7823@V7823@V7823@V7823@V7823@V7823@V7823@@WRL@Microsoft@@QEAA@XZ @ 0x180040E10 (--0-$RuntimeClass@U-$RuntimeClassFlags@$01@WRL@Microsoft@@UIComPoolTask@Internal@Windows@@VNil@D.c)
 *     ?InternalAddRef@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IEBAXXZ @ 0x1800758F8 (-InternalAddRef@-$ComPtr@UIUnknown@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?InternalAddRef@?$ComPtr@UIItemSorter@GridGrouping@@@WRL@Microsoft@@IEBAXXZ @ 0x1800C3CC0 (-InternalAddRef@-$ComPtr@UIItemSorter@GridGrouping@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18013B7C8 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 */

_QWORD *__fastcall Microsoft::WRL::Details::Make<Windows::Internal::ComTaskPool::CTaskWrapper<_lambda_90b769c2ec7a3c52f9b24d311b3de29f_>,_lambda_90b769c2ec7a3c52f9b24d311b3de29f_ const &>(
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
    Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Internal::IComPoolTask,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Internal::IComPoolTask,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>((__int64)v4);
    *v5 = &Windows::Internal::ComTaskPool::CTaskWrapper<_lambda_90b769c2ec7a3c52f9b24d311b3de29f_>::`vftable';
    v5[3] = a2[1];
    v5[4] = a2[2];
    Microsoft::WRL::ComPtr<GridGrouping::IItemSorter>::InternalAddRef(v5 + 4);
    v5[5] = a2[3];
    Microsoft::WRL::ComPtr<IUnknown>::InternalAddRef(v5 + 5);
    if ( *a1 )
      (*(void (__fastcall **)(_QWORD))(*(_QWORD *)*a1 + 16LL))(*a1);
    *a1 = v5;
  }
  return a1;
}

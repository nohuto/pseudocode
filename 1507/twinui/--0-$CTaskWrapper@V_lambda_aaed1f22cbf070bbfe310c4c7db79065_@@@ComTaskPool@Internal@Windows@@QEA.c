/*
 * XREFs of ??0?$CTaskWrapper@V_lambda_aaed1f22cbf070bbfe310c4c7db79065_@@@ComTaskPool@Internal@Windows@@QEAA@AEBV_lambda_aaed1f22cbf070bbfe310c4c7db79065_@@@Z @ 0x18000C0E4
 * Callers:
 *     ??$QueueTask@V_lambda_aaed1f22cbf070bbfe310c4c7db79065_@@@ComTaskPool@Internal@Windows@@SAJW4TaskApartment@12@AEBV_lambda_aaed1f22cbf070bbfe310c4c7db79065_@@@Z @ 0x18000C028 (--$QueueTask@V_lambda_aaed1f22cbf070bbfe310c4c7db79065_@@@ComTaskPool@Internal@Windows@@SAJW4Tas.c)
 * Callees:
 *     ??0?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIComPoolTask@Internal@Windows@@VNil@Details@23@V7823@V7823@V7823@V7823@V7823@V7823@V7823@@WRL@Microsoft@@QEAA@XZ @ 0x180040E10 (--0-$RuntimeClass@U-$RuntimeClassFlags@$01@WRL@Microsoft@@UIComPoolTask@Internal@Windows@@VNil@D.c)
 *     ??0AgileGitPtr@@QEAA@AEBV0@@Z @ 0x18004C878 (--0AgileGitPtr@@QEAA@AEBV0@@Z.c)
 *     ?InternalAddRef@?$ComPtr@UIItemSorter@GridGrouping@@@WRL@Microsoft@@IEBAXXZ @ 0x1800C3CC0 (-InternalAddRef@-$ComPtr@UIItemSorter@GridGrouping@@@WRL@Microsoft@@IEBAXXZ.c)
 */

__int64 __fastcall Windows::Internal::ComTaskPool::CTaskWrapper<_lambda_aaed1f22cbf070bbfe310c4c7db79065_>::CTaskWrapper<_lambda_aaed1f22cbf070bbfe310c4c7db79065_>(
        __int64 a1,
        __int64 a2)
{
  Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Internal::IComPoolTask,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Internal::IComPoolTask,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>(a1);
  *(_QWORD *)a1 = &Windows::Internal::ComTaskPool::CTaskWrapper<_lambda_aaed1f22cbf070bbfe310c4c7db79065_>::`vftable';
  AgileGitPtr::AgileGitPtr((AgileGitPtr *)(a1 + 16), (const struct AgileGitPtr *)a2);
  *(_QWORD *)(a1 + 24) = *(_QWORD *)(a2 + 8);
  Microsoft::WRL::ComPtr<GridGrouping::IItemSorter>::InternalAddRef(a1 + 24);
  *(_QWORD *)(a1 + 32) = *(_QWORD *)(a2 + 16);
  Microsoft::WRL::ComPtr<GridGrouping::IItemSorter>::InternalAddRef(a1 + 32);
  *(_BYTE *)(a1 + 40) = *(_BYTE *)(a2 + 24);
  *(_BYTE *)(a1 + 41) = *(_BYTE *)(a2 + 25);
  return a1;
}

/*
 * XREFs of ??0?$CTaskWrapper@V_lambda_e890a2cd24c5ee7457cfb41c87ec3945_@@@ComTaskPool@Internal@Windows@@QEAA@AEBV_lambda_e890a2cd24c5ee7457cfb41c87ec3945_@@@Z @ 0x1804EBC34
 * Callers:
 *     ??$QueueTask@V_lambda_e890a2cd24c5ee7457cfb41c87ec3945_@@@ComTaskPool@Internal@Windows@@SAJW4TaskApartment@12@W4TaskOptions@12@KAEBV_lambda_e890a2cd24c5ee7457cfb41c87ec3945_@@@Z @ 0x1804EB9AC (--$QueueTask@V_lambda_e890a2cd24c5ee7457cfb41c87ec3945_@@@ComTaskPool@Internal@Windows@@SAJW4Tas.c)
 * Callees:
 *     ??0?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIComPoolTask@Internal@Windows@@VNil@Details@23@V7823@V7823@V7823@V7823@V7823@V7823@V7823@@WRL@Microsoft@@QEAA@XZ @ 0x180040E10 (--0-$RuntimeClass@U-$RuntimeClassFlags@$01@WRL@Microsoft@@UIComPoolTask@Internal@Windows@@VNil@D.c)
 *     ?InternalAddRef@?$ComPtr@UIItemSorter@GridGrouping@@@WRL@Microsoft@@IEBAXXZ @ 0x1800C3CC0 (-InternalAddRef@-$ComPtr@UIItemSorter@GridGrouping@@@WRL@Microsoft@@IEBAXXZ.c)
 */

_QWORD *__fastcall Windows::Internal::ComTaskPool::CTaskWrapper<_lambda_e890a2cd24c5ee7457cfb41c87ec3945_>::CTaskWrapper<_lambda_e890a2cd24c5ee7457cfb41c87ec3945_>(
        _QWORD *a1,
        _QWORD *a2)
{
  Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Internal::IComPoolTask,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Internal::IComPoolTask,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>((__int64)a1);
  *a1 = &Windows::Internal::ComTaskPool::CTaskWrapper<_lambda_e890a2cd24c5ee7457cfb41c87ec3945_>::`vftable';
  a1[2] = *a2;
  a1[3] = a2[1];
  Microsoft::WRL::ComPtr<GridGrouping::IItemSorter>::InternalAddRef(a1 + 3);
  a1[4] = a2[2];
  Microsoft::WRL::ComPtr<GridGrouping::IItemSorter>::InternalAddRef(a1 + 4);
  a1[5] = a2[3];
  Microsoft::WRL::ComPtr<GridGrouping::IItemSorter>::InternalAddRef(a1 + 5);
  return a1;
}

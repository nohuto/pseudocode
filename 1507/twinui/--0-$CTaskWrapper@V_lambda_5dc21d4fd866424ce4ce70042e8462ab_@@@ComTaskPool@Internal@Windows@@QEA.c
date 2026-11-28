/*
 * XREFs of ??0?$CTaskWrapper@V_lambda_5dc21d4fd866424ce4ce70042e8462ab_@@@ComTaskPool@Internal@Windows@@QEAA@AEBV_lambda_5dc21d4fd866424ce4ce70042e8462ab_@@@Z @ 0x180387978
 * Callers:
 *     ??$QueueTask@V_lambda_667242dddf85ed46f17cafbee8e2d552_@@@ComTaskPool@Internal@Windows@@SAJW4TaskApartment@12@AEBV_lambda_667242dddf85ed46f17cafbee8e2d552_@@@Z @ 0x180383330 (--$QueueTask@V_lambda_667242dddf85ed46f17cafbee8e2d552_@@@ComTaskPool@Internal@Windows@@SAJW4Tas.c)
 * Callees:
 *     ??0?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIComPoolTask@Internal@Windows@@VNil@Details@23@V7823@V7823@V7823@V7823@V7823@V7823@V7823@@WRL@Microsoft@@QEAA@XZ @ 0x180040E10 (--0-$RuntimeClass@U-$RuntimeClassFlags@$01@WRL@Microsoft@@UIComPoolTask@Internal@Windows@@VNil@D.c)
 *     ?InternalAddRef@?$ComPtr@UIItemSorter@GridGrouping@@@WRL@Microsoft@@IEBAXXZ @ 0x1800C3CC0 (-InternalAddRef@-$ComPtr@UIItemSorter@GridGrouping@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

_QWORD *__fastcall Windows::Internal::ComTaskPool::CTaskWrapper<_lambda_5dc21d4fd866424ce4ce70042e8462ab_>::CTaskWrapper<_lambda_5dc21d4fd866424ce4ce70042e8462ab_>(
        _QWORD *a1,
        __int64 *a2)
{
  __int64 v4; // rsi

  Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Internal::IComPoolTask,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Internal::IComPoolTask,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>((__int64)a1);
  *a1 = &Windows::Internal::ComTaskPool::CTaskWrapper<_lambda_48e79113779b6b96d55a1518a79da89f_>::`vftable';
  v4 = *a2;
  a1[2] = *a2;
  if ( v4 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v4 + 8LL))(v4);
  a1[3] = a2[1];
  Microsoft::WRL::ComPtr<GridGrouping::IItemSorter>::InternalAddRef(a1 + 3);
  return a1;
}

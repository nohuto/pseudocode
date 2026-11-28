/*
 * XREFs of ??0?$CTaskWrapper@V_lambda_4bc2b8f2f19ffe5e1d54b776bb8095d2_@@@ComTaskPool@Internal@Windows@@QEAA@AEBV_lambda_4bc2b8f2f19ffe5e1d54b776bb8095d2_@@@Z @ 0x18025DA10
 * Callers:
 *     ??$Make@V?$CTaskWrapper@V_lambda_4bc2b8f2f19ffe5e1d54b776bb8095d2_@@@ComTaskPool@Internal@Windows@@AEBV_lambda_4bc2b8f2f19ffe5e1d54b776bb8095d2_@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@V?$CTaskWrapper@V_lambda_4bc2b8f2f19ffe5e1d54b776bb8095d2_@@@ComTaskPool@Internal@Windows@@@12@AEBV_lambda_4bc2b8f2f19ffe5e1d54b776bb8095d2_@@@Z @ 0x18025D44C (--$Make@V-$CTaskWrapper@V_lambda_4bc2b8f2f19ffe5e1d54b776bb8095d2_@@@ComTaskPool@Internal@Window.c)
 * Callees:
 *     ??0?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIComPoolTask@Internal@Windows@@VNil@Details@23@V7823@V7823@V7823@V7823@V7823@V7823@V7823@@WRL@Microsoft@@QEAA@XZ @ 0x180040E10 (--0-$RuntimeClass@U-$RuntimeClassFlags@$01@WRL@Microsoft@@UIComPoolTask@Internal@Windows@@VNil@D.c)
 *     ?InternalAddRef@?$ComPtr@UIItemSorter@GridGrouping@@@WRL@Microsoft@@IEBAXXZ @ 0x1800C3CC0 (-InternalAddRef@-$ComPtr@UIItemSorter@GridGrouping@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ??0ExperienceManager_CheckAndPopulateContact@QuickConnectTelemetry@@QEAA@AEBV01@@Z @ 0x18025DBF4 (--0ExperienceManager_CheckAndPopulateContact@QuickConnectTelemetry@@QEAA@AEBV01@@Z.c)
 */

_QWORD *__fastcall Windows::Internal::ComTaskPool::CTaskWrapper<_lambda_4bc2b8f2f19ffe5e1d54b776bb8095d2_>::CTaskWrapper<_lambda_4bc2b8f2f19ffe5e1d54b776bb8095d2_>(
        _QWORD *a1,
        __int64 *a2)
{
  __int64 v4; // rsi

  Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Internal::IComPoolTask,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Internal::IComPoolTask,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>((__int64)a1);
  *a1 = &Windows::Internal::ComTaskPool::CTaskWrapper<_lambda_4bc2b8f2f19ffe5e1d54b776bb8095d2_>::`vftable';
  v4 = *a2;
  a1[2] = *a2;
  if ( v4 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v4 + 8LL))(v4);
  a1[3] = a2[1];
  Microsoft::WRL::ComPtr<GridGrouping::IItemSorter>::InternalAddRef(a1 + 3);
  QuickConnectTelemetry::ExperienceManager_CheckAndPopulateContact::ExperienceManager_CheckAndPopulateContact(
    (QuickConnectTelemetry::ExperienceManager_CheckAndPopulateContact *)(a1 + 4),
    (const struct QuickConnectTelemetry::ExperienceManager_CheckAndPopulateContact *)(a2 + 2));
  return a1;
}

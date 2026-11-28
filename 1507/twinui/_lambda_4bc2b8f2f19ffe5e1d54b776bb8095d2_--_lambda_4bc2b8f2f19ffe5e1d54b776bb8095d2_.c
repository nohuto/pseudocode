/*
 * XREFs of _lambda_4bc2b8f2f19ffe5e1d54b776bb8095d2_::_lambda_4bc2b8f2f19ffe5e1d54b776bb8095d2_ @ 0x18025D83C
 * Callers:
 *     ?CheckAndPopulateContact@CQuickConnectExperienceManager@@AEAAJXZ @ 0x18025E390 (-CheckAndPopulateContact@CQuickConnectExperienceManager@@AEAAJXZ.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIItemSorter@GridGrouping@@@WRL@Microsoft@@IEBAXXZ @ 0x1800C3CC0 (-InternalAddRef@-$ComPtr@UIItemSorter@GridGrouping@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ??0ExperienceManager_CheckAndPopulateContact@QuickConnectTelemetry@@QEAA@AEBV01@@Z @ 0x18025DBF4 (--0ExperienceManager_CheckAndPopulateContact@QuickConnectTelemetry@@QEAA@AEBV01@@Z.c)
 */

__int64 *__fastcall lambda_4bc2b8f2f19ffe5e1d54b776bb8095d2_::_lambda_4bc2b8f2f19ffe5e1d54b776bb8095d2_(
        __int64 *a1,
        __int64 *a2,
        __int64 *a3,
        const struct QuickConnectTelemetry::ExperienceManager_CheckAndPopulateContact *a4)
{
  __int64 v4; // rsi

  v4 = *a2;
  *a1 = *a2;
  if ( v4 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v4 + 8LL))(v4);
  a1[1] = *a3;
  Microsoft::WRL::ComPtr<GridGrouping::IItemSorter>::InternalAddRef(a1 + 1);
  QuickConnectTelemetry::ExperienceManager_CheckAndPopulateContact::ExperienceManager_CheckAndPopulateContact(
    (QuickConnectTelemetry::ExperienceManager_CheckAndPopulateContact *)(a1 + 2),
    a4);
  return a1;
}

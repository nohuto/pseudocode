/*
 * XREFs of _lambda_9f37cfdc7bed9d393d866ee7c5ca0047_::_lambda_9f37cfdc7bed9d393d866ee7c5ca0047__0 @ 0x18025D960
 * Callers:
 *     ?CheckAndPopulateContact@CQuickConnectExperienceManager@@AEAAJXZ @ 0x18025E390 (-CheckAndPopulateContact@CQuickConnectExperienceManager@@AEAAJXZ.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIItemSorter@GridGrouping@@@WRL@Microsoft@@IEBAXXZ @ 0x1800C3CC0 (-InternalAddRef@-$ComPtr@UIItemSorter@GridGrouping@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ??0ExperienceManager_CheckAndPopulateContact@QuickConnectTelemetry@@QEAA@AEBV01@@Z @ 0x18025DBF4 (--0ExperienceManager_CheckAndPopulateContact@QuickConnectTelemetry@@QEAA@AEBV01@@Z.c)
 */

__int64 __fastcall lambda_9f37cfdc7bed9d393d866ee7c5ca0047_::_lambda_9f37cfdc7bed9d393d866ee7c5ca0047__0(
        __int64 a1,
        __int64 *a2,
        _QWORD *a3,
        __int64 *a4,
        _BYTE *a5,
        struct QuickConnectTelemetry::ExperienceManager_CheckAndPopulateContact *a6)
{
  __int64 v6; // rsi
  __int64 v10; // rsi

  v6 = *a2;
  *(_QWORD *)a1 = *a2;
  if ( v6 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v6 + 8LL))(v6);
  *(_QWORD *)(a1 + 8) = *a3;
  Microsoft::WRL::ComPtr<GridGrouping::IItemSorter>::InternalAddRef((_QWORD *)(a1 + 8));
  v10 = *a4;
  *(_QWORD *)(a1 + 16) = *a4;
  if ( v10 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v10 + 8LL))(v10);
  *(_BYTE *)(a1 + 24) = *a5;
  QuickConnectTelemetry::ExperienceManager_CheckAndPopulateContact::ExperienceManager_CheckAndPopulateContact(
    (QuickConnectTelemetry::ExperienceManager_CheckAndPopulateContact *)(a1 + 32),
    a6);
  return a1;
}

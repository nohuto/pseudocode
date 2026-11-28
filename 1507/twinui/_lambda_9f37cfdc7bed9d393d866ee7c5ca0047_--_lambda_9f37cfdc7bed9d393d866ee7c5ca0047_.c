/*
 * XREFs of _lambda_9f37cfdc7bed9d393d866ee7c5ca0047_::_lambda_9f37cfdc7bed9d393d866ee7c5ca0047_ @ 0x18025D8C0
 * Callers:
 *     ??$Make@V?$CTaskWrapper@V_lambda_9f37cfdc7bed9d393d866ee7c5ca0047_@@@ComTaskPool@Internal@Windows@@AEBV_lambda_9f37cfdc7bed9d393d866ee7c5ca0047_@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@V?$CTaskWrapper@V_lambda_9f37cfdc7bed9d393d866ee7c5ca0047_@@@ComTaskPool@Internal@Windows@@@12@AEBV_lambda_9f37cfdc7bed9d393d866ee7c5ca0047_@@@Z @ 0x18025D4CC (--$Make@V-$CTaskWrapper@V_lambda_9f37cfdc7bed9d393d866ee7c5ca0047_@@@ComTaskPool@Internal@Window.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIItemSorter@GridGrouping@@@WRL@Microsoft@@IEBAXXZ @ 0x1800C3CC0 (-InternalAddRef@-$ComPtr@UIItemSorter@GridGrouping@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ??0ExperienceManager_CheckAndPopulateContact@QuickConnectTelemetry@@QEAA@AEBV01@@Z @ 0x18025DBF4 (--0ExperienceManager_CheckAndPopulateContact@QuickConnectTelemetry@@QEAA@AEBV01@@Z.c)
 */

__int64 __fastcall lambda_9f37cfdc7bed9d393d866ee7c5ca0047_::_lambda_9f37cfdc7bed9d393d866ee7c5ca0047_(
        __int64 a1,
        __int64 *a2)
{
  __int64 v2; // r14
  __int64 v5; // r14

  v2 = *a2;
  *(_QWORD *)a1 = *a2;
  if ( v2 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v2 + 8LL))(v2);
  *(_QWORD *)(a1 + 8) = a2[1];
  Microsoft::WRL::ComPtr<GridGrouping::IItemSorter>::InternalAddRef((_QWORD *)(a1 + 8));
  v5 = a2[2];
  *(_QWORD *)(a1 + 16) = v5;
  if ( v5 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v5 + 8LL))(v5);
  *(_BYTE *)(a1 + 24) = *((_BYTE *)a2 + 24);
  QuickConnectTelemetry::ExperienceManager_CheckAndPopulateContact::ExperienceManager_CheckAndPopulateContact(
    (QuickConnectTelemetry::ExperienceManager_CheckAndPopulateContact *)(a1 + 32),
    (const struct QuickConnectTelemetry::ExperienceManager_CheckAndPopulateContact *)(a2 + 4));
  return a1;
}

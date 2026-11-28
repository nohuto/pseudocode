/*
 * XREFs of _lambda_9f37cfdc7bed9d393d866ee7c5ca0047_::__lambda_9f37cfdc7bed9d393d866ee7c5ca0047_ @ 0x18025DC4C
 * Callers:
 *     ??_E?$CTaskWrapper@V_lambda_9f37cfdc7bed9d393d866ee7c5ca0047_@@@ComTaskPool@Internal@Windows@@UEAAPEAXI@Z @ 0x18025E1A0 (--_E-$CTaskWrapper@V_lambda_9f37cfdc7bed9d393d866ee7c5ca0047_@@@ComTaskPool@Internal@Windows@@UE.c)
 *     ?CheckAndPopulateContact@CQuickConnectExperienceManager@@AEAAJXZ @ 0x18025E390 (-CheckAndPopulateContact@CQuickConnectExperienceManager@@AEAAJXZ.c)
 *     _CQuickConnectExperienceManager::CheckAndPopulateContact_::_1_::dtor$6 @ 0x18025E7BF (_CQuickConnectExperienceManager--CheckAndPopulateContact_--_1_--dtor$6.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ??1ExperienceManager_CheckAndPopulateContact@QuickConnectTelemetry@@QEAA@XZ @ 0x18025DD18 (--1ExperienceManager_CheckAndPopulateContact@QuickConnectTelemetry@@QEAA@XZ.c)
 */

__int64 __fastcall lambda_9f37cfdc7bed9d393d866ee7c5ca0047_::__lambda_9f37cfdc7bed9d393d866ee7c5ca0047_(__int64 *a1)
{
  QuickConnectTelemetry::ExperienceManager_CheckAndPopulateContact::~ExperienceManager_CheckAndPopulateContact((QuickConnectTelemetry::ExperienceManager_CheckAndPopulateContact *)(a1 + 4));
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(a1 + 2);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(a1 + 1);
  return Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(a1);
}

/*
 * XREFs of _lambda_4bc2b8f2f19ffe5e1d54b776bb8095d2_::__lambda_4bc2b8f2f19ffe5e1d54b776bb8095d2_ @ 0x18025DC1C
 * Callers:
 *     ??_G?$CTaskWrapper@V_lambda_4bc2b8f2f19ffe5e1d54b776bb8095d2_@@@ComTaskPool@Internal@Windows@@UEAAPEAXI@Z @ 0x18025E150 (--_G-$CTaskWrapper@V_lambda_4bc2b8f2f19ffe5e1d54b776bb8095d2_@@@ComTaskPool@Internal@Windows@@UE.c)
 *     ?CheckAndPopulateContact@CQuickConnectExperienceManager@@AEAAJXZ @ 0x18025E390 (-CheckAndPopulateContact@CQuickConnectExperienceManager@@AEAAJXZ.c)
 *     _CQuickConnectExperienceManager::CheckAndPopulateContact_::_1_::dtor$10 @ 0x18025E7FB (_CQuickConnectExperienceManager--CheckAndPopulateContact_--_1_--dtor$10.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ??1ExperienceManager_CheckAndPopulateContact@QuickConnectTelemetry@@QEAA@XZ @ 0x18025DD18 (--1ExperienceManager_CheckAndPopulateContact@QuickConnectTelemetry@@QEAA@XZ.c)
 */

__int64 __fastcall lambda_4bc2b8f2f19ffe5e1d54b776bb8095d2_::__lambda_4bc2b8f2f19ffe5e1d54b776bb8095d2_(__int64 *a1)
{
  QuickConnectTelemetry::ExperienceManager_CheckAndPopulateContact::~ExperienceManager_CheckAndPopulateContact((QuickConnectTelemetry::ExperienceManager_CheckAndPopulateContact *)(a1 + 2));
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(a1 + 1);
  return Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(a1);
}

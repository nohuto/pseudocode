/*
 * XREFs of ?DetectUnresponsiveProcess@UndockedSearchAppExperienceManager@@AEAA_NPEAUHWND__@@@Z
 * Callers:
 *     ?ActivateAppAsync@UndockedSearchAppExperienceManager@@AEAAX_NW4ShellExperienceViewFocusOptions@Experience@Shell@Internal@Windows@@AEBUhstring@winrt@@W4SearchAppActivationMode@4UI@WindowsUdk@8@PEBG@Z
 * Callees:
 *     ??$UndockedSearchAppExperienceManager_LivenessCheck_TimeoutUsed@AEBI@SearchAppExperienceManagerTelemetry@@SAXAEBI@Z
 *     ?GetCachedVariantState@?$FeatureImpl@U__WilFeatureTraits_Feature_61883920@@@details@wil@@AEAA?ATwil_details_FeatureStateCache@@XZ
 */

bool __fastcall UndockedSearchAppExperienceManager::DetectUnresponsiveProcess(
        UndockedSearchAppExperienceManager *this,
        HWND a2)
{
  UINT uTimeout; // ebx
  UndockedSearchAppExperienceManager *v5; // [rsp+50h] [rbp+8h] BYREF
  ULONG_PTR dwResult; // [rsp+60h] [rbp+18h] BYREF

  v5 = this;
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_61883920>::GetCachedVariantState(this, (__int64)&v5);
  uTimeout = HIDWORD(v5);
  LODWORD(v5) = HIDWORD(v5);
  SearchAppExperienceManagerTelemetry::UndockedSearchAppExperienceManager_LivenessCheck_TimeoutUsed<unsigned int const &>((int *)&v5);
  dwResult = 0LL;
  return SendMessageTimeoutW(a2, 0, 0LL, 0LL, 2u, uTimeout, &dwResult) == 0;
}

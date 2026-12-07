/*
 * XREFs of ?IsValidHwnd@CUndockedSearchAppExperienceManagerConfig@@UEAA_NPEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@PEAUHWND__@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$UndockedSearchAppExperienceManager_IsValidHwnd@HHH@SearchAppExperienceManagerTelemetry@@SAX$$QEAH00@Z
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_61846764@@@details@wil@@QEAA_NXZ
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_61883920@@@details@wil@@QEAA_NXZ
 *     ?WindowFromViewWrapper@ExperienceManagerUtils@@YAPEAUHWND__@@PEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@Z
 */

unsigned __int8 __fastcall CUndockedSearchAppExperienceManagerConfig::IsValidHwnd(
        CUndockedSearchAppExperienceManagerConfig *this,
        struct Windows::Internal::Shell::ViewManagerInterop::IViewWrapper *a2,
        HWND a3)
{
  int v5; // ebx
  struct Windows::Internal::Shell::ViewManagerInterop::IViewWrapper *v6; // rdx
  int v7; // esi
  unsigned __int8 v8; // di
  unsigned __int8 v9; // al
  struct Windows::Internal::Shell::ViewManagerInterop::IViewWrapper *v11; // rdx
  int v12; // [rsp+20h] [rbp-18h] BYREF
  int v13[5]; // [rsp+24h] [rbp-14h] BYREF
  int v14; // [rsp+58h] [rbp+20h] BYREF

  v5 = 0;
  if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_61846764>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_61846764>::GetImpl'::`2'::impl) )
  {
    if ( !a2 )
    {
      v9 = 0;
      v8 = 0;
      v5 = 1;
      goto LABEL_11;
    }
    if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_61883920>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_61883920>::GetImpl'::`2'::impl)
      && a3
      || (a3 = (HWND)ExperienceManagerUtils::WindowFromViewWrapper(a2, v6)) != 0LL )
    {
      v7 = 0;
      if ( IsWindow(a3) )
      {
        v8 = 1;
        v9 = 1;
        goto LABEL_11;
      }
    }
    else
    {
      v7 = 1;
    }
    v8 = 0;
    v9 = 1;
    v5 = v7;
LABEL_11:
    v14 = v8;
    v13[0] = v9;
    v12 = v5;
    SearchAppExperienceManagerTelemetry::UndockedSearchAppExperienceManager_IsValidHwnd<int,int,int>(v13, &v12, &v14);
    return v8;
  }
  return a2
      && (wil::details::FeatureImpl<__WilFeatureTraits_Feature_61883920>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_61883920>::GetImpl'::`2'::impl)
       && a3
       || (a3 = (HWND)ExperienceManagerUtils::WindowFromViewWrapper(a2, v11)) != 0LL)
      && IsWindow(a3);
}

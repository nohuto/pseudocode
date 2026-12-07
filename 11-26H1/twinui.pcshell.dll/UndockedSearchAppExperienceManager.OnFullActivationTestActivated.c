/*
 * XREFs of ?OnFullActivationTestActivated@UndockedSearchAppExperienceManager@@AEAAXG@Z
 * Callers:
 *     ?OnMessageHandler@UndockedSearchAppExperienceManager@@AEAAJI_K_J@Z
 * Callees:
 *     ??$UndockedSearchAppExperienceManager_StaleActivationMessageDiscarded@AEBQEBGII@SearchAppExperienceManagerTelemetry@@SAXAEBQEBG$$QEAI1@Z
 *     ??B?$tip_test@V?$merged_data@U_tip_SearchHomeRenderTest@@U1@@details@tip2@@@tip2@@QEBA_NXZ
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_50573867@@@details@wil@@QEAA_NXZ
 *     ?CompleteFullActivationTest@UndockedSearchAppExperienceManager@@AEAAXXZ
 */

void __fastcall UndockedSearchAppExperienceManager::OnFullActivationTestActivated(
        UndockedSearchAppExperienceManager *this,
        unsigned __int16 a2)
{
  int v2; // edi
  int v4; // [rsp+40h] [rbp+18h] BYREF
  int v5; // [rsp+48h] [rbp+20h] BYREF

  v2 = a2;
  if ( !wil::details::FeatureImpl<__WilFeatureTraits_Feature_50573867>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_50573867>::GetImpl'::`2'::impl)
    || (_WORD)v2 == *((_WORD *)this + 428) )
  {
    if ( tip2::tip_test<tip2::details::merged_data<_tip_SearchHomeRenderTest,_tip_SearchHomeRenderTest>>::operator bool((__int64 *)this + 105) )
    {
      UndockedSearchAppExperienceManager::CompleteFullActivationTest(this);
    }
  }
  else
  {
    v4 = *((unsigned __int16 *)this + 428);
    v5 = v2;
    SearchAppExperienceManagerTelemetry::UndockedSearchAppExperienceManager_StaleActivationMessageDiscarded<unsigned short const * const &,unsigned int,unsigned int>(
      (const WCHAR **)&off_1807A38F0,
      &v5,
      &v4);
  }
}

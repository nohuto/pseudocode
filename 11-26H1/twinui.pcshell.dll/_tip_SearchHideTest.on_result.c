/*
 * XREFs of ?on_result@_tip_SearchHideTest@@QEAAXAEBUTipReportingInfo@@@Z
 * Callers:
 *     ?on_result@?$merged_data@U_tip_SearchHideTest@@U1@@details@tip2@@EEAAXAEBUTipReportingInfo@@@Z
 * Callees:
 *     ??$UndockedSearchExperienceManager_HideResult@AEA_NPEBGAEBG@UndockedSearchExperienceManagerTIPTelemetry@@SAXAEA_N$$QEAPEBGAEBG@Z
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_52754209@@@details@wil@@QEAA_NW4ReportingKind@3@@Z
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_61159592@@@details@wil@@QEAA_NXZ
 *     ?SearchHideTestResult@UndockedSearchExperienceManagerTIPTelemetry@@SAXEGIPEBG_N@Z
 */

void __fastcall _tip_SearchHideTest::on_result(_tip_SearchHideTest *this, const struct TipReportingInfo *a2)
{
  __int64 v4; // rcx
  const unsigned __int16 *v5; // r9
  char v6; // di
  const WCHAR *v7; // rax
  bool v8; // [rsp+50h] [rbp+18h] BYREF
  const WCHAR *v9; // [rsp+58h] [rbp+20h] BYREF

  if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_61159592>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_61159592>::GetImpl'::`2'::impl) )
  {
    v5 = (const unsigned __int16 *)((char *)this + 48);
    if ( *((_QWORD *)this + 9) > 7uLL )
    {
      v5 = *(const unsigned __int16 **)v5;
    }
    LOBYTE(v4) = *((_BYTE *)a2 + 40);
    UndockedSearchExperienceManagerTIPTelemetry::SearchHideTestResult(
      v4,
      *((_WORD *)a2 + 21),
      *((_DWORD *)a2 + 25),
      v5,
      *((_BYTE *)this + 16));
  }
  else
  {
    v6 = *((_BYTE *)a2 + 40);
    if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_52754209>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_52754209>::GetImpl'::`2'::impl)
      || (v6 & 0xFB) != 0 )
    {
      v8 = (unsigned __int8)(v6 - 1) <= 1u;
      v7 = (const WCHAR *)((char *)this + 48);
      if ( *((_QWORD *)this + 9) > 7uLL )
      {
        v7 = *(const WCHAR **)v7;
      }
      v9 = v7;
      UndockedSearchExperienceManagerTIPTelemetry::UndockedSearchExperienceManager_HideResult<bool &,unsigned short const *,unsigned short const &>(
        (char *)&v8,
        &v9,
        (unsigned __int16 *)a2 + 21);
    }
  }
}

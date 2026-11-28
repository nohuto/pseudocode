/*
 * XREFs of ??$Start@$$$V@ColorSetValue@PersonalizeSettingsTelemetry@@SA?AV01@XZ @ 0x18014F108
 * Callers:
 *     ?SetValue@ColorSetting_SuggestedColors@Personalization@SystemSettings@@UEAAJPEAUIPropertyValue@Foundation@Windows@@@Z @ 0x180150E90 (-SetValue@ColorSetting_SuggestedColors@Personalization@SystemSettings@@UEAAJPEAUIPropertyValue@F.c)
 * Callees:
 *     ??$?0$$$V@ColorSetValue@PersonalizeSettingsTelemetry@@AEAA@U?$integral_constant@D$0A@@wistd@@@Z @ 0x18014E624 (--$-0$$$V@ColorSetValue@PersonalizeSettingsTelemetry@@AEAA@U-$integral_constant@D$0A@@wistd@@@Z.c)
 */

struct wil::details::IFailureCallback *__fastcall PersonalizeSettingsTelemetry::ColorSetValue::Start<>(
        struct wil::details::IFailureCallback *a1,
        char a2)
{
  PersonalizeSettingsTelemetry::ColorSetValue::ColorSetValue(a1, a2);
  return a1;
}

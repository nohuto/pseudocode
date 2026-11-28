/*
 * XREFs of ??1ColorGetValue@PersonalizeSettingsTelemetry@@QEAA@XZ @ 0x18014F474
 * Callers:
 *     ?GetValue@ColorSetting_SuggestedColors@Personalization@SystemSettings@@UEAAJPEAPEAUIInspectable@@@Z @ 0x180150770 (-GetValue@ColorSetting_SuggestedColors@Personalization@SystemSettings@@UEAAJPEAPEAUIInspectable@.c)
 *     _SystemSettings::Personalization::ColorSetting_SuggestedColors::GetValue_::_1_::dtor$0 @ 0x180150848 (_SystemSettings--Personalization--ColorSetting_SuggestedColors--GetValue_--_1_--dtor$0.c)
 * Callees:
 *     ?Destroy@?$ActivityBase@$00$0EAAAAAAAAAAA@$04@wil@@IEAAXXZ @ 0x18008AAA0 (-Destroy@-$ActivityBase@$00$0EAAAAAAAAAAA@$04@wil@@IEAAXXZ.c)
 */

void __fastcall PersonalizeSettingsTelemetry::ColorGetValue::~ColorGetValue(
        PersonalizeSettingsTelemetry::ColorGetValue *this)
{
  *(_QWORD *)this = &PersonalizeSettingsTelemetry::ColorGetValue::`vftable';
  wil::ActivityBase<1,70368744177664,5>::Destroy((__int64)this);
  wil::ActivityBase<1,70368744177664,5>::~ActivityBase<1,70368744177664,5>((__int64)this);
}

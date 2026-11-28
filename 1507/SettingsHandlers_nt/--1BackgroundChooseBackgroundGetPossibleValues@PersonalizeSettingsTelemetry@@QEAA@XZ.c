/*
 * XREFs of ??1BackgroundChooseBackgroundGetPossibleValues@PersonalizeSettingsTelemetry@@QEAA@XZ @ 0x1801422F0
 * Callers:
 *     ?GetPossibleValues@BackgroundChooseBackground@Personalization@SystemSettings@@UEAAJPEAPEAUIInspectable@@@Z @ 0x180142E20 (-GetPossibleValues@BackgroundChooseBackground@Personalization@SystemSettings@@UEAAJPEAPEAUIInspe.c)
 *     _SystemSettings::Personalization::BackgroundChooseBackground::GetPossibleValues_::_1_::dtor$0 @ 0x18014314D (_SystemSettings--Personalization--BackgroundChooseBackground--GetPossibleValues_--_1_--dtor$0.c)
 * Callees:
 *     ?Destroy@?$ActivityBase@$00$0CAAAAAAAAAAA@$04@wil@@IEAAXXZ @ 0x1800BB1F0 (-Destroy@-$ActivityBase@$00$0CAAAAAAAAAAA@$04@wil@@IEAAXXZ.c)
 */

void __fastcall PersonalizeSettingsTelemetry::BackgroundChooseBackgroundGetPossibleValues::~BackgroundChooseBackgroundGetPossibleValues(
        PersonalizeSettingsTelemetry::BackgroundChooseBackgroundGetPossibleValues *this)
{
  *(_QWORD *)this = &PersonalizeSettingsTelemetry::BackgroundChooseBackgroundGetPossibleValues::`vftable';
  wil::ActivityBase<1,35184372088832,5>::Destroy((__int64)this);
  wil::ActivityBase<1,35184372088832,5>::~ActivityBase<1,35184372088832,5>((__int64)this);
}

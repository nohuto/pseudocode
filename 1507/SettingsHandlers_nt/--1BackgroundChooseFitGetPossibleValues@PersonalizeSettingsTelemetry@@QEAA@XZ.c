/*
 * XREFs of ??1BackgroundChooseFitGetPossibleValues@PersonalizeSettingsTelemetry@@QEAA@XZ @ 0x180142424
 * Callers:
 *     ?GetPossibleValues@BackgroundChooseFit@Personalization@SystemSettings@@UEAAJPEAPEAUIInspectable@@@Z @ 0x1801431A0 (-GetPossibleValues@BackgroundChooseFit@Personalization@SystemSettings@@UEAAJPEAPEAUIInspectable@.c)
 *     _SystemSettings::Personalization::BackgroundChooseFit::GetPossibleValues_::_1_::dtor$0 @ 0x1801434EE (_SystemSettings--Personalization--BackgroundChooseFit--GetPossibleValues_--_1_--dtor$0.c)
 * Callees:
 *     ?Destroy@?$ActivityBase@$00$0CAAAAAAAAAAA@$04@wil@@IEAAXXZ @ 0x1800BB1F0 (-Destroy@-$ActivityBase@$00$0CAAAAAAAAAAA@$04@wil@@IEAAXXZ.c)
 */

void __fastcall PersonalizeSettingsTelemetry::BackgroundChooseFitGetPossibleValues::~BackgroundChooseFitGetPossibleValues(
        PersonalizeSettingsTelemetry::BackgroundChooseFitGetPossibleValues *this)
{
  *(_QWORD *)this = &PersonalizeSettingsTelemetry::BackgroundChooseFitGetPossibleValues::`vftable';
  wil::ActivityBase<1,35184372088832,5>::Destroy((__int64)this);
  wil::ActivityBase<1,35184372088832,5>::~ActivityBase<1,35184372088832,5>((__int64)this);
}

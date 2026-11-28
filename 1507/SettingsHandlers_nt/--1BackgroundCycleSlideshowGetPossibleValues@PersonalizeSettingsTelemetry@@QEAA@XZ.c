/*
 * XREFs of ??1BackgroundCycleSlideshowGetPossibleValues@PersonalizeSettingsTelemetry@@QEAA@XZ @ 0x180142558
 * Callers:
 *     ?GetPossibleValues@BackgroundCycleSlideshow@Personalization@SystemSettings@@UEAAJPEAPEAUIInspectable@@@Z @ 0x180143540 (-GetPossibleValues@BackgroundCycleSlideshow@Personalization@SystemSettings@@UEAAJPEAPEAUIInspect.c)
 *     _SystemSettings::Personalization::BackgroundCycleSlideshow::GetPossibleValues_::_1_::dtor$0 @ 0x18014386D (_SystemSettings--Personalization--BackgroundCycleSlideshow--GetPossibleValues_--_1_--dtor$0.c)
 * Callees:
 *     ?Destroy@?$ActivityBase@$00$0CAAAAAAAAAAA@$04@wil@@IEAAXXZ @ 0x1800BB1F0 (-Destroy@-$ActivityBase@$00$0CAAAAAAAAAAA@$04@wil@@IEAAXXZ.c)
 */

void __fastcall PersonalizeSettingsTelemetry::BackgroundCycleSlideshowGetPossibleValues::~BackgroundCycleSlideshowGetPossibleValues(
        PersonalizeSettingsTelemetry::BackgroundCycleSlideshowGetPossibleValues *this)
{
  *(_QWORD *)this = &PersonalizeSettingsTelemetry::BackgroundCycleSlideshowGetPossibleValues::`vftable';
  wil::ActivityBase<1,35184372088832,5>::Destroy((__int64)this);
  wil::ActivityBase<1,35184372088832,5>::~ActivityBase<1,35184372088832,5>((__int64)this);
}

/*
 * XREFs of ??1SlideshowSourceManagerGetNamedValue@PersonalizeSettingsTelemetry@@QEAA@XZ @ 0x18015BE9C
 * Callers:
 *     ?GetNamedValue@CSlideshowSourceManager@Personalization@SystemSettings@@MEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x18015C960 (-GetNamedValue@CSlideshowSourceManager@Personalization@SystemSettings@@MEAAJPEAUHSTRING__@@PEAPE.c)
 *     _SystemSettings::Personalization::CSlideshowSourceManager::GetNamedValue_::_1_::dtor$0 @ 0x18015CBFC (_SystemSettings--Personalization--CSlideshowSourceManager--GetNamedValue_--_1_--dtor$0.c)
 * Callees:
 *     ?Destroy@?$ActivityBase@$00$0CAAAAAAAAAAA@$04@wil@@IEAAXXZ @ 0x1800BB1F0 (-Destroy@-$ActivityBase@$00$0CAAAAAAAAAAA@$04@wil@@IEAAXXZ.c)
 */

void __fastcall PersonalizeSettingsTelemetry::SlideshowSourceManagerGetNamedValue::~SlideshowSourceManagerGetNamedValue(
        PersonalizeSettingsTelemetry::SlideshowSourceManagerGetNamedValue *this)
{
  *(_QWORD *)this = &PersonalizeSettingsTelemetry::SlideshowSourceManagerGetNamedValue::`vftable';
  wil::ActivityBase<1,35184372088832,5>::Destroy((__int64)this);
  wil::ActivityBase<1,35184372088832,5>::~ActivityBase<1,35184372088832,5>((__int64)this);
}

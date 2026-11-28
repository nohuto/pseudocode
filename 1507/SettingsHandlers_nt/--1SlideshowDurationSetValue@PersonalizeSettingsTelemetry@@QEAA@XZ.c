/*
 * XREFs of ??1SlideshowDurationSetValue@PersonalizeSettingsTelemetry@@QEAA@XZ @ 0x18015BDEC
 * Callers:
 *     ?SetValue@CSlideshowDuration@Personalization@SystemSettings@@UEAAJPEAUHSTRING__@@PEAUIInspectable@@@Z @ 0x18015D7C0 (-SetValue@CSlideshowDuration@Personalization@SystemSettings@@UEAAJPEAUHSTRING__@@PEAUIInspectabl.c)
 * Callees:
 *     ?Destroy@?$ActivityBase@$00$0CAAAAAAAAAAA@$04@wil@@IEAAXXZ @ 0x1800BB1F0 (-Destroy@-$ActivityBase@$00$0CAAAAAAAAAAA@$04@wil@@IEAAXXZ.c)
 */

void __fastcall PersonalizeSettingsTelemetry::SlideshowDurationSetValue::~SlideshowDurationSetValue(
        PersonalizeSettingsTelemetry::SlideshowDurationSetValue *this)
{
  *(_QWORD *)this = &PersonalizeSettingsTelemetry::SlideshowDurationSetValue::`vftable';
  wil::ActivityBase<1,35184372088832,5>::Destroy((__int64)this);
  wil::ActivityBase<1,35184372088832,5>::~ActivityBase<1,35184372088832,5>((__int64)this);
}

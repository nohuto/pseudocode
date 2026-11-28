/*
 * XREFs of ??1SlideshowSourceManagerHandleNotification@PersonalizeSettingsTelemetry@@QEAA@XZ @ 0x18015BEC8
 * Callers:
 *     _SystemSettings::Personalization::CSlideshowSourceManager::HandleNotification_::_1_::dtor$0 @ 0x18015D2CF (_SystemSettings--Personalization--CSlideshowSourceManager--HandleNotification_--_1_--dtor$0.c)
 * Callees:
 *     ?Destroy@?$ActivityBase@$00$0CAAAAAAAAAAA@$04@wil@@IEAAXXZ @ 0x1800BB1F0 (-Destroy@-$ActivityBase@$00$0CAAAAAAAAAAA@$04@wil@@IEAAXXZ.c)
 */

void __fastcall PersonalizeSettingsTelemetry::SlideshowSourceManagerHandleNotification::~SlideshowSourceManagerHandleNotification(
        PersonalizeSettingsTelemetry::SlideshowSourceManagerHandleNotification *this)
{
  *(_QWORD *)this = &PersonalizeSettingsTelemetry::SlideshowSourceManagerHandleNotification::`vftable';
  wil::ActivityBase<1,35184372088832,5>::Destroy((__int64)this);
  wil::ActivityBase<1,35184372088832,5>::~ActivityBase<1,35184372088832,5>((__int64)this);
}

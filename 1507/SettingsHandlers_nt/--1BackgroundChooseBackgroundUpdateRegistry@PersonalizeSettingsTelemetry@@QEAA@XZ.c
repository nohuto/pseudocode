/*
 * XREFs of ??1BackgroundChooseBackgroundUpdateRegistry@PersonalizeSettingsTelemetry@@QEAA@XZ @ 0x1801423CC
 * Callers:
 *     ?UpdateRegistry@BackgroundChooseBackground@Personalization@SystemSettings@@AEAAJK@Z @ 0x18014A34C (-UpdateRegistry@BackgroundChooseBackground@Personalization@SystemSettings@@AEAAJK@Z.c)
 *     _SystemSettings::Personalization::BackgroundChooseBackground::UpdateRegistry_::_1_::dtor$0 @ 0x18014A59C (_SystemSettings--Personalization--BackgroundChooseBackground--UpdateRegistry_--_1_--dtor$0.c)
 * Callees:
 *     ?Destroy@?$ActivityBase@$00$0CAAAAAAAAAAA@$04@wil@@IEAAXXZ @ 0x1800BB1F0 (-Destroy@-$ActivityBase@$00$0CAAAAAAAAAAA@$04@wil@@IEAAXXZ.c)
 */

void __fastcall PersonalizeSettingsTelemetry::BackgroundChooseBackgroundUpdateRegistry::~BackgroundChooseBackgroundUpdateRegistry(
        PersonalizeSettingsTelemetry::BackgroundChooseBackgroundUpdateRegistry *this)
{
  *(_QWORD *)this = &PersonalizeSettingsTelemetry::BackgroundChooseBackgroundUpdateRegistry::`vftable';
  wil::ActivityBase<1,35184372088832,5>::Destroy((__int64)this);
  wil::ActivityBase<1,35184372088832,5>::~ActivityBase<1,35184372088832,5>((__int64)this);
}

/*
 * XREFs of ??1LaunchCplByExecutableActivity@HandlersBaseTelemetry@@QEAA@XZ @ 0x18014F5E4
 * Callers:
 *     ?Invoke@LaunchControlPanelSettingByExecutable@DataModel@SystemSettings@@MEAAJPEAUHWND__@@@Z @ 0x180150900 (-Invoke@LaunchControlPanelSettingByExecutable@DataModel@SystemSettings@@MEAAJPEAUHWND__@@@Z.c)
 *     _SystemSettings::DataModel::LaunchControlPanelSettingByExecutable::Invoke_::_1_::dtor$0 @ 0x1801509B0 (_SystemSettings--DataModel--LaunchControlPanelSettingByExecutable--Invoke_--_1_--dtor$0.c)
 * Callees:
 *     ?Destroy@?$ActivityBase@$00$0EAAAAAAAAAAA@$04@wil@@IEAAXXZ @ 0x18008AAA0 (-Destroy@-$ActivityBase@$00$0EAAAAAAAAAAA@$04@wil@@IEAAXXZ.c)
 */

void __fastcall HandlersBaseTelemetry::LaunchCplByExecutableActivity::~LaunchCplByExecutableActivity(
        HandlersBaseTelemetry::LaunchCplByExecutableActivity *this)
{
  *(_QWORD *)this = &HandlersBaseTelemetry::LaunchCplByExecutableActivity::`vftable';
  wil::ActivityBase<1,70368744177664,5>::Destroy((__int64)this);
  wil::ActivityBase<1,70368744177664,5>::~ActivityBase<1,70368744177664,5>((__int64)this);
}

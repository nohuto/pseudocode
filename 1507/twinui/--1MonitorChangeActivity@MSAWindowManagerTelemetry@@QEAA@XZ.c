/*
 * XREFs of ??1MonitorChangeActivity@MSAWindowManagerTelemetry@@QEAA@XZ @ 0x18037CAD4
 * Callers:
 *     ?DisplaySettingsChange@MsaWindowManagerImpl@@UEAAJPEAUIImmersiveMonitor@@W4IMMERSIVE_MONITOR_DISPLAY_CHANGE_FLAGS@@@Z @ 0x180130EC0 (-DisplaySettingsChange@MsaWindowManagerImpl@@UEAAJPEAUIImmersiveMonitor@@W4IMMERSIVE_MONITOR_DIS.c)
 *     _MsaWindowManagerImpl::DisplaySettingsChange_::_1_::dtor$0 @ 0x18016718D (_MsaWindowManagerImpl--DisplaySettingsChange_--_1_--dtor$0.c)
 * Callees:
 *     ?Destroy@?$ActivityBase@$00$0CAAAAAAAAAAA@$04@wil@@IEAAXXZ @ 0x18006B78C (-Destroy@-$ActivityBase@$00$0CAAAAAAAAAAA@$04@wil@@IEAAXXZ.c)
 */

void __fastcall MSAWindowManagerTelemetry::MonitorChangeActivity::~MonitorChangeActivity(
        volatile signed __int32 **this)
{
  *this = (volatile signed __int32 *)&MSAWindowManagerTelemetry::MonitorChangeActivity::`vftable';
  wil::ActivityBase<1,35184372088832,5>::Destroy(this);
  wil::ActivityBase<1,35184372088832,5>::~ActivityBase<1,35184372088832,5>((__int64)this);
}

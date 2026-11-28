/*
 * XREFs of ??1ShowConnectToWirelessDisplay@CDisplaySettingsTelemetry@DisplaySettingsTelemetry@@QEAA@XZ @ 0x1800B8A6C
 * Callers:
 *     _lambda_10f2b037cc456c50016593208b588a09_::__lambda_10f2b037cc456c50016593208b588a09_ @ 0x1800B7BD4 (_lambda_10f2b037cc456c50016593208b588a09_--__lambda_10f2b037cc456c50016593208b588a09_.c)
 *     ??_G?$CTaskWrapper@V_lambda_10f2b037cc456c50016593208b588a09_@@@ComTaskPool@Internal@Windows@@UEAAPEAXI@Z @ 0x1800B9130 (--_G-$CTaskWrapper@V_lambda_10f2b037cc456c50016593208b588a09_@@@ComTaskPool@Internal@Windows@@UE.c)
 *     ?ConnectWireless@CDisplayDataSingleton@@QEAAXPEAUHWND__@@@Z @ 0x1800BA138 (-ConnectWireless@CDisplayDataSingleton@@QEAAXPEAUHWND__@@@Z.c)
 *     _CDisplayDataSingleton::ConnectWireless_::_1_::dtor$0 @ 0x1800BA1F8 (_CDisplayDataSingleton--ConnectWireless_--_1_--dtor$0.c)
 * Callees:
 *     ?Destroy@?$ActivityBase@$00$0CAAAAAAAAAAA@$04@wil@@IEAAXXZ @ 0x1800BB1F0 (-Destroy@-$ActivityBase@$00$0CAAAAAAAAAAA@$04@wil@@IEAAXXZ.c)
 */

void __fastcall DisplaySettingsTelemetry::CDisplaySettingsTelemetry::ShowConnectToWirelessDisplay::~ShowConnectToWirelessDisplay(
        DisplaySettingsTelemetry::CDisplaySettingsTelemetry::ShowConnectToWirelessDisplay *this)
{
  *(_QWORD *)this = &DisplaySettingsTelemetry::CDisplaySettingsTelemetry::ShowConnectToWirelessDisplay::`vftable';
  wil::ActivityBase<1,35184372088832,5>::Destroy();
  wil::ActivityBase<1,35184372088832,5>::~ActivityBase<1,35184372088832,5>((__int64)this);
}

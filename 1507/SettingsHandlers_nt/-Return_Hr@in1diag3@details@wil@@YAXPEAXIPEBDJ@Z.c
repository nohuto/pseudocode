/*
 * XREFs of ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800C0EE8
 * Callers:
 *     ?Invoke@LaunchControlPanelSettingByName@DataModel@SystemSettings@@MEAAJPEAUHWND__@@@Z @ 0x1800BF190 (-Invoke@LaunchControlPanelSettingByName@DataModel@SystemSettings@@MEAAJPEAUHWND__@@@Z.c)
 *     ?Invoke@LaunchControlPanelSettingByExecutable@DataModel@SystemSettings@@MEAAJPEAUHWND__@@@Z @ 0x180150900 (-Invoke@LaunchControlPanelSettingByExecutable@DataModel@SystemSettings@@MEAAJPEAUHWND__@@@Z.c)
 *     ?get_Description@LockScreenOverlayEnabled@Personalization@SystemSettings@@UEAAJPEAPEAUHSTRING__@@@Z @ 0x180158F10 (-get_Description@LockScreenOverlayEnabled@Personalization@SystemSettings@@UEAAJPEAPEAUHSTRING__@.c)
 *     _SystemSettings::PenSettings::CDevicesPenSetHandednessConfiguration::GetValue_::_1_::catch$0 @ 0x1801828E8 (_SystemSettings--PenSettings--CDevicesPenSetHandednessConfiguration--GetValue_--_1_--catch$0.c)
 *     _SystemSettings::PenSettings::CDevicesPenSetHandednessConfiguration::SetValue_::_1_::catch$0 @ 0x180182E0E (_SystemSettings--PenSettings--CDevicesPenSetHandednessConfiguration--SetValue_--_1_--catch$0.c)
 *     _LaunchCloudExperienceHost_::_1_::catch$0 @ 0x180188F8C (_LaunchCloudExperienceHost_--_1_--catch$0.c)
 *     _LaunchCloudExperienceHostAsyncWithCallback__lambda_154d20dadaf95b2c5ddcaf76ae41c2f9____::_1_::catch$0 @ 0x1801B8B45 (_LaunchCloudExperienceHostAsyncWithCallback__lambda_154d20dadaf95b2c5ddcaf76ae41c2f9____--_1_--c.c)
 *     _LaunchCloudExperienceHostAsyncWithCallback__lambda_e2db3734cd88bc0c35477ea0c031ff6c____::_1_::catch$0 @ 0x1801B8C61 (_LaunchCloudExperienceHostAsyncWithCallback__lambda_e2db3734cd88bc0c35477ea0c031ff6c____--_1_--c.c)
 *     _lambda_63cb72c57790635ad1abe013bf6503f8_::operator() @ 0x1802507FC (_lambda_63cb72c57790635ad1abe013bf6503f8_--operator().c)
 * Callees:
 *     ?ReportFailure_Hr@details@wil@@YAXPEAXIPEBD110W4FailureType@2@J@Z @ 0x1800242C0 (-ReportFailure_Hr@details@wil@@YAXPEAXIPEBD110W4FailureType@2@J@Z.c)
 */

void __fastcall wil::details::in1diag3::Return_Hr(wil::details::in1diag3 *this, __int64 a2, __int64 a3, const char *a4)
{
  __int64 retaddr; // [rsp+48h] [rbp+0h]

  wil::details::ReportFailure_Hr((__int64)this, a2, a3, 0LL, 0LL, retaddr, 1, (unsigned int)a4);
}

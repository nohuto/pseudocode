/*
 * XREFs of ??1?$ComPtr@VDisplayRotationLockSetting@DataModel@SystemSettings@@@WRL@Microsoft@@QEAA@XZ @ 0x1800B7C48
 * Callers:
 *     _Microsoft::WRL::Details::Make_SystemSettings::DataModel::CDisplayAutoBrightness__::_1_::dtor$0 @ 0x1800B4C64 (_Microsoft--WRL--Details--Make_SystemSettings--DataModel--CDisplayAutoBrightness__--_1_--dtor$0.c)
 *     _Microsoft::WRL::Details::Make_SystemSettings::DataModel::CDisplayBrightness__::_1_::dtor$0 @ 0x1800B4D44 (_Microsoft--WRL--Details--Make_SystemSettings--DataModel--CDisplayBrightness__--_1_--dtor$0.c)
 *     _Microsoft::WRL::Details::Make_SystemSettings::DataModel::DisplayDPIOverride__::_1_::dtor$0 @ 0x1800B5A94 (_Microsoft--WRL--Details--Make_SystemSettings--DataModel--DisplayDPIOverride__--_1_--dtor$0.c)
 *     _Microsoft::WRL::Details::Make_SystemSettings::DataModel::DisplayPendingWin8DpiChangeWarning__::_1_::dtor$0 @ 0x1800B5C68 (_Microsoft--WRL--Details--Make_SystemSettings--DataModel--DisplayPendingWin8DpiChangeWarning__--.c)
 *     _SystemSettings::DataModel::CDisplayAutoBrightness::CreateInstance_::_1_::dtor$0 @ 0x1800BA57A (_SystemSettings--DataModel--CDisplayAutoBrightness--CreateInstance_--_1_--dtor$0.c)
 *     _SystemSettings::DataModel::CDisplayBrightness::CreateInstance_::_1_::dtor$0 @ 0x1800BA61A (_SystemSettings--DataModel--CDisplayBrightness--CreateInstance_--_1_--dtor$0.c)
 *     _SystemSettings::DataModel::DisplayDPIOverride::CreateInstance_::_1_::dtor$0 @ 0x1800BAEAA (_SystemSettings--DataModel--DisplayDPIOverride--CreateInstance_--_1_--dtor$0.c)
 *     _SystemSettings::DataModel::DisplayPendingWin8DpiChangeWarning::CreateInstance_::_1_::dtor$0 @ 0x1800BB01A (_SystemSettings--DataModel--DisplayPendingWin8DpiChangeWarning--CreateInstance_--_1_--dtor$0.c)
 *     _Microsoft::WRL::Details::Make_SystemSettings::DataModel::DisplayRotationLockQuickAction__::_1_::dtor$0 @ 0x1800C81D0 (_Microsoft--WRL--Details--Make_SystemSettings--DataModel--DisplayRotationLockQuickAction__--_1_-.c)
 *     _Microsoft::WRL::Details::Make_SystemSettings::DataModel::DisplayRotationLockSetting__::_1_::dtor$0 @ 0x1800C82B0 (_Microsoft--WRL--Details--Make_SystemSettings--DataModel--DisplayRotationLockSetting__--_1_--dto.c)
 *     _SystemSettings::DataModel::DisplayRotationLockQuickAction::CreateInstance_::_1_::dtor$0 @ 0x1800C87FA (_SystemSettings--DataModel--DisplayRotationLockQuickAction--CreateInstance_--_1_--dtor$0.c)
 *     _SystemSettings::DataModel::DisplayRotationLockSetting::CreateInstance_::_1_::dtor$0 @ 0x1800C889A (_SystemSettings--DataModel--DisplayRotationLockSetting--CreateInstance_--_1_--dtor$0.c)
 * Callees:
 *     ?Release@?$RuntimeClass@U?$InterfaceList@UISettingItem@DataModel@SystemSettings@@U?$InterfaceList@UISettingItemTelemetry@DataModel@SystemSettings@@U?$InterfaceList@VFtmBase@WRL@Microsoft@@VNil@Details@23@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$00@34@$00$00$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x1800182D0 (-Release@-$RuntimeClass@U-$InterfaceList@UISettingItem@DataModel@SystemSettings@@U-_ea_1800182D0.c)
 */

volatile signed __int64 *__fastcall Microsoft::WRL::ComPtr<SystemSettings::DataModel::DisplayRotationLockSetting>::~ComPtr<SystemSettings::DataModel::DisplayRotationLockSetting>(
        volatile signed __int64 **a1)
{
  volatile signed __int64 *result; // rax

  result = *a1;
  if ( *a1 )
  {
    *a1 = 0LL;
    return (volatile signed __int64 *)Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<SystemSettings::DataModel::ISettingItem,Microsoft::WRL::Details::InterfaceList<SystemSettings::DataModel::ISettingItemTelemetry,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>>>,Microsoft::WRL::RuntimeClassFlags<1>,1,1,0>::Release(result);
  }
  return result;
}

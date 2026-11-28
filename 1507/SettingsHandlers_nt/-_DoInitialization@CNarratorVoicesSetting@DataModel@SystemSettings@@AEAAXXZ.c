/*
 * XREFs of ?_DoInitialization@CNarratorVoicesSetting@DataModel@SystemSettings@@AEAAXXZ @ 0x180033F74
 * Callers:
 *     ?GetPossibleValues@CNarratorVoicesSetting@DataModel@SystemSettings@@MEAAJPEAPEAUIInspectable@@@Z @ 0x180032EB0 (-GetPossibleValues@CNarratorVoicesSetting@DataModel@SystemSettings@@MEAAJPEAPEAUIInspectable@@@Z.c)
 *     ?GetValue@CNarratorVoicesSetting@DataModel@SystemSettings@@MEAAJPEAPEAUIInspectable@@@Z @ 0x1800332A0 (-GetValue@CNarratorVoicesSetting@DataModel@SystemSettings@@MEAAJPEAPEAUIInspectable@@@Z.c)
 *     ?SetValue@CNarratorVoicesSetting@DataModel@SystemSettings@@MEAAJPEAUHSTRING__@@@Z @ 0x1800339D0 (-SetValue@CNarratorVoicesSetting@DataModel@SystemSettings@@MEAAJPEAUHSTRING__@@@Z.c)
 *     ?get_IsEnabled@CNarratorVoicesSetting@DataModel@SystemSettings@@UEAAJPEAE@Z @ 0x1800349D0 (-get_IsEnabled@CNarratorVoicesSetting@DataModel@SystemSettings@@UEAAJPEAE@Z.c)
 *     ?get_IsUpdating@CNarratorVoicesSetting@DataModel@SystemSettings@@UEAAJPEAE@Z @ 0x180034A40 (-get_IsUpdating@CNarratorVoicesSetting@DataModel@SystemSettings@@UEAAJPEAE@Z.c)
 * Callees:
 *     ?_Add_vtordisp2@?$basic_ios@GU?$char_traits@G@std@@@std@@UEAAXXZ @ 0x18000D550 (-_Add_vtordisp2@-$basic_ios@GU-$char_traits@G@std@@@std@@UEAAXXZ.c)
 *     WPP_SF_ @ 0x180034AA0 (WPP_SF_.c)
 *     ?Register@?$CSingletonHelper@PEAVTrayScaInfo@NotificationsDataModel@SystemSettings@@@DataModel@SystemSettings@@QEAAXPEAVCCallback@123@@Z @ 0x1801AD42C (-Register@-$CSingletonHelper@PEAVTrayScaInfo@NotificationsDataModel@SystemSettings@@@DataModel@S.c)
 */

void __fastcall SystemSettings::DataModel::CNarratorVoicesSetting::_DoInitialization(
        SystemSettings::DataModel::CNarratorVoicesSetting *this)
{
  if ( !_InterlockedExchange((volatile __int32 *)this + 56, 1) )
  {
    if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0 )
      WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 20LL, &WPP_2ba3ac10d789ca5f1761bbb20d2aaf3c_Traceguids);
    SystemSettings::DataModel::CSingletonHelper<SystemSettings::NotificationsDataModel::TrayScaInfo *>::Register(*(void **)(*((_QWORD *)this + 8) + 16LL));
    (*(void (__fastcall **)(SystemSettings::DataModel::CNarratorVoicesSetting *, SystemSettings::DataModel::CNarratorVoicesSetting *))(*(_QWORD *)this + 280LL))(
      this,
      this);
    if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0 )
      WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 21LL, &WPP_2ba3ac10d789ca5f1761bbb20d2aaf3c_Traceguids);
  }
}

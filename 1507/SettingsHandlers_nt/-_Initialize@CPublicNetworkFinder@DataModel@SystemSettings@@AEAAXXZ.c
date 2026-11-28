/*
 * XREFs of ?_Initialize@CPublicNetworkFinder@DataModel@SystemSettings@@AEAAXXZ @ 0x18006B324
 * Callers:
 *     ?GetValue@CPublicNetworkFinder@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x18006A650 (-GetValue@CPublicNetworkFinder@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable.c)
 *     ?HandleNotification@CPublicNetworkFinder@DataModel@SystemSettings@@EEAAXK@Z @ 0x18006A770 (-HandleNotification@CPublicNetworkFinder@DataModel@SystemSettings@@EEAAXK@Z.c)
 *     ?HandleNotification@CPublicNetworkFinder@DataModel@SystemSettings@@EEAAXUListenerCallbackEventData@23@@Z @ 0x18006A790 (-HandleNotification@CPublicNetworkFinder@DataModel@SystemSettings@@EEAAXUListenerCallbackEventDa.c)
 *     ?get_Description@CPublicNetworkFinder@DataModel@SystemSettings@@UEAAJPEAPEAUHSTRING__@@@Z @ 0x18006B5A0 (-get_Description@CPublicNetworkFinder@DataModel@SystemSettings@@UEAAJPEAPEAUHSTRING__@@@Z.c)
 *     ?get_IsApplicable@CPublicNetworkFinder@DataModel@SystemSettings@@UEAAJPEAE@Z @ 0x18006B6F0 (-get_IsApplicable@CPublicNetworkFinder@DataModel@SystemSettings@@UEAAJPEAE@Z.c)
 * Callees:
 *     ?Register@?$CSingletonHelper@K@DataModel@SystemSettings@@QEAAXPEAVCCallback@123@@Z @ 0x1800034D0 (-Register@-$CSingletonHelper@K@DataModel@SystemSettings@@QEAAXPEAVCCallback@123@@Z.c)
 *     ?OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z @ 0x180005B00 (-OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z.c)
 *     ?_IsNetworkPublic@CPublicNetworkFinder@DataModel@SystemSettings@@AEBA_NW4_WCM_MEDIA_TYPE@@@Z @ 0x18006B414 (-_IsNetworkPublic@CPublicNetworkFinder@DataModel@SystemSettings@@AEBA_NW4_WCM_MEDIA_TYPE@@@Z.c)
 *     WPP_SF_ll @ 0x18006B830 (WPP_SF_ll.c)
 *     ?Register@?$CSingletonHelper@W4ProfileHelperNotificationType@DataModel@SystemSettings@@@DataModel@SystemSettings@@QEAAXPEAVCCallback@123@@Z @ 0x18013B250 (-Register@-$CSingletonHelper@W4ProfileHelperNotificationType@DataModel@SystemSettings@@@DataMode.c)
 */

void __fastcall SystemSettings::DataModel::CPublicNetworkFinder::_Initialize(
        SystemSettings::DataModel::CPublicNetworkFinder *this)
{
  bool v2; // zf
  __int64 v3; // rdx
  __int64 v4; // r8

  if ( !*((_BYTE *)this + 248) )
  {
    v2 = *((_BYTE *)this + 264) == 0;
    *((_BYTE *)this + 248) = 1;
    if ( v2 )
    {
      *((_BYTE *)this + 264) = 1;
      SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::DataModel::ProfileHelperNotificationType>::Register(*((void **)this + 32));
      SystemSettings::DataModel::CSingletonHelper<unsigned long>::Register(
        (char *)&SystemSettings::DataModel::CNetworkSharingNotifier::s_networkSharingNotifier,
        (__int64)this + 32);
    }
    *((_BYTE *)this + 265) = SystemSettings::DataModel::CPublicNetworkFinder::_IsNetworkPublic(this, 2LL);
    *((_BYTE *)this + 266) = SystemSettings::DataModel::CPublicNetworkFinder::_IsNetworkPublic(this, 1LL);
    SystemSettings::DataModel::CSettingBase::OnValueChanged((RTL_SRWLOCK *)this + 8, (const WCHAR *)&stru_1802D6DB8);
    SystemSettings::DataModel::CSettingBase::OnValueChanged((RTL_SRWLOCK *)this + 8, (const WCHAR *)L"IsApplicable");
    SystemSettings::DataModel::CSettingBase::OnValueChanged((RTL_SRWLOCK *)this + 8, L"Description");
    if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0 )
      WPP_SF_ll(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        v3,
        v4,
        *((unsigned __int8 *)this + 265),
        *((unsigned __int8 *)this + 266));
  }
}

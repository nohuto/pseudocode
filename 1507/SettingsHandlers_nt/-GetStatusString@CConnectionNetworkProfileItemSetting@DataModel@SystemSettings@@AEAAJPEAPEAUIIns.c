/*
 * XREFs of ?GetStatusString@CConnectionNetworkProfileItemSetting@DataModel@SystemSettings@@AEAAJPEAPEAUIInspectable@@@Z @ 0x18008E878
 * Callers:
 *     ?GetProperty@CConnectionNetworkProfileItemSetting@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x18008D2C0 (-GetProperty@CConnectionNetworkProfileItemSetting@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@.c)
 * Callees:
 *     ?GetResourceStringValue@DataModel@SystemSettings@@YAJPEBGPEAPEAUIInspectable@@@Z @ 0x180021690 (-GetResourceStringValue@DataModel@SystemSettings@@YAJPEBGPEAPEAUIInspectable@@@Z.c)
 *     ?GetFriendSharingState@WiFiSenseSingleton@DataModel@SystemSettings@@QEAA_NXZ @ 0x18008C88C (-GetFriendSharingState@WiFiSenseSingleton@DataModel@SystemSettings@@QEAA_NXZ.c)
 *     ?GetInstance@WiFiSenseSingleton@DataModel@SystemSettings@@SAAEAV123@XZ @ 0x18008CB58 (-GetInstance@WiFiSenseSingleton@DataModel@SystemSettings@@SAAEAV123@XZ.c)
 *     ?IsFriendSharingAllowed@WiFiSenseSingleton@DataModel@SystemSettings@@QEAA_NXZ @ 0x180090964 (-IsFriendSharingAllowed@WiFiSenseSingleton@DataModel@SystemSettings@@QEAA_NXZ.c)
 */

__int64 __fastcall SystemSettings::DataModel::CConnectionNetworkProfileItemSetting::GetStatusString(
        SystemSettings::DataModel::CConnectionNetworkProfileItemSetting *this,
        struct IInspectable **a2)
{
  unsigned int v4; // ebx
  SystemSettings::DataModel::WiFiSenseSingleton *Instance; // rax
  SystemSettings::DataModel::WiFiSenseSingleton *v6; // rax
  struct IInspectable **v7; // r8
  int v8; // ecx
  int v9; // ecx
  wchar_t *v10; // rcx

  v4 = 0;
  if ( *((_QWORD *)SystemSettings::DataModel::WiFiSenseSingleton::GetInstance() + 21) )
  {
    Instance = SystemSettings::DataModel::WiFiSenseSingleton::GetInstance();
    if ( SystemSettings::DataModel::WiFiSenseSingleton::IsFriendSharingAllowed(Instance) )
    {
      v6 = SystemSettings::DataModel::WiFiSenseSingleton::GetInstance();
      if ( SystemSettings::DataModel::WiFiSenseSingleton::GetFriendSharingState(v6) )
      {
        v8 = *((_DWORD *)this + 68);
        if ( !v8 )
        {
          v10 = L"SystemSettings_Connections_Profile_Status_FriendSharing_CantShare";
          return (unsigned int)SystemSettings::DataModel::GetResourceStringValue(
                                 (SystemSettings::DataModel *)v10,
                                 a2,
                                 v7);
        }
        v9 = v8 - 1;
        if ( !v9 )
        {
          v10 = L"SystemSettings_Connections_Profile_Status_FriendSharing_Shared";
          return (unsigned int)SystemSettings::DataModel::GetResourceStringValue(
                                 (SystemSettings::DataModel *)v10,
                                 a2,
                                 v7);
        }
        if ( v9 == 1 )
        {
          v10 = L"SystemSettings_Connections_Profile_Status_FriendSharing_NotShared";
          return (unsigned int)SystemSettings::DataModel::GetResourceStringValue(
                                 (SystemSettings::DataModel *)v10,
                                 a2,
                                 v7);
        }
      }
    }
  }
  return v4;
}

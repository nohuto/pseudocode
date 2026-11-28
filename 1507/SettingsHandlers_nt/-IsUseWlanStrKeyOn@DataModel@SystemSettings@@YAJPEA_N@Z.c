/*
 * XREFs of ?IsUseWlanStrKeyOn@DataModel@SystemSettings@@YAJPEA_N@Z @ 0x180090CFC
 * Callers:
 *     ??0CConnectionShareNetworkProfileSetting@DataModel@SystemSettings@@QEAA@XZ @ 0x180086CF4 (--0CConnectionShareNetworkProfileSetting@DataModel@SystemSettings@@QEAA@XZ.c)
 *     ??0WiFiRandomizationDescription@DataModel@SystemSettings@@QEAA@XZ @ 0x180086F64 (--0WiFiRandomizationDescription@DataModel@SystemSettings@@QEAA@XZ.c)
 *     ??0WiFiSenseConnectSetting@DataModel@SystemSettings@@QEAA@XZ @ 0x180087110 (--0WiFiSenseConnectSetting@DataModel@SystemSettings@@QEAA@XZ.c)
 *     ??0WiFiSenseDescription@DataModel@SystemSettings@@QEAA@XZ @ 0x1800872FC (--0WiFiSenseDescription@DataModel@SystemSettings@@QEAA@XZ.c)
 *     ??0WiFiSenseFriendSharingDescription@DataModel@SystemSettings@@QEAA@XZ @ 0x180087494 (--0WiFiSenseFriendSharingDescription@DataModel@SystemSettings@@QEAA@XZ.c)
 *     ??0WiFiSenseSocialNetworkSetting@DataModel@SystemSettings@@QEAA@PEAUIWiFiSocialNetwork@@@Z @ 0x1800879F0 (--0WiFiSenseSocialNetworkSetting@DataModel@SystemSettings@@QEAA@PEAUIWiFiSocialNetwork@@@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall SystemSettings::DataModel::IsUseWlanStrKeyOn(SystemSettings::DataModel *this, bool *a2)
{
  int v4; // [rsp+50h] [rbp+8h] BYREF
  DWORD v5; // [rsp+58h] [rbp+10h] BYREF

  v4 = 0;
  *(_BYTE *)this = 0;
  v5 = 4;
  if ( !RegGetValueW(
          HKEY_LOCAL_MACHINE,
          L"Software\\Microsoft\\Windows\\CurrentVersion\\Control Panel\\Settings\\Network",
          L"WiFiToWlan",
          0x10u,
          0LL,
          &v4,
          &v5)
    && v4 == 1 )
  {
    *(_BYTE *)this = 1;
  }
  return 0LL;
}

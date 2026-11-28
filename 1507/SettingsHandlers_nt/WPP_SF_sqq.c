/*
 * XREFs of WPP_SF_sqq @ 0x1800765D4
 * Callers:
 *     ?GetValueString@CInternetSharingStationInfo@DataModel@SystemSettings@@UEAAJPEAPEAUHSTRING__@@@Z @ 0x1800703D0 (-GetValueString@CInternetSharingStationInfo@DataModel@SystemSettings@@UEAAJPEAPEAUHSTRING__@@@Z.c)
 *     ?SetTetheringStateAsync@CInternetSharingSingleton@DataModel@SystemSettings@@QEAAJW4_TETHERING_SHARING_STATE@@@Z @ 0x180073468 (-SetTetheringStateAsync@CInternetSharingSingleton@DataModel@SystemSettings@@QEAAJW4_TETHERING_SH.c)
 *     ?CreateInstance@CConnectionShareNetworkProfileSetting@DataModel@SystemSettings@@SAJPEAVCConnectionNetworkProfileItemSetting@23@PEAPEAV123@@Z @ 0x18008A144 (-CreateInstance@CConnectionShareNetworkProfileSetting@DataModel@SystemSettings@@SAJPEAVCConnecti.c)
 *     ?CreateInstance@WiFiSenseSocialNetworkSetting@DataModel@SystemSettings@@SAJPEAUIWiFiSocialNetwork@@PEAPEAV123@@Z @ 0x18008A8B4 (-CreateInstance@WiFiSenseSocialNetworkSetting@DataModel@SystemSettings@@SAJPEAUIWiFiSocialNetwor.c)
 *     ?FreeProfileList@CNetworkProfileHelperSingleton@DataModel@SystemSettings@@QEAAXPEAUPROFILE_INFO@23@@Z @ 0x18008C3FC (-FreeProfileList@CNetworkProfileHelperSingleton@DataModel@SystemSettings@@QEAAXPEAUPROFILE_INFO@.c)
 *     ?get_Description@CConnectionForgetNetworkProfileSetting@DataModel@SystemSettings@@UEAAJPEAPEAUHSTRING__@@@Z @ 0x180097200 (-get_Description@CConnectionForgetNetworkProfileSetting@DataModel@SystemSettings@@UEAAJPEAPEAUHS.c)
 *     ?get_Description@CConnectionNetworkProfilesPageErrorSetting@DataModel@SystemSettings@@UEAAJPEAPEAUHSTRING__@@@Z @ 0x180097440 (-get_Description@CConnectionNetworkProfilesPageErrorSetting@DataModel@SystemSettings@@UEAAJPEAPE.c)
 *     ?get_Description@CConnectionShareNetworkProfileSetting@DataModel@SystemSettings@@UEAAJPEAPEAUHSTRING__@@@Z @ 0x180097680 (-get_Description@CConnectionShareNetworkProfileSetting@DataModel@SystemSettings@@UEAAJPEAPEAUHST.c)
 *     ?get_Id@CConnectionForgetNetworkProfileSetting@DataModel@SystemSettings@@UEAAJPEAPEAUHSTRING__@@@Z @ 0x180097BE0 (-get_Id@CConnectionForgetNetworkProfileSetting@DataModel@SystemSettings@@UEAAJPEAPEAUHSTRING__@@.c)
 *     ?get_Id@CConnectionNetworkProfileItemSetting@DataModel@SystemSettings@@UEAAJPEAPEAUHSTRING__@@@Z @ 0x180097E20 (-get_Id@CConnectionNetworkProfileItemSetting@DataModel@SystemSettings@@UEAAJPEAPEAUHSTRING__@@@Z.c)
 *     ?get_Id@CConnectionShareNetworkProfileSetting@DataModel@SystemSettings@@UEAAJPEAPEAUHSTRING__@@@Z @ 0x1800980D0 (-get_Id@CConnectionShareNetworkProfileSetting@DataModel@SystemSettings@@UEAAJPEAPEAUHSTRING__@@@.c)
 *     ?get_Id@WiFiSenseSocialNetworkSetting@DataModel@SystemSettings@@MEAAJPEAPEAUHSTRING__@@@Z @ 0x180098310 (-get_Id@WiFiSenseSocialNetworkSetting@DataModel@SystemSettings@@MEAAJPEAPEAUHSTRING__@@@Z.c)
 *     ?get_IsApplicable@CConnectionNetworkProfilesPageErrorSetting@DataModel@SystemSettings@@UEAAJPEAE@Z @ 0x180098770 (-get_IsApplicable@CConnectionNetworkProfilesPageErrorSetting@DataModel@SystemSettings@@UEAAJPEAE.c)
 *     ?InsertApp@CPackageInfo@StorageSenseHandlers@SystemSettings@@QEAAJPEAVCAppInfo@23@@Z @ 0x1802380EC (-InsertApp@CPackageInfo@StorageSenseHandlers@SystemSettings@@QEAAJPEAVCAppInfo@23@@Z.c)
 * Callees:
 *     <none>
 */

ULONG WPP_SF_sqq(TRACEHANDLE a1, USHORT a2, const GUID *a3, const char *a4, ...)
{
  __int64 v4; // r10
  __int64 v5; // r10
  const char *v6; // rax
  __int64 v8; // [rsp+90h] [rbp+28h] BYREF
  va_list va; // [rsp+90h] [rbp+28h]
  va_list va1; // [rsp+98h] [rbp+30h] BYREF

  va_start(va1, a4);
  va_start(va, a4);
  v8 = va_arg(va1, _QWORD);
  if ( a4 )
  {
    v4 = -1LL;
    do
      ++v4;
    while ( a4[v4] );
    v5 = v4 + 1;
  }
  else
  {
    v5 = 5LL;
  }
  v6 = "NULL";
  if ( a4 )
    v6 = a4;
  return TraceMessage(a1, 0x2Bu, a3, a2, v6, v5, va, 8LL, va1, 8LL, 0LL);
}

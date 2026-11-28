/*
 * XREFs of ?IsMachineCloudDomainJoined@DataModel@CloudDomainJoin@@YA_NXZ @ 0x180188D94
 * Callers:
 *     ?CanShowCloudDomainJoin@DataModel@SystemSettings@@YA_NXZ @ 0x18018675C (-CanShowCloudDomainJoin@DataModel@SystemSettings@@YA_NXZ.c)
 *     ?GetValueString@CPCSystemGetDomainName@DataModel@SystemSettings@@MEAAJPEAPEAUHSTRING__@@@Z @ 0x180187FF0 (-GetValueString@CPCSystemGetDomainName@DataModel@SystemSettings@@MEAAJPEAPEAUHSTRING__@@@Z.c)
 *     ?get_IsApplicable@CJoinDomain@DataModel@SystemSettings@@UEAAJPEAE@Z @ 0x180189780 (-get_IsApplicable@CJoinDomain@DataModel@SystemSettings@@UEAAJPEAE@Z.c)
 *     ?get_IsApplicable@CLeaveDomain@DataModel@SystemSettings@@UEAAJPEAE@Z @ 0x180189930 (-get_IsApplicable@CLeaveDomain@DataModel@SystemSettings@@UEAAJPEAE@Z.c)
 *     ?get_IsEnabled@RetailDemoSecretTapActionSetting@DataModel@SystemSettings@@UEAAJPEAE@Z @ 0x1801E5490 (-get_IsEnabled@RetailDemoSecretTapActionSetting@DataModel@SystemSettings@@UEAAJPEAE@Z.c)
 * Callees:
 *     <none>
 */

char __fastcall CloudDomainJoin::DataModel::IsMachineCloudDomainJoined(CloudDomainJoin::DataModel *this)
{
  char v1; // bl
  _NETSETUP_JOIN_STATUS BufferType; // [rsp+30h] [rbp+8h] BYREF
  LPWSTR NameBuffer; // [rsp+38h] [rbp+10h] BYREF
  __int64 v5; // [rsp+40h] [rbp+18h] BYREF

  v1 = 0;
  NameBuffer = 0LL;
  if ( !NetGetJoinInformation(0LL, &NameBuffer, &BufferType) )
  {
    if ( BufferType != NetSetupDomainName && (int)GetDeviceJoinInfo(&v5) >= 0 && v5 )
    {
      v1 = 1;
      DsrFreeJoinInfo(v5);
    }
    NetApiBufferFree(NameBuffer);
  }
  return v1;
}

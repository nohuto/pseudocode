/*
 * XREFs of ?_InitializeValue@CPrivacyEnableAppsUseOfAccountInfo@DataModel@SystemSettings@@AEAAXXZ @ 0x1800D7744
 * Callers:
 *     ?GetValue@CPrivacyEnableAppsUseOfAccountInfo@DataModel@SystemSettings@@UEAA_NXZ @ 0x1800D5440 (-GetValue@CPrivacyEnableAppsUseOfAccountInfo@DataModel@SystemSettings@@UEAA_NXZ.c)
 *     ?get_IsSetByGroupPolicy@CPrivacyEnableAppsUseOfAccountInfo@DataModel@SystemSettings@@UEAAJPEAE@Z @ 0x1800D7BC0 (-get_IsSetByGroupPolicy@CPrivacyEnableAppsUseOfAccountInfo@DataModel@SystemSettings@@UEAAJPEAE@Z.c)
 * Callees:
 *     SHRegGetDWORDW @ 0x1801F79E0 (SHRegGetDWORDW.c)
 */

void __fastcall SystemSettings::DataModel::CPrivacyEnableAppsUseOfAccountInfo::_InitializeValue(
        SystemSettings::DataModel::CPrivacyEnableAppsUseOfAccountInfo *this)
{
  int DWORDW; // eax
  int v3; // edx
  int v4; // [rsp+30h] [rbp+8h] BYREF

  DWORDW = SHRegGetDWORDW(-2147483646LL, L"Software\\Policies\\Microsoft\\Windows\\System", L"AllowUserInfoAccess", &v4);
  v3 = 0;
  *((_BYTE *)this + 192) = 1;
  if ( DWORDW >= 0 )
    v3 = v4;
  *((_DWORD *)this + 47) = v3;
  *((_BYTE *)this + 184) = v3 != 0;
}

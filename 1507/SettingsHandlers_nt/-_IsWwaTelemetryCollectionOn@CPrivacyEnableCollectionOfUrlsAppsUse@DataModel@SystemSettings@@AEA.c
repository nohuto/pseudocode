/*
 * XREFs of ?_IsWwaTelemetryCollectionOn@CPrivacyEnableCollectionOfUrlsAppsUse@DataModel@SystemSettings@@AEAAJPEA_N@Z @ 0x1800D77F4
 * Callers:
 *     ?GetValue@CPrivacyEnableCollectionOfUrlsAppsUse@DataModel@SystemSettings@@UEAA_NXZ @ 0x1800D5630 (-GetValue@CPrivacyEnableCollectionOfUrlsAppsUse@DataModel@SystemSettings@@UEAA_NXZ.c)
 * Callees:
 *     ?_GetWwaTelemetrySetting@CPrivacyEnableCollectionOfUrlsAppsUse@DataModel@SystemSettings@@AEAAJPEAUHKEY__@@PEBG1PEA_N2@Z @ 0x1800D7694 (-_GetWwaTelemetrySetting@CPrivacyEnableCollectionOfUrlsAppsUse@DataModel@SystemSettings@@AEAAJPE.c)
 */

__int64 __fastcall SystemSettings::DataModel::CPrivacyEnableCollectionOfUrlsAppsUse::_IsWwaTelemetryCollectionOn(
        SystemSettings::DataModel::CPrivacyEnableCollectionOfUrlsAppsUse *this,
        bool *a2,
        __int64 a3,
        const unsigned __int16 *a4)
{
  bool v4; // bl
  int WwaTelemetrySetting; // eax
  const unsigned __int16 *v7; // r9
  int v8; // ecx
  int v9; // eax
  const unsigned __int16 *v10; // r9
  bool v12; // [rsp+30h] [rbp-10h] BYREF
  SystemSettings::DataModel::CPrivacyEnableCollectionOfUrlsAppsUse *v13; // [rsp+60h] [rbp+20h] BYREF
  bool v14; // [rsp+70h] [rbp+30h] BYREF
  bool v15; // [rsp+78h] [rbp+38h] BYREF

  v13 = this;
  v4 = 0;
  v14 = 0;
  LOBYTE(v13) = 0;
  v15 = 0;
  v12 = 0;
  WwaTelemetrySetting = SystemSettings::DataModel::CPrivacyEnableCollectionOfUrlsAppsUse::_GetWwaTelemetrySetting(
                          this,
                          HKEY_LOCAL_MACHINE,
                          (const WCHAR *)L"SOFTWARE\\Policies\\Microsoft\\Windows\\CurrentVersion\\AppHost",
                          a4,
                          &v15,
                          &v12);
  v8 = WwaTelemetrySetting;
  if ( WwaTelemetrySetting >= 0 )
  {
    v4 = 1;
    if ( v12 )
      v4 = v15;
    LOBYTE(v13) = v4;
  }
  if ( WwaTelemetrySetting >= 0 )
  {
    if ( v4 )
    {
      v9 = SystemSettings::DataModel::CPrivacyEnableCollectionOfUrlsAppsUse::_GetWwaTelemetrySetting(
             (SystemSettings::DataModel::CPrivacyEnableCollectionOfUrlsAppsUse *)(unsigned int)WwaTelemetrySetting,
             HKEY_CURRENT_USER,
             L"SOFTWARE\\Microsoft\\Windows\\CurrentVersion\\AppHost",
             v7,
             (bool *)&v13,
             &v14);
      v8 = v9;
      if ( v9 >= 0 )
      {
        if ( v14
          || (v8 = SystemSettings::DataModel::CPrivacyEnableCollectionOfUrlsAppsUse::_GetWwaTelemetrySetting(
                     (SystemSettings::DataModel::CPrivacyEnableCollectionOfUrlsAppsUse *)(unsigned int)v9,
                     HKEY_LOCAL_MACHINE,
                     L"SOFTWARE\\Microsoft\\Windows\\CurrentVersion\\AppHost",
                     v10,
                     (bool *)&v13,
                     &v14),
              v8 >= 0) )
        {
          *a2 = (char)v13;
        }
      }
    }
    else
    {
      *a2 = 0;
    }
  }
  return (unsigned int)v8;
}

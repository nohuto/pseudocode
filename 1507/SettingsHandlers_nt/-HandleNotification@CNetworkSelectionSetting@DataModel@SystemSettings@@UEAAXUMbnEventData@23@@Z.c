/*
 * XREFs of ?HandleNotification@CNetworkSelectionSetting@DataModel@SystemSettings@@UEAAXUMbnEventData@23@@Z @ 0x18007B7D0
 * Callers:
 *     <none>
 * Callees:
 *     ?OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z @ 0x180005B00 (-OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z.c)
 *     ?_Add_vtordisp2@?$basic_ios@GU?$char_traits@G@std@@@std@@UEAAXXZ @ 0x18000D550 (-_Add_vtordisp2@-$basic_ios@GU-$char_traits@G@std@@@std@@UEAAXXZ.c)
 *     ?_RefreshNetworkList@CNetworkSelectionSetting@DataModel@SystemSettings@@AEAAJXZ @ 0x180081978 (-_RefreshNetworkList@CNetworkSelectionSetting@DataModel@SystemSettings@@AEAAJXZ.c)
 *     ?_SaveToDefaultProfile@CNetworkSelectionSetting@DataModel@SystemSettings@@AEAAJXZ @ 0x1800825DC (-_SaveToDefaultProfile@CNetworkSelectionSetting@DataModel@SystemSettings@@AEAAJXZ.c)
 *     ?GetMbnInterface@@YAJAEBU_GUID@@PEAPEAUIMbnInterface@@@Z @ 0x1800A0CA4 (-GetMbnInterface@@YAJAEBU_GUID@@PEAPEAUIMbnInterface@@@Z.c)
 */

void __fastcall SystemSettings::DataModel::CNetworkSelectionSetting::HandleNotification(__int64 a1, _DWORD *a2)
{
  int refreshed; // r14d
  __int64 v5; // r14

  refreshed = a2[6];
  if ( *a2 == 6 && *(_DWORD *)(a1 + 908) == a2[1] )
  {
    if ( refreshed < 0 )
    {
      *(_BYTE *)(a1 + 916) = 1;
      SystemSettings::DataModel::CSettingBase::OnValueChanged((RTL_SRWLOCK *)(a1 + 32), (const WCHAR *)&stru_1802D9A98);
    }
    else
    {
      refreshed = SystemSettings::DataModel::CNetworkSelectionSetting::_RefreshNetworkList((SystemSettings::DataModel::CNetworkSelectionSetting *)(a1 - 32));
    }
    *(_BYTE *)(a1 + 915) = 1;
    (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)(a1 + 32) + 168LL))(a1 + 32, 0LL);
    SystemSettings::DataModel::CSettingBase::OnValueChanged((RTL_SRWLOCK *)(a1 + 32), (const WCHAR *)&stru_18026F618);
    SystemSettings::DataModel::CSettingBase::OnValueChanged((RTL_SRWLOCK *)(a1 + 32), L"Value");
  }
  if ( *a2 == 8 && *(_DWORD *)(a1 + 904) == a2[1] )
  {
    *(_BYTE *)(a1 + 918) = 0;
    SystemSettings::DataModel::CSettingBase::OnValueChanged((RTL_SRWLOCK *)(a1 + 32), (const WCHAR *)&stru_1802D9B70);
    if ( refreshed < 0 )
    {
      *(_BYTE *)(a1 + 917) = 1;
      SystemSettings::DataModel::CSettingBase::OnValueChanged((RTL_SRWLOCK *)(a1 + 32), (const WCHAR *)&stru_1802D9B40);
    }
    else
    {
      v5 = *(_QWORD *)(a1 + 872);
      if ( v5 )
      {
        *(_QWORD *)(a1 + 872) = 0LL;
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v5 + 16LL))(v5);
      }
      if ( (int)GetMbnInterface((const struct _GUID *)(a1 + 232), (struct IMbnInterface **)(a1 + 872)) >= 0 )
        SystemSettings::DataModel::CNetworkSelectionSetting::_SaveToDefaultProfile((SystemSettings::DataModel::CNetworkSelectionSetting *)(a1 - 32));
    }
  }
}

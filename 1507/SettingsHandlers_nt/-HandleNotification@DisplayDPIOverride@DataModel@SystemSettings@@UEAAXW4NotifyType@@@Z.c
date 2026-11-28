/*
 * XREFs of ?HandleNotification@DisplayDPIOverride@DataModel@SystemSettings@@UEAAXW4NotifyType@@@Z @ 0x1800BE450
 * Callers:
 *     <none>
 * Callees:
 *     ?OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z @ 0x180005B00 (-OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z.c)
 *     ?_Initialize@DisplayDPIOverride@DataModel@SystemSettings@@AEAAJ_N@Z @ 0x1800C55B0 (-_Initialize@DisplayDPIOverride@DataModel@SystemSettings@@AEAAJ_N@Z.c)
 */

void __fastcall SystemSettings::DataModel::DisplayDPIOverride::HandleNotification(__int64 a1, unsigned int a2)
{
  int v3; // ebx
  RTL_SRWLOCK *v4; // rdi
  const HSTRING__ *v5; // rdx

  if ( a2 <= 2 || a2 == 12 )
  {
    v3 = *(_DWORD *)(a1 + 44);
    v4 = (RTL_SRWLOCK *)(a1 - 184);
    SystemSettings::DataModel::DisplayDPIOverride::_Initialize(
      (SystemSettings::DataModel::DisplayDPIOverride *)(a1 - 184),
      1);
    if ( v3 >= *(_DWORD *)(a1 + 56) )
    {
      SystemSettings::DataModel::CSettingBase::OnValueChanged(v4, (const WCHAR *)&stru_180272688);
      v5 = &stru_180272678;
    }
    else
    {
      SystemSettings::DataModel::CSettingBase::OnValueChanged(v4, (const WCHAR *)&stru_180272678);
      v5 = &stru_180272688;
    }
    SystemSettings::DataModel::CSettingBase::OnValueChanged(v4, (const WCHAR *)v5);
    SystemSettings::DataModel::CSettingBase::OnValueChanged(v4, (const WCHAR *)&stru_1802726A0);
    SystemSettings::DataModel::CSettingBase::OnValueChanged(v4, (const WCHAR *)&stru_18026F618);
  }
}

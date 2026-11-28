/*
 * XREFs of ?GetProperty@CCorpDeviceManagementSetting@WorkplaceHandlers@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x180171A20
 * Callers:
 *     <none>
 * Callees:
 *     ?OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z @ 0x180005B00 (-OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z.c)
 *     ?CreateBoolean@PropValueHelper@DataModel@SystemSettings@@SAJEPEAPEAUIInspectable@@@Z @ 0x1800128C4 (-CreateBoolean@PropValueHelper@DataModel@SystemSettings@@SAJEPEAPEAUIInspectable@@@Z.c)
 *     ?GetResourceStringValue@DataModel@SystemSettings@@YAJPEBGPEAPEAUIInspectable@@@Z @ 0x180021690 (-GetResourceStringValue@DataModel@SystemSettings@@YAJPEBGPEAPEAUIInspectable@@@Z.c)
 *     ?IsHstringEqual@DataModel@SystemSettings@@YA_NPEAUHSTRING__@@PEBG@Z @ 0x1800230B0 (-IsHstringEqual@DataModel@SystemSettings@@YA_NPEAUHSTRING__@@PEBG@Z.c)
 *     SystemSettings::WorkplaceHandlers::LicenseCheck @ 0x180172B34 (SystemSettings--WorkplaceHandlers--LicenseCheck.c)
 *     LUAGetUACPromptPolicy @ 0x180255FFC (LUAGetUACPromptPolicy.c)
 */

__int64 __fastcall SystemSettings::WorkplaceHandlers::CCorpDeviceManagementSetting::GetProperty(
        SystemSettings::WorkplaceHandlers::CCorpDeviceManagementSetting *this,
        SystemSettings::DataModel *a2,
        struct IInspectable **a3)
{
  unsigned int v6; // ebx
  struct IInspectable **v7; // r8
  const unsigned __int16 *v9; // r8
  unsigned int Boolean; // eax
  const HSTRING__ *v11; // rdx
  const unsigned __int16 *v12; // r8
  char v13; // cl
  const unsigned __int16 *v14; // r8
  int v15; // eax
  struct IInspectable **v16; // rdx
  int v18; // [rsp+50h] [rbp+18h] BYREF
  char v19; // [rsp+58h] [rbp+20h] BYREF

  *a3 = 0LL;
  v6 = -2147467259;
  if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_1802F5BF8, (const unsigned __int16 *)a3) )
    return (unsigned int)SystemSettings::DataModel::GetResourceStringValue(
                           (SystemSettings::DataModel *)L"SystemSettings_Workplace_CorpDeviceManagement_ProvisioningPageTitle",
                           a3,
                           v7);
  if ( !SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_1802F5DB8, (const unsigned __int16 *)v7) )
  {
    if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_1802F5E00, v9) )
    {
      v13 = *((_BYTE *)this + 225);
    }
    else
    {
      if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_1802F5E20, v12) )
      {
        v15 = SystemSettings::WorkplaceHandlers::LicenseCheck();
        v16 = a3;
        if ( v15 < 0 )
        {
          Boolean = SystemSettings::DataModel::PropValueHelper::CreateBoolean(1, a3);
          v11 = &stru_1802F5E00;
          *((_BYTE *)this + 225) = 0;
          goto LABEL_5;
        }
        v13 = 0;
        return (unsigned int)SystemSettings::DataModel::PropValueHelper::CreateBoolean(v13, v16);
      }
      if ( !SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_1802F5DD8, v14) )
        return v6;
      if ( (int)LUAGetUACPromptPolicy(&v18, &v19) < 0 )
        return SystemSettings::DataModel::PropValueHelper::CreateBoolean(0, a3);
      v13 = !v18 && !*((_BYTE *)this + 224);
    }
    v16 = a3;
    return (unsigned int)SystemSettings::DataModel::PropValueHelper::CreateBoolean(v13, v16);
  }
  Boolean = SystemSettings::DataModel::PropValueHelper::CreateBoolean(*((_BYTE *)this + 224), a3);
  v11 = &stru_1802F5DD8;
LABEL_5:
  v6 = Boolean;
  SystemSettings::DataModel::CSettingBase::OnValueChanged((RTL_SRWLOCK *)this, (const WCHAR *)v11);
  return v6;
}

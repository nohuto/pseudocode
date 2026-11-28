/*
 * XREFs of ?GetProperty@CorpDeviceEmailDialog@WorkplaceHandlers@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x180172080
 * Callers:
 *     <none>
 * Callees:
 *     ?CreateBoolean@PropValueHelper@DataModel@SystemSettings@@SAJEPEAPEAUIInspectable@@@Z @ 0x1800128C4 (-CreateBoolean@PropValueHelper@DataModel@SystemSettings@@SAJEPEAPEAUIInspectable@@@Z.c)
 *     ?CreateString@PropValueHelper@DataModel@SystemSettings@@SAJPEBGPEAPEAUIInspectable@@@Z @ 0x18001F91C (-CreateString@PropValueHelper@DataModel@SystemSettings@@SAJPEBGPEAPEAUIInspectable@@@Z.c)
 *     ?GetResourceStringValue@DataModel@SystemSettings@@YAJPEBGPEAPEAUIInspectable@@@Z @ 0x180021690 (-GetResourceStringValue@DataModel@SystemSettings@@YAJPEBGPEAPEAUIInspectable@@@Z.c)
 *     ?IsHstringEqual@DataModel@SystemSettings@@YA_NPEAUHSTRING__@@PEBG@Z @ 0x1800230B0 (-IsHstringEqual@DataModel@SystemSettings@@YA_NPEAUHSTRING__@@PEBG@Z.c)
 *     SystemSettings::WorkplaceHandlers::LicenseCheck @ 0x180172B34 (SystemSettings--WorkplaceHandlers--LicenseCheck.c)
 *     LUAGetUACPromptPolicy @ 0x180255FFC (LUAGetUACPromptPolicy.c)
 */

__int64 __fastcall SystemSettings::WorkplaceHandlers::CorpDeviceEmailDialog::GetProperty(
        SystemSettings::WorkplaceHandlers::CorpDeviceEmailDialog *this,
        SystemSettings::DataModel *a2,
        struct IInspectable **a3)
{
  char v5; // bl
  unsigned int v7; // esi
  const unsigned __int16 *v8; // r8
  char v9; // cl
  struct IInspectable **v11; // r8
  const unsigned __int16 *v12; // r8
  const unsigned __int16 *v13; // r8
  const unsigned __int16 *v14; // r8
  const unsigned __int16 *v15; // r8
  const unsigned __int16 *v16; // r8
  const unsigned __int16 *v17; // r8
  const unsigned __int16 *v18; // r8
  const unsigned __int16 *v19; // r8
  bool v20; // zf
  const unsigned __int16 *v21; // r8
  const unsigned __int16 *v22; // r8
  const unsigned __int16 *v24; // r8
  const unsigned __int16 *v25; // r8
  const unsigned __int16 *v26; // r8
  const wchar_t *v27; // rcx
  struct IInspectable **v28; // rdx
  const unsigned __int16 *v29; // r8
  const unsigned __int16 *v30; // r8
  const unsigned __int16 *v31; // r8
  const unsigned __int16 *v32; // r8
  int v33; // [rsp+50h] [rbp+18h] BYREF
  char v34; // [rsp+58h] [rbp+20h] BYREF

  v5 = 0;
  *a3 = 0LL;
  v7 = -2147467259;
  if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_1802F5E40, (const unsigned __int16 *)a3) )
  {
    v9 = *((_BYTE *)this + 288);
    return (unsigned int)SystemSettings::DataModel::PropValueHelper::CreateBoolean(v9, a3);
  }
  if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_1802DEE38, v8) )
    return (unsigned int)SystemSettings::DataModel::GetResourceStringValue(
                           (SystemSettings::DataModel *)L"SystemSettings_Workplace_CorpDeviceManagement_EnableButtonText",
                           a3,
                           v11);
  if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_1802F5F20, (const unsigned __int16 *)v11) )
  {
    v9 = *((_BYTE *)this + 289);
    return (unsigned int)SystemSettings::DataModel::PropValueHelper::CreateBoolean(v9, a3);
  }
  if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_1802F5F38, v12) )
  {
    v9 = *((_BYTE *)this + 290);
    return (unsigned int)SystemSettings::DataModel::PropValueHelper::CreateBoolean(v9, a3);
  }
  if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_1802F6118, v13) )
  {
    v9 = *((_BYTE *)this + 291);
    return (unsigned int)SystemSettings::DataModel::PropValueHelper::CreateBoolean(v9, a3);
  }
  if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_1802F6148, v14) )
  {
    v9 = *((_BYTE *)this + 292);
    return (unsigned int)SystemSettings::DataModel::PropValueHelper::CreateBoolean(v9, a3);
  }
  if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_1802F6178, v15) )
  {
    v9 = *((_BYTE *)this + 296);
    return (unsigned int)SystemSettings::DataModel::PropValueHelper::CreateBoolean(v9, a3);
  }
  if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_1802F61A0, v16) )
  {
    v9 = *((_BYTE *)this + 293);
    return (unsigned int)SystemSettings::DataModel::PropValueHelper::CreateBoolean(v9, a3);
  }
  if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_1802F6088, v17) )
  {
    v9 = *((_BYTE *)this + 294);
    return (unsigned int)SystemSettings::DataModel::PropValueHelper::CreateBoolean(v9, a3);
  }
  if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_1802F60B0, v18) )
  {
    if ( *((_BYTE *)this + 297) || *((_BYTE *)this + 299) )
      goto LABEL_25;
    v20 = *((_BYTE *)this + 298) == 0;
LABEL_24:
    if ( v20 )
    {
LABEL_26:
      v9 = v5;
      return (unsigned int)SystemSettings::DataModel::PropValueHelper::CreateBoolean(v9, a3);
    }
LABEL_25:
    v5 = 1;
    goto LABEL_26;
  }
  if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_1802F60D0, v19) )
  {
    v9 = *((_BYTE *)this + 307);
    return (unsigned int)SystemSettings::DataModel::PropValueHelper::CreateBoolean(v9, a3);
  }
  if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_1802F5D10, v21) )
  {
    if ( (int)LUAGetUACPromptPolicy(&v33, &v34) < 0 || (int)SystemSettings::WorkplaceHandlers::LicenseCheck() < 0 )
      return SystemSettings::DataModel::PropValueHelper::CreateBoolean(0, a3);
    if ( !*((_BYTE *)this + 295) )
      goto LABEL_26;
    v20 = v33 == 0;
    goto LABEL_24;
  }
  if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_1802F60F8, v22) )
  {
    v9 = *((_BYTE *)this + 300);
    return (unsigned int)SystemSettings::DataModel::PropValueHelper::CreateBoolean(v9, a3);
  }
  if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_1802F6340, v24) )
  {
    v9 = *((_BYTE *)this + 301);
    return (unsigned int)SystemSettings::DataModel::PropValueHelper::CreateBoolean(v9, a3);
  }
  if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_1802F6370, v25) )
  {
    if ( *((_BYTE *)this + 302) )
    {
      v27 = L"CorpDeviceManagementEmailDialogNoDiscoveryError";
    }
    else if ( *((_BYTE *)this + 303) )
    {
      v27 = L"CorpDeviceManagementEmailDialogNoEmailAddressError";
    }
    else if ( *((_BYTE *)this + 304) )
    {
      v27 = L"CorpDeviceManagementEmailDialogInvalidEmailAddressError";
    }
    else
    {
      if ( !*((_BYTE *)this + 305) )
      {
        v28 = a3;
        if ( *((_BYTE *)this + 306) )
          v27 = L"CorpDeviceManagementEmailDialogWebAuthError";
        else
          v27 = (const wchar_t *)&pszDefault;
        return (unsigned int)SystemSettings::DataModel::PropValueHelper::CreateString((const WCHAR *)v27, v28);
      }
      v27 = L"CorpDeviceManagementEmailDialogNoPasswordError";
    }
LABEL_58:
    v28 = a3;
    return (unsigned int)SystemSettings::DataModel::PropValueHelper::CreateString((const WCHAR *)v27, v28);
  }
  if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_1802F5D30, v26)
    || SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_1802F5D70, v29)
    || SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_1802F5F60, v30)
    || SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_1802F5FB0, v31) )
  {
    v27 = (const wchar_t *)&pszDefault;
    goto LABEL_58;
  }
  if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_1802F6300, v32) )
  {
    v27 = (const wchar_t *)*((_QWORD *)this + 50);
    goto LABEL_58;
  }
  return v7;
}

/*
 * XREFs of ?GetProperty@CFlightsMusEnablePreviewBuilds@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x1801A0B50
 * Callers:
 *     <none>
 * Callees:
 *     ?GetResourceStringValue@DataModel@SystemSettings@@YAJPEBGPEAPEAUIInspectable@@@Z @ 0x180021690 (-GetResourceStringValue@DataModel@SystemSettings@@YAJPEBGPEAPEAUIInspectable@@@Z.c)
 *     ?IsHstringEqual@DataModel@SystemSettings@@YA_NPEAUHSTRING__@@PEBG@Z @ 0x1800230B0 (-IsHstringEqual@DataModel@SystemSettings@@YA_NPEAUHSTRING__@@PEBG@Z.c)
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180024428 (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?GetProperty@CActionSetting@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x18002A4D0 (-GetProperty@CActionSetting@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@.c)
 */

__int64 __fastcall SystemSettings::DataModel::CFlightsMusEnablePreviewBuilds::GetProperty(
        SystemSettings::DataModel::CFlightsMusEnablePreviewBuilds *this,
        SystemSettings::DataModel *a2,
        struct IInspectable **a3)
{
  struct IInspectable **v6; // r8
  int Property; // eax
  unsigned int v8; // ebx
  unsigned __int64 v9; // r9
  __int64 v10; // rdx
  wchar_t *v11; // rcx
  int v12; // eax
  int ResourceStringValue; // eax
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  *a3 = 0LL;
  if ( SystemSettings::DataModel::IsHstringEqual(a2, L"ActionDescription", (const unsigned __int16 *)a3) )
  {
    if ( *((_BYTE *)this + 320) )
    {
      if ( *((_BYTE *)this + 332) )
      {
        v11 = L"SystemSettings_Flights_EnablePreviewBuilds_ActionDescription_Restart_OptIn";
      }
      else if ( *((_BYTE *)this + 329) )
      {
        v11 = L"SystemSettings_Flights_EnablePreviewBuilds_ActionDescription_RegWritesPendingError";
      }
      else
      {
        v12 = *((_DWORD *)this + 78);
        if ( !v12 || v12 == 3 )
          v11 = L"SystemSettings_Flights_EnablePreviewBuilds_ActionDescription_OptedIn";
        else
          v11 = L"SystemSettings_Flights_EnablePreviewBuilds_ActionDescription_Error";
      }
    }
    else if ( *((_BYTE *)this + 332) )
    {
      v11 = L"SystemSettings_Flights_EnablePreviewBuilds_ActionDescription_Restart_OptOut";
    }
    else
    {
      v11 = L"SystemSettings_Flights_EnablePreviewBuilds_ActionDescription_RegWritesPendingError";
      if ( !*((_BYTE *)this + 329) )
        v11 = L"SystemSettings_Flights_EnablePreviewBuilds_ActionDescription_OptedOut";
    }
    ResourceStringValue = SystemSettings::DataModel::GetResourceStringValue((SystemSettings::DataModel *)v11, a3, v6);
    v8 = ResourceStringValue;
    if ( ResourceStringValue < 0 )
    {
      v9 = (unsigned int)ResourceStringValue;
      v10 = 931LL;
      goto LABEL_19;
    }
  }
  else
  {
    Property = SystemSettings::DataModel::CActionSetting::GetProperty(this, a2, a3);
    v8 = Property;
    if ( Property < 0 )
    {
      v9 = (unsigned int)Property;
      v10 = 890LL;
LABEL_19:
      wil::details::in1diag3::Return_HrPreRelease(
        retaddr,
        v10,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\flights\\lib\\musflights.cpp",
        (const char *)v9);
    }
  }
  return v8;
}

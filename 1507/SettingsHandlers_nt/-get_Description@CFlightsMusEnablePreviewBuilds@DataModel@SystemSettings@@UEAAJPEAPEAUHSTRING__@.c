/*
 * XREFs of ?get_Description@CFlightsMusEnablePreviewBuilds@DataModel@SystemSettings@@UEAAJPEAPEAUHSTRING__@@@Z @ 0x1801A21A0
 * Callers:
 *     <none>
 * Callees:
 *     ?GetResourceStringById@DataModel@SystemSettings@@YAJPEBGPEAPEAUHSTRING__@@@Z @ 0x180021534 (-GetResourceStringById@DataModel@SystemSettings@@YAJPEBGPEAPEAUHSTRING__@@@Z.c)
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180024428 (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

__int64 __fastcall SystemSettings::DataModel::CFlightsMusEnablePreviewBuilds::get_Description(
        SystemSettings::DataModel::CFlightsMusEnablePreviewBuilds *this,
        HSTRING *a2,
        HSTRING *a3)
{
  int ResourceStringById; // eax
  unsigned int v4; // ebx
  __int64 v5; // rdx
  int v6; // eax
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  if ( *((_BYTE *)this + 332) )
  {
    ResourceStringById = SystemSettings::DataModel::GetResourceStringById(
                           (SystemSettings::DataModel *)L"SystemSettings_Flights_EnablePreviewBuilds_Restart",
                           a2,
                           a3);
    v4 = ResourceStringById;
    if ( ResourceStringById < 0 )
    {
      v5 = 813LL;
LABEL_19:
      wil::details::in1diag3::Return_HrPreRelease(
        retaddr,
        v5,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\flights\\lib\\musflights.cpp",
        (const char *)(unsigned int)ResourceStringById);
    }
  }
  else if ( *((_BYTE *)this + 333) )
  {
    ResourceStringById = SystemSettings::DataModel::GetResourceStringById(
                           (SystemSettings::DataModel *)L"SystemSettings_Flights_EnablePreviewBuilds_Refresh",
                           a2,
                           a3);
    v4 = ResourceStringById;
    if ( ResourceStringById < 0 )
    {
      v5 = 818LL;
      goto LABEL_19;
    }
  }
  else if ( *((_BYTE *)this + 329) )
  {
    ResourceStringById = SystemSettings::DataModel::GetResourceStringById(
                           (SystemSettings::DataModel *)L"SystemSettings_Flights_EnablePreviewBuilds_Error",
                           a2,
                           a3);
    v4 = ResourceStringById;
    if ( ResourceStringById < 0 )
    {
      v5 = 823LL;
      goto LABEL_19;
    }
  }
  else if ( *((_BYTE *)this + 320) )
  {
    v6 = *((_DWORD *)this + 78);
    if ( !v6 || v6 == 3 )
    {
      ResourceStringById = SystemSettings::DataModel::GetResourceStringById(
                             (SystemSettings::DataModel *)L"SystemSettings_Flights_EnablePreviewBuilds_OptOut",
                             a2,
                             a3);
      v4 = ResourceStringById;
      if ( ResourceStringById < 0 )
      {
        v5 = 834LL;
        goto LABEL_19;
      }
    }
    else
    {
      ResourceStringById = SystemSettings::DataModel::GetResourceStringById(
                             (SystemSettings::DataModel *)L"SystemSettings_Flights_EnablePreviewBuilds_Error",
                             a2,
                             a3);
      v4 = ResourceStringById;
      if ( ResourceStringById < 0 )
      {
        v5 = 836LL;
        goto LABEL_19;
      }
    }
  }
  else
  {
    ResourceStringById = SystemSettings::DataModel::GetResourceStringById(
                           (SystemSettings::DataModel *)L"SystemSettings_Flights_EnablePreviewBuilds_OptIn",
                           a2,
                           a3);
    v4 = ResourceStringById;
    if ( ResourceStringById < 0 )
    {
      v5 = 838LL;
      goto LABEL_19;
    }
  }
  return v4;
}

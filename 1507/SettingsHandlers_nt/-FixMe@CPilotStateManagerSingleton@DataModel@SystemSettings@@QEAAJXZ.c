/*
 * XREFs of ?FixMe@CPilotStateManagerSingleton@DataModel@SystemSettings@@QEAAJXZ @ 0x1801A0748
 * Callers:
 *     ?Invoke@CFlightsMusEnablePreviewBuilds@DataModel@SystemSettings@@UEAAJPEAUHWND__@@@Z @ 0x1801A11D0 (-Invoke@CFlightsMusEnablePreviewBuilds@DataModel@SystemSettings@@UEAAJPEAUHWND__@@@Z.c)
 *     ?TryToResolveMSAIssue@CPilotStateManagerSingleton@DataModel@SystemSettings@@QEAAJQEAUHWND__@@@Z @ 0x1801A1C74 (-TryToResolveMSAIssue@CPilotStateManagerSingleton@DataModel@SystemSettings@@QEAAJQEAUHWND__@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000AE78 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     memset_0 @ 0x18000D464 (memset_0.c)
 *     ?_Add_vtordisp2@?$basic_ios@GU?$char_traits@G@std@@@std@@UEAAXXZ @ 0x18000D550 (-_Add_vtordisp2@-$basic_ios@GU-$char_traits@G@std@@@std@@UEAAXXZ.c)
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180024428 (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$_Notify@V_lambda_938f42389b68884e86eaa31eadf660d3_@@@?$CSingletonHelper@UPILOT_INFO@DataModel@SystemSettings@@@DataModel@SystemSettings@@AEAAXAEBV_lambda_938f42389b68884e86eaa31eadf660d3_@@@Z @ 0x18019F680 (--$_Notify@V_lambda_938f42389b68884e86eaa31eadf660d3_@@@-$CSingletonHelper@UPILOT_INFO@DataModel.c)
 *     ?CreatePilotInfo@CPilotStateManagerSingleton@DataModel@SystemSettings@@QEAAXW4PilotInfoRing@@W4PilotErrorState@@W4FlightingcontrollableState@@_N@Z @ 0x1801A0598 (-CreatePilotInfo@CPilotStateManagerSingleton@DataModel@SystemSettings@@QEAAXW4PilotInfoRing@@W4P.c)
 *     ?IsAdminAndUACAllTheWayUp@DataModel@SystemSettings@@YA_NXZ @ 0x1801A197C (-IsAdminAndUACAllTheWayUp@DataModel@SystemSettings@@YA_NXZ.c)
 *     ?ShellExecuteExWaitHr@DataModel@SystemSettings@@YAJPEAU_SHELLEXECUTEINFOW@@@Z @ 0x1801A1B1C (-ShellExecuteExWaitHr@DataModel@SystemSettings@@YAJPEAU_SHELLEXECUTEINFOW@@@Z.c)
 *     ?_InitializeRingList@CPilotStateManagerSingleton@DataModel@SystemSettings@@AEAAJXZ @ 0x1801A1D14 (-_InitializeRingList@CPilotStateManagerSingleton@DataModel@SystemSettings@@AEAAJXZ.c)
 *     SHRegGetDWORDW @ 0x1801F79E0 (SHRegGetDWORDW.c)
 */

__int64 __fastcall SystemSettings::DataModel::CPilotStateManagerSingleton::FixMe(
        SystemSettings::DataModel::CPilotStateManagerSingleton *this)
{
  char v1; // r14
  HRESULT DWORDW; // eax
  int v4; // ebx
  __int64 v5; // rdx
  unsigned __int64 v6; // r9
  struct _SHELLEXECUTEINFOW *v7; // rdx
  SystemSettings::DataModel *v8; // rcx
  int ppv; // [rsp+20h] [rbp-49h]
  int ppva; // [rsp+20h] [rbp-49h]
  int v12; // [rsp+30h] [rbp-39h] BYREF
  int v13; // [rsp+34h] [rbp-35h] BYREF
  __int64 v14; // [rsp+38h] [rbp-31h]
  const wchar_t *v15; // [rsp+40h] [rbp-29h]
  const wchar_t *v16; // [rsp+48h] [rbp-21h]
  const wchar_t *v17; // [rsp+50h] [rbp-19h]
  wil::details::in1diag3 *retaddr; // [rsp+C8h] [rbp+5Fh]
  unsigned int v19; // [rsp+D0h] [rbp+67h] BYREF
  unsigned int v20; // [rsp+D8h] [rbp+6Fh] BYREF
  __int128 *v21; // [rsp+E0h] [rbp+77h] BYREF
  LPVOID v22; // [rsp+E8h] [rbp+7Fh] BYREF

  v1 = *((_BYTE *)this + 273);
  v20 = 0;
  v22 = 0LL;
  v19 = 4;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v22);
  DWORDW = CoCreateInstance(&CLSID_FlightSettingsAPIBroker, 0LL, 4u, &GUID_2826eb4f_a6e9_4aa7_b30f_f0f6d4ef2114, &v22);
  v4 = DWORDW;
  if ( DWORDW < 0 )
  {
    v5 = 104LL;
LABEL_15:
    v6 = (unsigned int)DWORDW;
    goto LABEL_16;
  }
  v4 = (*(__int64 (__fastcall **)(LPVOID, unsigned int *, unsigned int *))(*(_QWORD *)v22 + 96LL))(v22, &v20, &v19);
  LOBYTE(ppv) = 0;
  SystemSettings::DataModel::CPilotStateManagerSingleton::CreatePilotInfo(
    (__int64)this,
    v20,
    v19,
    *((_DWORD *)this + 67),
    ppv);
  if ( v4 >= 0 )
  {
    if ( v1 )
    {
      v12 = 112;
      memset_0(&v13, 0, 0x6CuLL);
      v14 = 0LL;
      v15 = L"runas";
      v13 = 512;
      v16 = L"%systemroot%\\system32\\SystemSettingsAdminFlows.exe";
      v17 = L"CallFlightSettingsAPIBroker";
      DWORDW = SystemSettings::DataModel::ShellExecuteExWaitHr((SystemSettings::DataModel *)&v12, v7);
      v4 = DWORDW;
      if ( DWORDW < 0 )
      {
        v5 = 119LL;
        goto LABEL_15;
      }
      DWORDW = SHRegGetDWORDW(
                 -2147483646LL,
                 L"Software\\Microsoft\\WindowsSelfhost\\Applicability",
                 L"AdminFlowsValidateFlightSettingsHr",
                 &v21);
      v4 = DWORDW;
      if ( DWORDW < 0 )
      {
        v5 = 123LL;
        goto LABEL_15;
      }
      v4 = (int)v21;
      if ( (int)v21 < 0 )
      {
        v6 = (unsigned int)v21;
        v5 = 126LL;
        goto LABEL_16;
      }
      LOBYTE(ppva) = 0;
      SystemSettings::DataModel::CPilotStateManagerSingleton::CreatePilotInfo(
        (__int64)this,
        v20,
        v19,
        *((_DWORD *)this + 67),
        ppva);
LABEL_13:
      DWORDW = SystemSettings::DataModel::CPilotStateManagerSingleton::_InitializeRingList(this);
      v4 = DWORDW;
      if ( DWORDW >= 0 )
      {
        v21 = (__int128 *)((char *)this + 256);
        SystemSettings::DataModel::CSingletonHelper<SystemSettings::DataModel::PILOT_INFO>::_Notify<_lambda_938f42389b68884e86eaa31eadf660d3_>(
          (__int64)this,
          &v21);
        goto LABEL_23;
      }
      v5 = 146LL;
      goto LABEL_15;
    }
    v4 = (*(__int64 (__fastcall **)(LPVOID, __int64, __int64))(*(_QWORD *)v22 + 48LL))(v22, 0xFFFFLL, 21LL);
    if ( v4 == -2147483638 )
    {
      if ( !SystemSettings::DataModel::IsAdminAndUACAllTheWayUp(v8) )
        goto LABEL_21;
      v4 = 0;
      LOBYTE(ppva) = 1;
      SystemSettings::DataModel::CPilotStateManagerSingleton::CreatePilotInfo(
        (__int64)this,
        v20,
        v19,
        *((_DWORD *)this + 67),
        ppva);
    }
    if ( v4 >= 0 )
      goto LABEL_13;
LABEL_21:
    v6 = (unsigned int)v4;
    v5 = 142LL;
    goto LABEL_16;
  }
  v6 = (unsigned int)v4;
  v5 = 112LL;
LABEL_16:
  wil::details::in1diag3::Return_HrPreRelease(
    retaddr,
    v5,
    (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\flights\\lib\\musflights.cpp",
    (const char *)v6);
LABEL_23:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v22);
  return (unsigned int)v4;
}

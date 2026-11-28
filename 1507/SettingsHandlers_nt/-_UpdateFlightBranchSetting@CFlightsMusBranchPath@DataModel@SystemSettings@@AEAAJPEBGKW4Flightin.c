/*
 * XREFs of ?_UpdateFlightBranchSetting@CFlightsMusBranchPath@DataModel@SystemSettings@@AEAAJPEBGKW4FlightingAdminFlowFlags@@@Z @ 0x18019ED60
 * Callers:
 *     ?SetValue@CFlightsMusBranchPath@DataModel@SystemSettings@@MEAAJPEAUIPropertyValue@Foundation@Windows@@@Z @ 0x18019D7D0 (-SetValue@CFlightsMusBranchPath@DataModel@SystemSettings@@MEAAJPEAUIPropertyValue@Foundation@Win.c)
 *     ?_InitializeBranchObjects@CFlightsMusBranchPath@DataModel@SystemSettings@@AEAAJQEAV?$CCoSimpleArray@V?$ComPtr@VFlightingBranch@DataModel@SystemSettings@@@WRL@Microsoft@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@V?$ComPtr@VFlightingBranch@DataModel@SystemSettings@@@WRL@Microsoft@@@@@@@Z @ 0x18019E2EC (-_InitializeBranchObjects@CFlightsMusBranchPath@DataModel@SystemSettings@@AEAAJQEAV-$CCoSimpleAr.c)
 *     ?_InitializeBranchObjects@CFlightsMusBranchPath@DataModel@SystemSettings@@AEAAJXZ @ 0x18019E760 (-_InitializeBranchObjects@CFlightsMusBranchPath@DataModel@SystemSettings@@AEAAJXZ.c)
 * Callees:
 *     ?_Add_vtordisp2@?$basic_ios@GU?$char_traits@G@std@@@std@@UEAAXXZ @ 0x18000D550 (-_Add_vtordisp2@-$basic_ios@GU-$char_traits@G@std@@@std@@UEAAXXZ.c)
 *     ?Lock@CriticalSection@Wrappers@WRL@Microsoft@@QEAA?AV?$SyncLockT@UCriticalSectionTraits@HandleTraits@Wrappers@WRL@Microsoft@@@Details@234@XZ @ 0x180018610 (-Lock@CriticalSection@Wrappers@WRL@Microsoft@@QEAA-AV-$SyncLockT@UCriticalSectionTraits@HandleTr.c)
 *     ?InternalUnlock@?$SyncLockT@UCriticalSectionTraits@HandleTraits@Wrappers@WRL@Microsoft@@@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x180018640 (-InternalUnlock@-$SyncLockT@UCriticalSectionTraits@HandleTraits@Wrappers@WRL@Microsoft@@@Details.c)
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180024428 (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x1800421D8 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     ??$FlightSettingsOnlineBranchChange@AEAPEBGAEAW4FlightingAdminFlowFlags@@_N@FlightSettingsTelemetryClass@@SAXAEAPEBGAEAW4FlightingAdminFlowFlags@@$$QEA_N@Z @ 0x18019BA34 (--$FlightSettingsOnlineBranchChange@AEAPEBGAEAW4FlightingAdminFlowFlags@@_N@FlightSettingsTeleme.c)
 *     ?GetInstance@CPilotStateManagerSingleton@DataModel@SystemSettings@@SAAEAV123@XZ @ 0x18019CF08 (-GetInstance@CPilotStateManagerSingleton@DataModel@SystemSettings@@SAAEAV123@XZ.c)
 *     ?IsInternetConnected@CPilotStateManagerSingleton@DataModel@SystemSettings@@QEAA_NXZ @ 0x1801A19B8 (-IsInternetConnected@CPilotStateManagerSingleton@DataModel@SystemSettings@@QEAA_NXZ.c)
 */

__int64 __fastcall SystemSettings::DataModel::CFlightsMusBranchPath::_UpdateFlightBranchSetting(
        __int64 a1,
        WCHAR *a2,
        int a3,
        int a4)
{
  __int64 v4; // rax
  __int64 v8; // rdx
  int v9; // eax
  int v10; // ebx
  __int64 v11; // rdx
  _RTL_CRITICAL_SECTION *v12; // rcx
  SystemSettings::DataModel::CPilotStateManagerSingleton *v13; // rcx
  int v14; // eax
  bool v16[8]; // [rsp+20h] [rbp-10h] BYREF
  _RTL_CRITICAL_SECTION *v17; // [rsp+28h] [rbp-8h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+18h]
  WCHAR *v19; // [rsp+58h] [rbp+28h] BYREF
  int v20; // [rsp+68h] [rbp+38h] BYREF

  v20 = a4;
  v19 = a2;
  v4 = -1LL;
  do
    ++v4;
  while ( a2[v4] );
  if ( !v4 )
  {
    v8 = 720LL;
LABEL_17:
    v10 = -2147467259;
    wil::details::in1diag3::Return_HrPreRelease(
      retaddr,
      v8,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\flights\\lib\\flightsettingsbranchpathhandler.cpp",
      (const char *)0x80004005LL);
    return (unsigned int)v10;
  }
  if ( a3 != 16 )
  {
    if ( a3 != 256 )
    {
      v8 = 752LL;
      goto LABEL_17;
    }
    Microsoft::WRL::Wrappers::CriticalSection::Lock(a1 + 344, (__int64)&v17);
    v14 = StringCchCopyW((char *)(a1 + 904), 260LL, (char *)a2);
    *(_DWORD *)(a1 + 1428) |= 0x100u;
    v10 = v14;
    Microsoft::WRL::Wrappers::Details::SyncLockT<Microsoft::WRL::Wrappers::HandleTraits::CriticalSectionTraits>::InternalUnlock(&v17);
    if ( v10 < 0 )
    {
      v11 = 744LL;
      goto LABEL_8;
    }
    (*(void (__fastcall **)(__int64, __int64))(*(_QWORD *)a1 + 192LL))(a1, a1);
LABEL_10:
    v10 = 0;
    goto LABEL_11;
  }
  Microsoft::WRL::Wrappers::CriticalSection::Lock(a1 + 344, (__int64)&v17);
  v9 = StringCchCopyW((char *)(a1 + 384), 260LL, (char *)a2);
  *(_DWORD *)(a1 + 1428) |= 0x10u;
  v10 = v9;
  *(_DWORD *)(a1 + 1424) = a4;
  Microsoft::WRL::Wrappers::Details::SyncLockT<Microsoft::WRL::Wrappers::HandleTraits::CriticalSectionTraits>::InternalUnlock(&v17);
  if ( v10 >= 0 )
  {
    (*(void (__fastcall **)(__int64, __int64))(*(_QWORD *)a1 + 192LL))(a1, a1);
    SystemSettings::DataModel::CPilotStateManagerSingleton::GetInstance(v12);
    v16[0] = SystemSettings::DataModel::CPilotStateManagerSingleton::IsInternetConnected(v13);
    FlightSettingsTelemetryClass::FlightSettingsOnlineBranchChange<unsigned short const * &,enum FlightingAdminFlowFlags &,bool>(
      (LPCWSTR *)&v19,
      &v20,
      (__int64)v16);
    goto LABEL_10;
  }
  v11 = 731LL;
LABEL_8:
  wil::details::in1diag3::Return_HrPreRelease(
    retaddr,
    v11,
    (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\flights\\lib\\flightsettingsbranchpathhandler.cpp",
    (const char *)(unsigned int)v10);
LABEL_11:
  Microsoft::WRL::Wrappers::Details::SyncLockT<Microsoft::WRL::Wrappers::HandleTraits::CriticalSectionTraits>::InternalUnlock(&v17);
  return (unsigned int)v10;
}

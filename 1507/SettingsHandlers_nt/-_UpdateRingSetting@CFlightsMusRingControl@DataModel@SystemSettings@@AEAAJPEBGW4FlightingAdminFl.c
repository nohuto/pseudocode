/*
 * XREFs of ?_UpdateRingSetting@CFlightsMusRingControl@DataModel@SystemSettings@@AEAAJPEBGW4FlightingAdminFlowFlags@@@Z @ 0x1801A4090
 * Callers:
 *     ?SetValue@CFlightsMusRingControl@DataModel@SystemSettings@@MEAAJPEAUIPropertyValue@Foundation@Windows@@@Z @ 0x1801A3460 (-SetValue@CFlightsMusRingControl@DataModel@SystemSettings@@MEAAJPEAUIPropertyValue@Foundation@Wi.c)
 *     ?_GetCurrentSelection@CFlightsMusRingControl@DataModel@SystemSettings@@AEAAJXZ @ 0x1801A3830 (-_GetCurrentSelection@CFlightsMusRingControl@DataModel@SystemSettings@@AEAAJXZ.c)
 *     ?_GetRingFromReg@CFlightsMusRingControl@DataModel@SystemSettings@@AEAAJPEAPEAG@Z @ 0x1801A3BF0 (-_GetRingFromReg@CFlightsMusRingControl@DataModel@SystemSettings@@AEAAJPEAPEAG@Z.c)
 * Callees:
 *     ?_Add_vtordisp2@?$basic_ios@GU?$char_traits@G@std@@@std@@UEAAXXZ @ 0x18000D550 (-_Add_vtordisp2@-$basic_ios@GU-$char_traits@G@std@@@std@@UEAAXXZ.c)
 *     ?Lock@CriticalSection@Wrappers@WRL@Microsoft@@QEAA?AV?$SyncLockT@UCriticalSectionTraits@HandleTraits@Wrappers@WRL@Microsoft@@@Details@234@XZ @ 0x180018610 (-Lock@CriticalSection@Wrappers@WRL@Microsoft@@QEAA-AV-$SyncLockT@UCriticalSectionTraits@HandleTr.c)
 *     ?InternalUnlock@?$SyncLockT@UCriticalSectionTraits@HandleTraits@Wrappers@WRL@Microsoft@@@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x180018640 (-InternalUnlock@-$SyncLockT@UCriticalSectionTraits@HandleTraits@Wrappers@WRL@Microsoft@@@Details.c)
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180024428 (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x1800421D8 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     ?GetInstance@CPilotStateManagerSingleton@DataModel@SystemSettings@@SAAEAV123@XZ @ 0x18019CF08 (-GetInstance@CPilotStateManagerSingleton@DataModel@SystemSettings@@SAAEAV123@XZ.c)
 *     ?IsInternetConnected@CPilotStateManagerSingleton@DataModel@SystemSettings@@QEAA_NXZ @ 0x1801A19B8 (-IsInternetConnected@CPilotStateManagerSingleton@DataModel@SystemSettings@@QEAA_NXZ.c)
 *     ??$FlightSettingsOnlineRingChange@AEAPEBGAEAW4FlightingAdminFlowFlags@@_N@FlightSettingsTelemetryClass@@SAXAEAPEBGAEAW4FlightingAdminFlowFlags@@$$QEA_N@Z @ 0x1801A2528 (--$FlightSettingsOnlineRingChange@AEAPEBGAEAW4FlightingAdminFlowFlags@@_N@FlightSettingsTelemetr.c)
 */

__int64 __fastcall SystemSettings::DataModel::CFlightsMusRingControl::_UpdateRingSetting(__int64 a1, WCHAR *a2, int a3)
{
  int v6; // eax
  int v7; // esi
  _RTL_CRITICAL_SECTION *v8; // rcx
  SystemSettings::DataModel::CPilotStateManagerSingleton *v9; // rcx
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]
  bool IsInternetConnected; // [rsp+50h] [rbp+8h] BYREF
  WCHAR *v13; // [rsp+58h] [rbp+10h] BYREF
  int v14; // [rsp+60h] [rbp+18h] BYREF
  _RTL_CRITICAL_SECTION *v15; // [rsp+68h] [rbp+20h] BYREF

  v14 = a3;
  v13 = a2;
  Microsoft::WRL::Wrappers::CriticalSection::Lock(a1 + 384, (__int64)&v15);
  v6 = StringCchCopyW((char *)(a1 + 424), 260LL, (char *)a2);
  *(_DWORD *)(a1 + 944) = a3;
  v7 = v6;
  Microsoft::WRL::Wrappers::Details::SyncLockT<Microsoft::WRL::Wrappers::HandleTraits::CriticalSectionTraits>::InternalUnlock(&v15);
  if ( v7 >= 0 )
  {
    (*(void (__fastcall **)(__int64, __int64))(*(_QWORD *)a1 + 192LL))(a1, a1);
    SystemSettings::DataModel::CPilotStateManagerSingleton::GetInstance(v8);
    IsInternetConnected = SystemSettings::DataModel::CPilotStateManagerSingleton::IsInternetConnected(v9);
    FlightSettingsTelemetryClass::FlightSettingsOnlineRingChange<unsigned short const * &,enum FlightingAdminFlowFlags &,bool>(
      (LPCWSTR *)&v13,
      &v14,
      (__int64)&IsInternetConnected);
  }
  else
  {
    wil::details::in1diag3::Return_HrPreRelease(
      retaddr,
      361LL,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\flights\\lib\\flightsettingsringhandler.cpp",
      (const char *)(unsigned int)v7);
  }
  Microsoft::WRL::Wrappers::Details::SyncLockT<Microsoft::WRL::Wrappers::HandleTraits::CriticalSectionTraits>::InternalUnlock(&v15);
  return (unsigned int)v7;
}

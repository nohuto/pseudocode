/*
 * XREFs of ?OnSingletonInit@CDisplayDataSingleton@@MEAAJXZ @ 0x1800C06C0
 * Callers:
 *     <none>
 * Callees:
 *     ?_Add_vtordisp2@?$basic_ios@GU?$char_traits@G@std@@@std@@UEAAXXZ @ 0x18000D550 (-_Add_vtordisp2@-$basic_ios@GU-$char_traits@G@std@@@std@@UEAAXXZ.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18001295C (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Lock@CriticalSection@Wrappers@WRL@Microsoft@@QEAA?AV?$SyncLockT@UCriticalSectionTraits@HandleTraits@Wrappers@WRL@Microsoft@@@Details@234@XZ @ 0x180018610 (-Lock@CriticalSection@Wrappers@WRL@Microsoft@@QEAA-AV-$SyncLockT@UCriticalSectionTraits@HandleTr.c)
 *     ?InternalUnlock@?$SyncLockT@UCriticalSectionTraits@HandleTraits@Wrappers@WRL@Microsoft@@@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x180018640 (-InternalUnlock@-$SyncLockT@UCriticalSectionTraits@HandleTraits@Wrappers@WRL@Microsoft@@@Details.c)
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180024428 (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$Make@VCDisplayDataCallback@@QEAVCDisplayDataSingleton@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCDisplayDataCallback@@@12@$$QEBQEAVCDisplayDataSingleton@@@Z @ 0x1800B4E14 (--$Make@VCDisplayDataCallback@@QEAVCDisplayDataSingleton@@@Details@WRL@Microsoft@@YA-AV-$ComPtr@.c)
 *     ?IsWin8DPIScalingEnabled@CDisplayDataSingleton@@QEAA_NXZ @ 0x1800BFA64 (-IsWin8DPIScalingEnabled@CDisplayDataSingleton@@QEAA_NXZ.c)
 *     ?Win8StyleDpiScalingEnabled@CDisplaySettingsTelemetry@DisplaySettingsTelemetry@@SAXXZ @ 0x1800C4AAC (-Win8StyleDpiScalingEnabled@CDisplaySettingsTelemetry@DisplaySettingsTelemetry@@SAXXZ.c)
 *     ?_AsyncLoadData@CDisplayDataSingleton@@AEAAJXZ @ 0x1800C4B1C (-_AsyncLoadData@CDisplayDataSingleton@@AEAAJXZ.c)
 *     ?_InitializeBacklightController@CDisplayDataSingleton@@AEAAJXZ @ 0x1800C5A78 (-_InitializeBacklightController@CDisplayDataSingleton@@AEAAJXZ.c)
 *     ?Register@?$CSingletonHelper@PEAVTrayScaInfo@NotificationsDataModel@SystemSettings@@@DataModel@SystemSettings@@QEAAXPEAVCCallback@123@@Z @ 0x1801AD42C (-Register@-$CSingletonHelper@PEAVTrayScaInfo@NotificationsDataModel@SystemSettings@@@DataModel@S.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CDisplayDataSingleton::OnSingletonInit(CDisplayDataSingleton *this)
{
  CDisplayDataCallback **v2; // rax
  CDisplayDataCallback *v3; // rcx
  __int64 v4; // rbx
  CDisplayDataCallback *v5; // rdi
  unsigned int v6; // ebx
  __int64 v7; // r9
  __int64 v8; // rdx
  int Data; // eax
  int v10; // eax
  CDisplayDataSingleton *v11; // rcx
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]
  CDisplayDataCallback *v14; // [rsp+50h] [rbp+8h] BYREF
  struct CDisplayDataSingleton *v15; // [rsp+58h] [rbp+10h] BYREF
  _RTL_CRITICAL_SECTION *v16; // [rsp+60h] [rbp+18h] BYREF

  SystemSettings::DataModel::CSingletonHelper<SystemSettings::NotificationsDataModel::TrayScaInfo *>::Register(&SystemSettings::DataModel::g_WorkerWindowSingletonSta);
  Microsoft::WRL::Wrappers::CriticalSection::Lock((__int64)this + 208, (__int64)&v16);
  *((_BYTE *)this + 248) = 1;
  v15 = this;
  v2 = Microsoft::WRL::Details::Make<CDisplayDataCallback,CDisplayDataSingleton * const>(&v14, &v15);
  v3 = *v2;
  *v2 = 0LL;
  v4 = *((_QWORD *)this + 39);
  *((_QWORD *)this + 39) = v3;
  if ( v4 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v4 + 16LL))(v4);
  v5 = v14;
  if ( v14 )
  {
    v14 = 0LL;
    (*(void (__fastcall **)(CDisplayDataCallback *))(*(_QWORD *)v5 + 16LL))(v5);
  }
  if ( !*((_QWORD *)this + 39) )
  {
    v6 = -2147024882;
    v7 = 2147942414LL;
    v8 = 2549LL;
LABEL_9:
    wil::details::in1diag3::Return_HrPreRelease(
      retaddr,
      v8,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\display\\lib\\display.cpp",
      (const char *)v7);
    goto LABEL_15;
  }
  Data = CDisplayDataSingleton::_AsyncLoadData(this);
  v6 = Data;
  if ( Data < 0 )
  {
    v7 = (unsigned int)Data;
    v8 = 2550LL;
    goto LABEL_9;
  }
  v10 = CDisplayDataSingleton::_InitializeBacklightController(this);
  v11 = retaddr;
  if ( v10 < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x9FB,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\display\\lib\\display.cpp",
      (const char *)(unsigned int)v10);
  if ( CDisplayDataSingleton::IsWin8DPIScalingEnabled(v11) )
    DisplaySettingsTelemetry::CDisplaySettingsTelemetry::Win8StyleDpiScalingEnabled();
  v6 = 0;
LABEL_15:
  Microsoft::WRL::Wrappers::Details::SyncLockT<Microsoft::WRL::Wrappers::HandleTraits::CriticalSectionTraits>::InternalUnlock(&v16);
  return v6;
}

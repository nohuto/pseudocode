/*
 * XREFs of _lambda_1b849ce3d9a2100053364149c9cd2a88_::operator() @ 0x1802405EC
 * Callers:
 *     std::_Func_impl_no_alloc__lambda_1b849ce3d9a2100053364149c9cd2a88__void_wil::cloud_store_notification_Windows::Data::Input::RadialControllerSettings__&_::_Do_call @ 0x180244160 (std--_Func_impl_no_alloc__lambda_1b849ce3d9a2100053364149c9cd2a88__void_wil--cloud__ea_180244160.c)
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18002E034 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Info@InputDialTraceProvider@InputDial@@SAXPEBD0I0ZZ @ 0x1800496D8 (-Info@InputDialTraceProvider@InputDial@@SAXPEBD0I0ZZ.c)
 *     ??1CAutoSRWExclusiveLock@@QEAA@XZ @ 0x18004D410 (--1CAutoSRWExclusiveLock@@QEAA@XZ.c)
 *     ?AcquireSRWLockExclusive@wil@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@1@PEAU_RTL_SRWLOCK@@@Z @ 0x18007DB78 (-AcquireSRWLockExclusive@wil@@YA-AV-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAU_RTL_.c)
 *     ?Log_Hr@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z @ 0x1801E9564 (-Log_Hr@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z.c)
 *     ??1?$cloud_store_data@URadialControllerSettings@Input@Data@Windows@@@wil@@QEAA@XZ @ 0x18023F738 (--1-$cloud_store_data@URadialControllerSettings@Input@Data@Windows@@@wil@@QEAA@XZ.c)
 *     ??4?$cloud_store_data@URadialControllerSettings@Input@Data@Windows@@@wil@@QEAAAEAV01@$$QEAV01@@Z @ 0x18023FE3C (--4-$cloud_store_data@URadialControllerSettings@Input@Data@Windows@@@wil@@QEAAAEAV01@$$QEAV01@@Z.c)
 *     DumpSettingsDataIfEnabled @ 0x180240F6C (DumpSettingsDataIfEnabled.c)
 *     ?_SetCustomActions@AppCustomizedMenuMap@@AEAAJXZ @ 0x1802448E0 (-_SetCustomActions@AppCustomizedMenuMap@@AEAAJXZ.c)
 *     ?release_data_item@?$cloud_store_notification@URadialControllerSettings@Input@Data@Windows@@@wil@@QEAA?AV?$cloud_store_data@URadialControllerSettings@Input@Data@Windows@@@2@XZ @ 0x180244EE0 (-release_data_item@-$cloud_store_notification@URadialControllerSettings@Input@Data@Windows@@@wil.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall lambda_1b849ce3d9a2100053364149c9cd2a88_::operator()(AppCustomizedMenuMap **a1, _DWORD *a2)
{
  int v3; // edi
  __int64 v4; // rax
  int v5; // eax
  const char *v6; // r9
  _BYTE v7[160]; // [rsp+30h] [rbp-A8h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+D8h] [rbp+0h]
  RTL_SRWLOCK *v9; // [rsp+E8h] [rbp+10h] BYREF

  v3 = *a2;
  InputDial::InputDialTraceProvider::Info(
    "shell\\twinui\\inputdial\\experiencemanager\\inputdialcustomizedappstate.cpp",
    "na",
    0x101u,
    "AppSettings: watcher_state=%d",
    *a2);
  if ( (v3 & 0x10000000) != 0 )
  {
    wil::details::in1diag3::Log_Hr(
      retaddr,
      261LL,
      (__int64)"shell\\twinui\\inputdial\\experiencemanager\\inputdialcustomizedappstate.cpp",
      (const char *)0x8000FFFFLL);
  }
  else if ( (v3 & 5) != 0 )
  {
    wil::AcquireSRWLockExclusive(&v9, (RTL_SRWLOCK *)*a1 + 8);
    try
    {
      v4 = wil::cloud_store_notification<Windows::Data::Input::RadialControllerSettings>::release_data_item();
      wil::cloud_store_data<Windows::Data::Input::RadialControllerSettings>::operator=((__int64)*a1 + 72, v4);
      wil::cloud_store_data<Windows::Data::Input::RadialControllerSettings>::~cloud_store_data<Windows::Data::Input::RadialControllerSettings>((Windows::Data::Input::RadialControllerSettings *)v7);
      v5 = AppCustomizedMenuMap::_SetCustomActions(*a1);
      if ( v5 < 0 )
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          (void *)0x10F,
          (int)"shell\\twinui\\inputdial\\experiencemanager\\inputdialcustomizedappstate.cpp",
          (const char *)(unsigned int)v5);
      CAutoSRWExclusiveLock::~CAutoSRWExclusiveLock(&v9);
      DumpSettingsDataIfEnabled((char *)*a1 + 72);
    }
    catch ( ... )
    {
      wil::details::in1diag3::Log_CaughtException(
        retaddr,
        (void *)0x114,
        (int)"shell\\twinui\\inputdial\\experiencemanager\\inputdialcustomizedappstate.cpp",
        v6);
    }
  }
}

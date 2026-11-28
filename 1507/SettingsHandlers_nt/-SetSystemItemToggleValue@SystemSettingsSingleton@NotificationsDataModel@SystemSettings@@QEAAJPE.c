/*
 * XREFs of ?SetSystemItemToggleValue@SystemSettingsSingleton@NotificationsDataModel@SystemSettings@@QEAAJPEAVTrayScaInfo@23@_N@Z @ 0x1800DEC58
 * Callers:
 *     ?DoGenericAsyncWork@SystemIconListItem@NotificationsDataModel@SystemSettings@@UEAAXXZ @ 0x1800DDF60 (-DoGenericAsyncWork@SystemIconListItem@NotificationsDataModel@SystemSettings@@UEAAXXZ.c)
 * Callees:
 *     __security_check_cookie @ 0x18000D060 (__security_check_cookie.c)
 *     ?_Add_vtordisp2@?$basic_ios@GU?$char_traits@G@std@@@std@@UEAAXXZ @ 0x18000D550 (-_Add_vtordisp2@-$basic_ios@GU-$char_traits@G@std@@@std@@UEAAXXZ.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18001295C (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180024428 (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??0?$ActivityBase@$00$0EAAAAAAAAAAA@$04@wil@@QEAA@PEBU_TlgProvider_t@@PEBD_N@Z @ 0x180086168 (--0-$ActivityBase@$00$0EAAAAAAAAAAA@$04@wil@@QEAA@PEBU_TlgProvider_t@@PEBD_N@Z.c)
 *     ?Stop@?$ActivityBase@$00$0EAAAAAAAAAAA@$04@wil@@QEAAXJ@Z @ 0x1800C3BFC (-Stop@-$ActivityBase@$00$0EAAAAAAAAAAA@$04@wil@@QEAAXJ@Z.c)
 *     ?Instance@NotificationSettingsTelemetry@NotificationsDataModel@SystemSettings@@KAPEAV123@XZ @ 0x1800DB714 (-Instance@NotificationSettingsTelemetry@NotificationsDataModel@SystemSettings@@KAPEAV123@XZ.c)
 *     ??$SystemIconSettingToggled@PEBGAEA_N@SystemIconToggle@NotificationSettingsTelemetry@NotificationsDataModel@SystemSettings@@QEAAX$$QEAPEBGAEA_N@Z @ 0x1800DD5A4 (--$SystemIconSettingToggled@PEBGAEA_N@SystemIconToggle@NotificationSettingsTelemetry@Notificatio.c)
 *     ??1SystemIconToggle@NotificationSettingsTelemetry@NotificationsDataModel@SystemSettings@@QEAA@XZ @ 0x1800DDC68 (--1SystemIconToggle@NotificationSettingsTelemetry@NotificationsDataModel@SystemSettings@@QEAA@XZ.c)
 *     ?SetTrayScaIconState@TrayScaInfo@NotificationsDataModel@SystemSettings@@QEAAJ_N@Z @ 0x1800DEDD0 (-SetTrayScaIconState@TrayScaInfo@NotificationsDataModel@SystemSettings@@QEAAJ_N@Z.c)
 *     ?StartActivity@SystemIconToggle@NotificationSettingsTelemetry@NotificationsDataModel@SystemSettings@@QEAAXXZ @ 0x1800DEEA4 (-StartActivity@SystemIconToggle@NotificationSettingsTelemetry@NotificationsDataModel@SystemSetti.c)
 *     ?GetInitResult@?$CSingletonHelper@W4BackgroundCapability@DataModel@SystemSettings@@@DataModel@SystemSettings@@QEAAJXZ @ 0x18018F854 (-GetInitResult@-$CSingletonHelper@W4BackgroundCapability@DataModel@SystemSettings@@@DataModel@Sy.c)
 */

__int64 __fastcall SystemSettings::NotificationsDataModel::SystemSettingsSingleton::SetSystemItemToggleValue(
        SystemSettings::NotificationsDataModel::SystemSettingsSingleton *this,
        struct SystemSettings::NotificationsDataModel::TrayScaInfo *a2,
        bool a3)
{
  struct SystemSettings::NotificationsDataModel::NotificationSettingsTelemetry *v4; // rax
  __int64 v5; // rdx
  int InitResult; // eax
  unsigned int v7; // ebx
  __int64 v8; // rdx
  __int64 v9; // rax
  int v10; // eax
  bool v12[8]; // [rsp+20h] [rbp-E0h] BYREF
  HSTRING string; // [rsp+28h] [rbp-D8h] BYREF
  PCWSTR v14[2]; // [rsp+30h] [rbp-D0h] BYREF
  _QWORD v15[40]; // [rsp+40h] [rbp-C0h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+198h] [rbp+98h]

  v12[0] = a3;
  v4 = SystemSettings::NotificationsDataModel::NotificationSettingsTelemetry::Instance();
  wil::ActivityBase<1,70368744177664,5>::ActivityBase<1,70368744177664,5>(
    (struct wil::details::IFailureCallback *)v15,
    *((_QWORD *)v4 + 1),
    (__int64)"SystemIconToggle");
  v15[0] = &SystemSettings::NotificationsDataModel::NotificationSettingsTelemetry::SystemIconToggle::`vftable';
  SystemSettings::NotificationsDataModel::NotificationSettingsTelemetry::SystemIconToggle::StartActivity((SystemSettings::NotificationsDataModel::NotificationSettingsTelemetry::SystemIconToggle *)v15);
  InitResult = SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::DataModel::BackgroundCapability>::GetInitResult(
                 &SystemSettings::NotificationsDataModel::g_SystemSettingsSingleton,
                 v5);
  v7 = InitResult;
  if ( InitResult < 0 )
  {
    v8 = 22LL;
LABEL_5:
    wil::details::in1diag3::Return_HrPreRelease(
      retaddr,
      v8,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\notifications\\system.cpp",
      (const char *)(unsigned int)InitResult);
    goto LABEL_10;
  }
  InitResult = SystemSettings::NotificationsDataModel::TrayScaInfo::SetTrayScaIconState(a2, v12[0]);
  v7 = InitResult;
  if ( InitResult < 0 )
  {
    v8 = 23LL;
    goto LABEL_5;
  }
  string = 0LL;
  WindowsDeleteString(0LL);
  v9 = *(_QWORD *)a2;
  string = 0LL;
  v10 = (*(__int64 (__fastcall **)(struct SystemSettings::NotificationsDataModel::TrayScaInfo *, HSTRING *))(v9 + 64))(
          a2,
          &string);
  if ( v10 >= 0 )
  {
    v14[0] = WindowsGetStringRawBuffer(string, 0LL);
    SystemSettings::NotificationsDataModel::NotificationSettingsTelemetry::SystemIconToggle::SystemIconSettingToggled<unsigned short const *,bool &>(
      (__int64)v15,
      (__int64)v14,
      (__int64)v12);
  }
  else
  {
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x1B,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\notifications\\system.cpp",
      (const char *)(unsigned int)v10);
  }
  wil::ActivityBase<1,70368744177664,5>::Stop((__int64)v15, 0);
  v7 = 0;
  WindowsDeleteString(string);
  string = 0LL;
LABEL_10:
  SystemSettings::NotificationsDataModel::NotificationSettingsTelemetry::SystemIconToggle::~SystemIconToggle((SystemSettings::NotificationsDataModel::NotificationSettingsTelemetry::SystemIconToggle *)v15);
  return v7;
}

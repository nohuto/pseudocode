/*
 * XREFs of ?SetValue@SoftLandingToggle@NotificationsDataModel@SystemSettings@@UEAAJ_N@Z @ 0x1800DD240
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ @ 0x180005570 (--1-$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ.c)
 *     WPP_SF_sqd @ 0x180026F5C (WPP_SF_sqd.c)
 *     WPP_SF_sqs @ 0x1800D8010 (WPP_SF_sqs_ea_1800D8010.c)
 *     ??$SettingChanged@W4SettingsType@NotificationsDataModel@SystemSettings@@AEA_N@NotificationSettingsTelemetry@NotificationsDataModel@SystemSettings@@SAX$$QEAW4SettingsType@12@AEA_N@Z @ 0x1800DA248 (--$SettingChanged@W4SettingsType@NotificationsDataModel@SystemSettings@@AEA_N@NotificationSettin.c)
 *     ?SetSoftLandingEnabled@@YAJ_N@Z @ 0x1800DD0DC (-SetSoftLandingEnabled@@YAJ_N@Z.c)
 */

__int64 __fastcall SystemSettings::NotificationsDataModel::SoftLandingToggle::SetValue(
        SystemSettings::NotificationsDataModel::SoftLandingToggle *this,
        unsigned __int8 a2)
{
  _DWORD *Value; // rax
  _DWORD *v5; // rbx
  const char *v6; // r8
  unsigned int v7; // ecx
  __int64 v8; // rcx
  unsigned int v9; // eax
  unsigned int v10; // esi
  unsigned int v11; // ecx
  __int64 v12; // rdi
  __int64 v14; // [rsp+28h] [rbp-40h]
  _DWORD TlsValue[14]; // [rsp+30h] [rbp-38h] BYREF
  unsigned __int8 v16; // [rsp+78h] [rbp+10h] BYREF
  DWORD v17; // [rsp+80h] [rbp+18h] BYREF
  unsigned int v18; // [rsp+88h] [rbp+20h] BYREF

  v16 = a2;
  Value = TlsGetValue(__g_tracingTlsSlot);
  v17 = -1;
  v5 = Value;
  if ( !Value )
  {
    TlsValue[0] = 0;
    v5 = TlsValue;
    v17 = __g_tracingTlsSlot;
    TlsSetValue(__g_tracingTlsSlot, TlsValue);
  }
  ++*v5;
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && *((char *)WPP_GLOBAL_Control + 28) < 0 )
  {
    v6 = "true";
    if ( !a2 )
      v6 = "false";
    v7 = 5 * *v5;
    if ( v7 > 0x1E1 )
      v8 = 0LL;
    else
      v8 = 479LL - v7;
    WPP_SF_sqs(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      0xCu,
      &WPP_2558fa2c89530ef9ff5a9528f439216d_Traceguids,
      &asc_1802E20C0[v8],
      (char)this,
      v6);
  }
  v9 = SetSoftLandingEnabled(a2);
  v18 = 8;
  v10 = v9;
  SystemSettings::NotificationsDataModel::NotificationSettingsTelemetry::SettingChanged<enum SystemSettings::NotificationsDataModel::SettingsType,bool &>(
    &v18,
    &v16);
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && *((char *)WPP_GLOBAL_Control + 28) < 0 )
  {
    v11 = 5 * *v5;
    if ( v11 > 0x1E1 )
      v12 = 0LL;
    else
      v12 = 479LL - v11;
    LODWORD(v14) = v10;
    WPP_SF_sqd(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      0xDu,
      &WPP_2558fa2c89530ef9ff5a9528f439216d_Traceguids,
      &asc_1802E20C0[v12],
      this,
      v14);
  }
  --*v5;
  TracingInternal::AutoTlsPtr<TracingInternal::TracingContext>::~AutoTlsPtr<TracingInternal::TracingContext>(&v17);
  return v10;
}

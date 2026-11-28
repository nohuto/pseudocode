/*
 * XREFs of ??$SystrayIconSettingToggled@PEBGAEA_N@SysTrayIconToggle@NotificationSettingsTelemetry@NotificationsDataModel@SystemSettings@@QEAAX$$QEAPEBGAEA_N@Z @ 0x1800DA28C
 * Callers:
 *     ?SetTrayItemToggleValue@CTraySettingsSingleton@NotificationsDataModel@SystemSettings@@QEAAJPEAVCTrayAppInfo@23@_N@Z @ 0x1800DBA84 (-SetTrayItemToggleValue@CTraySettingsSingleton@NotificationsDataModel@SystemSettings@@QEAAJPEAVC.c)
 * Callees:
 *     __security_check_cookie @ 0x18000D060 (__security_check_cookie.c)
 *     _TlgCreateWsz @ 0x180060D78 (_TlgCreateWsz.c)
 *     _TlgKeywordOn @ 0x180060DB4 (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x180060DDC (_TlgWrite.c)
 */

char __fastcall SystemSettings::NotificationsDataModel::NotificationSettingsTelemetry::SysTrayIconToggle::SystrayIconSettingToggled<unsigned short const *,bool &>(
        __int64 a1,
        __int64 a2,
        __int64 a3)
{
  __int64 v3; // rax
  LPCWSTR *v5; // r9
  __int64 v6; // r11
  TraceLoggingHProvider v7; // r10
  _BYTE pData[32]; // [rsp+30h] [rbp-58h] BYREF
  _BYTE v10[16]; // [rsp+50h] [rbp-38h] BYREF
  __int64 v11; // [rsp+60h] [rbp-28h]
  int v12; // [rsp+68h] [rbp-20h]
  int v13; // [rsp+6Ch] [rbp-1Ch]

  v3 = *(_QWORD *)(a1 + 48);
  if ( **(_DWORD **)(v3 + 40) > 5u )
  {
    LOBYTE(v3) = TlgKeywordOn(*(TraceLoggingHProvider *)(v3 + 40), 0x400000000000uLL);
    if ( (_BYTE)v3 )
    {
      TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v10, *v5);
      v13 = 0;
      v11 = a3;
      v12 = 1;
      LOBYTE(v3) = TlgWrite(
                     v7,
                     &unk_180298B79,
                     (LPCGUID)(*(_QWORD *)(v6 + 48) + 8LL),
                     0LL,
                     4u,
                     (EVENT_DATA_DESCRIPTOR *)pData);
    }
  }
  return v3;
}

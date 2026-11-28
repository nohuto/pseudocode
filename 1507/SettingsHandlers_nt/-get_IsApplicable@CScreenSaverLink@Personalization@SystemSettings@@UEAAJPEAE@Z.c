/*
 * XREFs of ?get_IsApplicable@CScreenSaverLink@Personalization@SystemSettings@@UEAAJPEAE@Z @ 0x180161240
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ @ 0x180005570 (--1-$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ.c)
 *     WPP_SF_sq @ 0x180026EEC (WPP_SF_sq.c)
 *     WPP_SF_sqd @ 0x180026F5C (WPP_SF_sqd.c)
 *     ??$ScreenSaverLinkGetIsApplicable@_N@PersonalizeSettingsTelemetry@@SAX$$QEA_N@Z @ 0x18015AF9C (--$ScreenSaverLinkGetIsApplicable@_N@PersonalizeSettingsTelemetry@@SAX$$QEA_N@Z.c)
 *     ?IsOS_OS_ANYSERVER@@YAHXZ @ 0x18015D674 (-IsOS_OS_ANYSERVER@@YAHXZ.c)
 *     SHRegGetBOOLWithREGSAM @ 0x1801F7928 (SHRegGetBOOLWithREGSAM.c)
 */

__int64 __fastcall SystemSettings::Personalization::CScreenSaverLink::get_IsApplicable(
        SystemSettings::Personalization::CScreenSaverLink *this,
        unsigned __int8 *a2)
{
  _DWORD *Value; // rax
  _DWORD *v5; // rbx
  unsigned __int8 v6; // di
  unsigned int v7; // ecx
  bool v8; // r14
  int v9; // r9d
  bool v10; // al
  unsigned int v11; // ecx
  __int64 v12; // rsi
  int v14; // [rsp+28h] [rbp-18h]
  _DWORD TlsValue[4]; // [rsp+30h] [rbp-10h] BYREF
  int v16; // [rsp+88h] [rbp+48h] BYREF
  DWORD v17; // [rsp+90h] [rbp+50h] BYREF
  DWORD pdwValue; // [rsp+98h] [rbp+58h] BYREF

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
  v6 = 1;
  ++*v5;
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && *((char *)WPP_GLOBAL_Control + 28) < 0 )
  {
    v7 = 5 * *v5;
    if ( v7 > 0x1E1 )
      WPP_SF_sq(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0xEu,
        &WPP_b4a26587c6568233e362b9b91f2d7a47_Traceguids,
        "                                                                                                                "
        "                                                                                                                "
        "                                                                                                                "
        "                                                                                                                "
        "                                ",
        this);
    else
      WPP_SF_sq(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0xEu,
        &WPP_b4a26587c6568233e362b9b91f2d7a47_Traceguids,
        &asc_1802F27B0[479LL - v7],
        this);
  }
  v8 = SLGetWindowsInformationDWORD(L"Personalization-Enabled", &pdwValue) >= 0 && pdwValue;
  v10 = !(unsigned int)IsOS_OS_ANYSERVER()
     || (int)SHRegGetBOOLWithREGSAM(
               -2147483646,
               (unsigned int)L"SOFTWARE\\Microsoft\\Windows\\CurrentVersion\\Personalization",
               (unsigned int)L"AllowPersonalization",
               v9,
               (__int64)&v16) >= 0
     && v16;
  if ( !v8 || !v10 )
    v6 = 0;
  *a2 = v6;
  LOBYTE(v16) = v6 != 0;
  PersonalizeSettingsTelemetry::ScreenSaverLinkGetIsApplicable<bool>((__int64)&v16);
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && *((char *)WPP_GLOBAL_Control + 28) < 0 )
  {
    v11 = 5 * *v5;
    if ( v11 > 0x1E1 )
      v12 = 0LL;
    else
      v12 = 479LL - v11;
    v14 = 0;
    WPP_SF_sqd(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      0xFu,
      &WPP_b4a26587c6568233e362b9b91f2d7a47_Traceguids,
      &asc_1802F27B0[v12],
      this,
      v14);
  }
  --*v5;
  TracingInternal::AutoTlsPtr<TracingInternal::TracingContext>::~AutoTlsPtr<TracingInternal::TracingContext>(&v17);
  return 0LL;
}

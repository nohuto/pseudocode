/*
 * XREFs of ?LockScreenBadgeChanged_@ThemeSettingsTelemetry@@QEAAXPEBG0W4LockScreenAppType@ThemeTelemetryTypes@@I@Z @ 0x18024E464
 * Callers:
 *     ??$LockScreenBadgeChanged@PEBGPEBGW4LockScreenAppType@ThemeTelemetryTypes@@$$CBH@ThemeSettingsTelemetry@@SAX$$QEAPEBG0$$QEAW4LockScreenAppType@ThemeTelemetryTypes@@$$QEBH@Z @ 0x18024C85C (--$LockScreenBadgeChanged@PEBGPEBGW4LockScreenAppType@ThemeTelemetryTypes@@$$CBH@ThemeSettingsTe.c)
 * Callees:
 *     __security_check_cookie @ 0x18000D060 (__security_check_cookie.c)
 *     _TlgCreateWsz @ 0x180060D78 (_TlgCreateWsz.c)
 *     _TlgKeywordOn @ 0x180060DB4 (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x180060DDC (_TlgWrite.c)
 *     ?Instance@ThemeSettingsTelemetry@@KAPEAV1@XZ @ 0x180144F84 (-Instance@ThemeSettingsTelemetry@@KAPEAV1@XZ.c)
 */

char __fastcall ThemeSettingsTelemetry::LockScreenBadgeChanged_(
        __int64 a1,
        const WCHAR *a2,
        const WCHAR *a3,
        int a4,
        char a5)
{
  struct ThemeSettingsTelemetry *v8; // rax
  TraceLoggingHProvider v9; // r10
  int v11; // [rsp+30h] [rbp-41h] BYREF
  _BYTE pData[32]; // [rsp+40h] [rbp-31h] BYREF
  _BYTE v13[16]; // [rsp+60h] [rbp-11h] BYREF
  _BYTE v14[16]; // [rsp+70h] [rbp-1h] BYREF
  int *v15; // [rsp+80h] [rbp+Fh]
  int v16; // [rsp+88h] [rbp+17h]
  int v17; // [rsp+8Ch] [rbp+1Bh]
  char *v18; // [rsp+90h] [rbp+1Fh]
  int v19; // [rsp+98h] [rbp+27h]
  int v20; // [rsp+9Ch] [rbp+2Bh]

  v8 = ThemeSettingsTelemetry::Instance();
  if ( **((_DWORD **)v8 + 1) > 5u )
  {
    LOBYTE(v8) = TlgKeywordOn(*((TraceLoggingHProvider *)v8 + 1), 0x400000000000uLL);
    if ( (_BYTE)v8 )
    {
      TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v13, a2);
      TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v14, a3);
      v17 = 0;
      v20 = 0;
      v15 = &v11;
      v18 = &a5;
      v11 = a4;
      v16 = 4;
      v19 = 4;
      LOBYTE(v8) = TlgWrite(v9, &unk_1802A5BEC, 0LL, 0LL, 6u, (EVENT_DATA_DESCRIPTOR *)pData);
    }
  }
  return (char)v8;
}

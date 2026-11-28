/*
 * XREFs of ?StartPlacesChanged_@StartSettingsTelemetry@@QEBAXPEBG_N@Z @ 0x1801E8F24
 * Callers:
 *     ??$StartPlacesChanged@PEBGAEA_N@StartSettingsTelemetry@@SAX$$QEAPEBGAEA_N@Z @ 0x1801E5FF4 (--$StartPlacesChanged@PEBGAEA_N@StartSettingsTelemetry@@SAX$$QEAPEBGAEA_N@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x18000D060 (__security_check_cookie.c)
 *     _TlgCreateWsz @ 0x180060D78 (_TlgCreateWsz.c)
 *     _TlgKeywordOn @ 0x180060DB4 (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x180060DDC (_TlgWrite.c)
 *     ?Instance@StartSettingsTelemetry@@KAPEAV1@XZ @ 0x1801E7E18 (-Instance@StartSettingsTelemetry@@KAPEAV1@XZ.c)
 */

void __fastcall StartSettingsTelemetry::StartPlacesChanged_(
        StartSettingsTelemetry *this,
        const WCHAR *a2,
        unsigned __int8 a3)
{
  struct StartSettingsTelemetry *v5; // rax
  TraceLoggingHProvider v6; // r10
  int v7; // [rsp+30h] [rbp-68h] BYREF
  _BYTE pData[32]; // [rsp+40h] [rbp-58h] BYREF
  _BYTE v9[16]; // [rsp+60h] [rbp-38h] BYREF
  int *v10; // [rsp+70h] [rbp-28h]
  int v11; // [rsp+78h] [rbp-20h]
  int v12; // [rsp+7Ch] [rbp-1Ch]

  v5 = StartSettingsTelemetry::Instance();
  if ( **((_DWORD **)v5 + 1) > 5u )
  {
    if ( TlgKeywordOn(*((TraceLoggingHProvider *)v5 + 1), 0x200000000000uLL) )
    {
      TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v9, a2);
      v12 = 0;
      v10 = &v7;
      v7 = a3;
      v11 = 4;
      TlgWrite(v6, &unk_1802A5523, 0LL, 0LL, 4u, (EVENT_DATA_DESCRIPTOR *)pData);
    }
  }
}

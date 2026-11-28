/*
 * XREFs of ?CourtesyEngineBlocked_@SoftLandingTelemetry@@QEBAXPEBGI@Z @ 0x1804A7DD8
 * Callers:
 *     ??$CourtesyEngineBlocked@PEBGI@SoftLandingTelemetry@@SAX$$QEAPEBG$$QEAI@Z @ 0x1804A78C4 (--$CourtesyEngineBlocked@PEBGI@SoftLandingTelemetry@@SAX$$QEAPEBG$$QEAI@Z.c)
 * Callees:
 *     _TlgWrite @ 0x1800661E0 (_TlgWrite.c)
 *     _TlgCreateWsz @ 0x180070EA0 (_TlgCreateWsz.c)
 *     _TlgKeywordOn @ 0x180073DAC (_TlgKeywordOn.c)
 *     ?Instance@SoftLandingTelemetry@@KAPEAV1@XZ @ 0x1800D2A34 (-Instance@SoftLandingTelemetry@@KAPEAV1@XZ.c)
 *     __security_check_cookie @ 0x18013ABF0 (__security_check_cookie.c)
 */

void __fastcall SoftLandingTelemetry::CourtesyEngineBlocked_(SoftLandingTelemetry *this, const WCHAR *a2, int a3)
{
  struct SoftLandingTelemetry *v4; // rax
  TraceLoggingHProvider v5; // r10
  _BYTE pData[32]; // [rsp+30h] [rbp-58h] BYREF
  _BYTE v7[16]; // [rsp+50h] [rbp-38h] BYREF
  int *v8; // [rsp+60h] [rbp-28h]
  int v9; // [rsp+68h] [rbp-20h]
  int v10; // [rsp+6Ch] [rbp-1Ch]
  int v11; // [rsp+A0h] [rbp+18h] BYREF

  v11 = a3;
  v4 = SoftLandingTelemetry::Instance();
  if ( **((_DWORD **)v4 + 1) > 5u )
  {
    if ( TlgKeywordOn(*((TraceLoggingHProvider *)v4 + 1), 0x400000000000uLL) )
    {
      TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v7, a2);
      v10 = 0;
      v8 = &v11;
      v9 = 4;
      TlgWrite(v5, &unk_18062A1B0, 0LL, 0LL, 4u, (EVENT_DATA_DESCRIPTOR *)pData);
    }
  }
}

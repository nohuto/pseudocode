/*
 * XREFs of ?PinnedListModified_@CLauncherTelemetry@@QEAAXPEBGW4Location@LauncherTelemetry@@W4ModificationType@3@@Z @ 0x1802B0034
 * Callers:
 *     ??$PinnedListModified@PEBGW4Location@LauncherTelemetry@@W4ModificationType@2@@CLauncherTelemetry@@SAX$$QEAPEBG$$QEAW4Location@LauncherTelemetry@@$$QEAW4ModificationType@2@@Z @ 0x1802AF8F4 (--$PinnedListModified@PEBGW4Location@LauncherTelemetry@@W4ModificationType@2@@CLauncherTelemetry.c)
 * Callees:
 *     ?Instance@CLauncherTelemetry@@KAPEAV1@XZ @ 0x18002EB90 (-Instance@CLauncherTelemetry@@KAPEAV1@XZ.c)
 *     _TlgWrite @ 0x1800661E0 (_TlgWrite.c)
 *     _TlgCreateWsz @ 0x180070EA0 (_TlgCreateWsz.c)
 *     _TlgKeywordOn @ 0x180073DAC (_TlgKeywordOn.c)
 *     __security_check_cookie @ 0x18013ABF0 (__security_check_cookie.c)
 */

char __fastcall CLauncherTelemetry::PinnedListModified_(__int64 a1, const WCHAR *a2, int a3, int a4)
{
  struct CLauncherTelemetry *v7; // rax
  TraceLoggingHProvider v8; // r10
  int v10; // [rsp+38h] [rbp-19h] BYREF
  int v11; // [rsp+3Ch] [rbp-15h] BYREF
  _BYTE pData[32]; // [rsp+48h] [rbp-9h] BYREF
  _BYTE v13[16]; // [rsp+68h] [rbp+17h] BYREF
  int *v14; // [rsp+78h] [rbp+27h]
  int v15; // [rsp+80h] [rbp+2Fh]
  int v16; // [rsp+84h] [rbp+33h]
  int *v17; // [rsp+88h] [rbp+37h]
  int v18; // [rsp+90h] [rbp+3Fh]
  int v19; // [rsp+94h] [rbp+43h]

  v7 = CLauncherTelemetry::Instance();
  if ( **((_DWORD **)v7 + 1) > 5u )
  {
    LOBYTE(v7) = TlgKeywordOn(*((TraceLoggingHProvider *)v7 + 1), 0x400000000000uLL);
    if ( (_BYTE)v7 )
    {
      TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v13, a2);
      v16 = 0;
      v19 = 0;
      v14 = &v11;
      v17 = &v10;
      v11 = a3;
      v15 = 4;
      v10 = a4;
      v18 = 4;
      LOBYTE(v7) = TlgWrite(v8, &unk_180622810, 0LL, 0LL, 5u, (EVENT_DATA_DESCRIPTOR *)pData);
    }
  }
  return (char)v7;
}

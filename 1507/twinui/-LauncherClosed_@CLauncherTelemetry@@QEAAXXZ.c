/*
 * XREFs of ?LauncherClosed_@CLauncherTelemetry@@QEAAXXZ @ 0x1802890C8
 * Callers:
 *     ?_Hide@CImmersiveLauncher@@AEAAJW4HIDE_TYPE@1@W4ZBID@@@Z @ 0x18028A30C (-_Hide@CImmersiveLauncher@@AEAAJW4HIDE_TYPE@1@W4ZBID@@@Z.c)
 * Callees:
 *     ?Instance@CLauncherTelemetry@@KAPEAV1@XZ @ 0x18002EB90 (-Instance@CLauncherTelemetry@@KAPEAV1@XZ.c)
 *     _TlgWrite @ 0x1800661E0 (_TlgWrite.c)
 *     _TlgKeywordOn @ 0x180073DAC (_TlgKeywordOn.c)
 *     __security_check_cookie @ 0x18013ABF0 (__security_check_cookie.c)
 */

void __fastcall CLauncherTelemetry::LauncherClosed_(CLauncherTelemetry *this)
{
  const struct _TlgProvider_t *v1; // rcx
  const struct _TlgProvider_t *v2; // rcx
  _BYTE pData[32]; // [rsp+30h] [rbp-38h] BYREF

  v1 = (const struct _TlgProvider_t *)*((_QWORD *)CLauncherTelemetry::Instance() + 1);
  if ( *(_DWORD *)v1 > 5u )
  {
    if ( TlgKeywordOn(v1, 0x400000000000uLL) )
      TlgWrite(v2, &unk_180623F3F, 0LL, 0LL, 2u, (EVENT_DATA_DESCRIPTOR *)pData);
  }
}

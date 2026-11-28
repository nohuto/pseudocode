/*
 * XREFs of ?ShowUninstallFlyout@XamlLauncher@@UEAAJPEAUHWND__@@PEBGUtagRECT@@W4UNINSTALL_FLYOUT_FLAGS@@W4FLYOUT_PLACEMENT@@@Z @ 0x18036DE00
 * Callers:
 *     <none>
 * Callees:
 *     ?Instance@OneStartTelemetry@@KAPEAV1@XZ @ 0x180065928 (-Instance@OneStartTelemetry@@KAPEAV1@XZ.c)
 *     _TlgWrite @ 0x1800661E0 (_TlgWrite.c)
 *     _TlgKeywordOn @ 0x180073DAC (_TlgKeywordOn.c)
 *     __security_check_cookie @ 0x18013ABF0 (__security_check_cookie.c)
 */

__int64 XamlLauncher::ShowUninstallFlyout()
{
  const struct _TlgProvider_t *v0; // rcx
  const struct _TlgProvider_t *v1; // rcx
  _BYTE pData[32]; // [rsp+30h] [rbp-38h] BYREF

  v0 = (const struct _TlgProvider_t *)*((_QWORD *)OneStartTelemetry::Instance() + 1);
  if ( *(_DWORD *)v0 > 5u && TlgKeywordOn(v0, 0x400000000000uLL) )
    TlgWrite(v1, &unk_1806231F3, 0LL, 0LL, 2u, (EVENT_DATA_DESCRIPTOR *)pData);
  return 2147500033LL;
}

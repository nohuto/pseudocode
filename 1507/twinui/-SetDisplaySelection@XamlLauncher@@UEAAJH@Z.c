/*
 * XREFs of ?SetDisplaySelection@XamlLauncher@@UEAAJH@Z @ 0x18036DB80
 * Callers:
 *     <none>
 * Callees:
 *     ?Instance@OneStartTelemetry@@KAPEAV1@XZ @ 0x180065928 (-Instance@OneStartTelemetry@@KAPEAV1@XZ.c)
 *     _TlgWrite @ 0x1800661E0 (_TlgWrite.c)
 *     _TlgKeywordOn @ 0x180073DAC (_TlgKeywordOn.c)
 *     __security_check_cookie @ 0x18013ABF0 (__security_check_cookie.c)
 */

__int64 __fastcall XamlLauncher::SetDisplaySelection(XamlLauncher *this)
{
  const struct _TlgProvider_t *v1; // rcx
  const struct _TlgProvider_t *v2; // rcx
  _BYTE pData[32]; // [rsp+30h] [rbp-38h] BYREF

  v1 = (const struct _TlgProvider_t *)*((_QWORD *)OneStartTelemetry::Instance() + 1);
  if ( *(_DWORD *)v1 > 5u && TlgKeywordOn(v1, 0x400000000000uLL) )
    TlgWrite(v2, &unk_18062334E, 0LL, 0LL, 2u, (EVENT_DATA_DESCRIPTOR *)pData);
  return 2147500033LL;
}

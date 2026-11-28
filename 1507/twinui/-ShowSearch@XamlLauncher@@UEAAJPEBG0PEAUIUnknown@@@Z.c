/*
 * XREFs of ?ShowSearch@XamlLauncher@@UEAAJPEBG0PEAUIUnknown@@@Z @ 0x18036DD00
 * Callers:
 *     <none>
 * Callees:
 *     ?Instance@OneStartTelemetry@@KAPEAV1@XZ @ 0x180065928 (-Instance@OneStartTelemetry@@KAPEAV1@XZ.c)
 *     _TlgWrite @ 0x1800661E0 (_TlgWrite.c)
 *     _TlgKeywordOn @ 0x180073DAC (_TlgKeywordOn.c)
 *     __security_check_cookie @ 0x18013ABF0 (__security_check_cookie.c)
 */

__int64 __fastcall XamlLauncher::ShowSearch(
        XamlLauncher *this,
        const unsigned __int16 *a2,
        const unsigned __int16 *a3,
        struct IUnknown *a4)
{
  const struct _TlgProvider_t *v4; // rcx
  const struct _TlgProvider_t *v5; // rcx
  _BYTE pData[32]; // [rsp+30h] [rbp-38h] BYREF

  v4 = (const struct _TlgProvider_t *)*((_QWORD *)OneStartTelemetry::Instance() + 1);
  if ( *(_DWORD *)v4 > 5u && TlgKeywordOn(v4, 0x400000000000uLL) )
    TlgWrite(v5, &unk_1806232F9, 0LL, 0LL, 2u, (EVENT_DATA_DESCRIPTOR *)pData);
  return 2147500033LL;
}

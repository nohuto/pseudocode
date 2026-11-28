/*
 * XREFs of ?AppResolver_CacheLanguageChanged@AppResolverTelemetry@@SAXXZ @ 0x180596E50
 * Callers:
 *     ?IsCacheMatchingLanguage@CAppResolver@@UEAAJPEAH@Z @ 0x1801558C0 (-IsCacheMatchingLanguage@CAppResolver@@UEAAJPEAH@Z.c)
 * Callees:
 *     _TlgWrite @ 0x180043DFC (_TlgWrite.c)
 *     _TlgKeywordOn @ 0x180044B90 (_TlgKeywordOn.c)
 *     ?Instance@AppResolverTelemetry@@KAPEAV1@XZ @ 0x1800452E4 (-Instance@AppResolverTelemetry@@KAPEAV1@XZ.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 */

void AppResolverTelemetry::AppResolver_CacheLanguageChanged(void)
{
  const struct _TlgProvider_t *v0; // rcx
  const struct _TlgProvider_t *v1; // rcx
  _BYTE pData[32]; // [rsp+30h] [rbp-38h] BYREF

  v0 = (const struct _TlgProvider_t *)*((_QWORD *)AppResolverTelemetry::Instance() + 1);
  if ( *(_DWORD *)v0 > 5u )
  {
    if ( TlgKeywordOn(v0, 0x200000000000uLL) )
      TlgWrite(v1, &unk_180655B5E, 0LL, 0LL, 2u, (EVENT_DATA_DESCRIPTOR *)pData);
  }
}

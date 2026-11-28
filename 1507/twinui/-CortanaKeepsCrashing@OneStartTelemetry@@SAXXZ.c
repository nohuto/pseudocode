/*
 * XREFs of ?CortanaKeepsCrashing@OneStartTelemetry@@SAXXZ @ 0x18036CDC0
 * Callers:
 *     ?Invoke@?$InvokeHelper@U?$ITypedEventHandler@PEAVCortanaExperienceManager@Experience@Shell@Internal@Windows@@PEAUIInspectable@@@Foundation@Windows@@V_lambda_f306ead05a54fd0ee74a851d69d69baf_@@$01@Details@WRL@Microsoft@@UEAAJPEAUICortanaExperienceManager@Experience@Shell@Internal@Windows@@PEAUIInspectable@@@Z @ 0x18036D1A0 (-Invoke@-$InvokeHelper@U-$ITypedEventHandler@PEAVCortanaExperienceManager@Experienc_ea_18036D1A0.c)
 * Callees:
 *     ?Instance@OneStartTelemetry@@KAPEAV1@XZ @ 0x180065928 (-Instance@OneStartTelemetry@@KAPEAV1@XZ.c)
 *     _TlgWrite @ 0x1800661E0 (_TlgWrite.c)
 *     _TlgKeywordOn @ 0x180073DAC (_TlgKeywordOn.c)
 *     __security_check_cookie @ 0x18013ABF0 (__security_check_cookie.c)
 */

void OneStartTelemetry::CortanaKeepsCrashing(void)
{
  const struct _TlgProvider_t *v0; // rcx
  const struct _TlgProvider_t *v1; // rcx
  _BYTE pData[32]; // [rsp+30h] [rbp-38h] BYREF

  v0 = (const struct _TlgProvider_t *)*((_QWORD *)OneStartTelemetry::Instance() + 1);
  if ( *(_DWORD *)v0 > 5u )
  {
    if ( TlgKeywordOn(v0, 0x400000000000uLL) )
      TlgWrite(v1, &unk_180623288, 0LL, 0LL, 2u, (EVENT_DATA_DESCRIPTOR *)pData);
  }
}

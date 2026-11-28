/*
 * XREFs of ?KillingExperienceHost@TDLPipeClosed@StartMenuExperienceTelemetry@@QEAAXXZ @ 0x180252A1C
 * Callers:
 *     ?TileDataLayerPipeClosed@CStartExperienceManager@@UEAAJKPEA_N@Z @ 0x180253A40 (-TileDataLayerPipeClosed@CStartExperienceManager@@UEAAJKPEA_N@Z.c)
 * Callees:
 *     _TlgWrite @ 0x1800661E0 (_TlgWrite.c)
 *     _TlgKeywordOn @ 0x180073DAC (_TlgKeywordOn.c)
 *     __security_check_cookie @ 0x18013ABF0 (__security_check_cookie.c)
 */

void __fastcall StartMenuExperienceTelemetry::TDLPipeClosed::KillingExperienceHost(
        StartMenuExperienceTelemetry::TDLPipeClosed *this)
{
  const struct _TlgProvider_t *v1; // rcx
  const struct _TlgProvider_t *v2; // rcx
  __int64 v3; // r9
  _BYTE pData[32]; // [rsp+30h] [rbp-38h] BYREF

  v1 = *(const struct _TlgProvider_t **)(*((_QWORD *)this + 6) + 40LL);
  if ( *(_DWORD *)v1 > 5u )
  {
    if ( TlgKeywordOn(v1, 0x200000000000uLL) )
      TlgWrite(v2, &unk_18061EF50, (LPCGUID)(v3 + 8), 0LL, 2u, (EVENT_DATA_DESCRIPTOR *)pData);
  }
}

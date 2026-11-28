/*
 * XREFs of ?EndPinningActivity_@CLauncherTelemetry@@QEAAXPEAV?$BasicThreadActivity@VCLauncherLogging@@$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@@Z @ 0x1802AFEC4
 * Callers:
 *     ??$EndPinningActivity@PEAV?$BasicThreadActivity@VCLauncherLogging@@$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@@CLauncherTelemetry@@SAX$$QEAPEAV?$BasicThreadActivity@VCLauncherLogging@@$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@@Z @ 0x1802AF86C (--$EndPinningActivity@PEAV-$BasicThreadActivity@VCLauncherLogging@@$0CAAAAAAAAAAA@$04U_TlgReflec.c)
 * Callees:
 *     ?Instance@CLauncherLogging@@KAPEAV1@XZ @ 0x18005EC94 (-Instance@CLauncherLogging@@KAPEAV1@XZ.c)
 *     _TlgWrite @ 0x1800661E0 (_TlgWrite.c)
 *     _TlgKeywordOn @ 0x180073DAC (_TlgKeywordOn.c)
 *     __security_check_cookie @ 0x18013ABF0 (__security_check_cookie.c)
 */

char __fastcall CLauncherTelemetry::EndPinningActivity_(__int64 a1, __int64 a2)
{
  struct CLauncherLogging *v3; // rax
  const struct _TlgProvider_t *v4; // rcx
  const struct _TlgProvider_t *v5; // rcx
  _BYTE pData[32]; // [rsp+30h] [rbp-38h] BYREF

  if ( *(_BYTE *)(a2 + 4) )
    EtwEventActivityIdControl(4u, (LPGUID)(a2 + 24));
  *(_DWORD *)a2 = 2;
  v3 = CLauncherLogging::Instance();
  v4 = (const struct _TlgProvider_t *)*((_QWORD *)v3 + 1);
  if ( *(_DWORD *)v4 > 5u )
  {
    LOBYTE(v3) = TlgKeywordOn(v4, 0x200000000000uLL);
    if ( (_BYTE)v3 )
      LOBYTE(v3) = TlgWrite(v5, &unk_180622786, (LPCGUID)(a2 + 8), 0LL, 2u, (EVENT_DATA_DESCRIPTOR *)pData);
  }
  return (char)v3;
}

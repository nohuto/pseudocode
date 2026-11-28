/*
 * XREFs of ?BeginPinningActivity_@CLauncherTelemetry@@QEAAXPEAV?$BasicThreadActivity@VCLauncherLogging@@$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@@Z @ 0x1802AF948
 * Callers:
 *     ??$BeginPinningActivity@PEAV?$BasicThreadActivity@VCLauncherLogging@@$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@@CLauncherTelemetry@@SAX$$QEAPEAV?$BasicThreadActivity@VCLauncherLogging@@$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@@Z @ 0x1802AF838 (--$BeginPinningActivity@PEAV-$BasicThreadActivity@VCLauncherLogging@@$0CAAAAAAAAAAA@$04U_TlgRefl.c)
 * Callees:
 *     ?Instance@CLauncherLogging@@KAPEAV1@XZ @ 0x18005EC94 (-Instance@CLauncherLogging@@KAPEAV1@XZ.c)
 *     TraceLoggingProviderEnabled @ 0x1800654D4 (TraceLoggingProviderEnabled.c)
 *     _TlgWrite @ 0x1800661E0 (_TlgWrite.c)
 *     _TlgKeywordOn @ 0x180073DAC (_TlgKeywordOn.c)
 *     __security_check_cookie @ 0x18013ABF0 (__security_check_cookie.c)
 *     ?_TlgGuidIsZero@@YA_NAEBU_GUID@@@Z @ 0x1801C2028 (-_TlgGuidIsZero@@YA_NAEBU_GUID@@@Z.c)
 */

char __fastcall CLauncherTelemetry::BeginPinningActivity_(__int64 a1, __int64 a2)
{
  struct CLauncherLogging *v3; // rax
  _OWORD *v4; // rdi
  struct CLauncherLogging *v5; // rax
  const struct _TlgProvider_t *v6; // r10
  const GUID *v7; // rcx
  _BYTE pData[32]; // [rsp+30h] [rbp-38h] BYREF

  v3 = CLauncherLogging::Instance();
  v4 = (_OWORD *)(a2 + 8);
  if ( TraceLoggingProviderEnabled(*((TraceLoggingHProvider *)v3 + 1), 5u, 0x200000000000uLL) )
  {
    EtwEventActivityIdControl(3u, (LPGUID)(a2 + 8));
    *(_OWORD *)(a2 + 24) = *v4;
    EtwEventActivityIdControl(4u, (LPGUID)(a2 + 24));
    *(_BYTE *)(a2 + 4) = 1;
  }
  else
  {
    *(_QWORD *)v4 = 0LL;
  }
  *(_DWORD *)a2 = 1;
  v5 = CLauncherLogging::Instance();
  if ( **((_DWORD **)v5 + 1) > 5u )
  {
    LOBYTE(v5) = TlgKeywordOn(*((TraceLoggingHProvider *)v5 + 1), 0x200000000000uLL);
    if ( (_BYTE)v5 )
    {
      if ( !*(_BYTE *)(a2 + 4) || _TlgGuidIsZero((const struct _GUID *)(a2 + 24)) )
        v7 = 0LL;
      LOBYTE(v5) = TlgWrite(v6, &unk_1806227A5, (LPCGUID)(a2 + 8), v7, 2u, (EVENT_DATA_DESCRIPTOR *)pData);
    }
  }
  return (char)v5;
}

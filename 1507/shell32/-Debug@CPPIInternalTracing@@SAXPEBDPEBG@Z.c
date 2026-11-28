/*
 * XREFs of ?Debug@CPPIInternalTracing@@SAXPEBDPEBG@Z @ 0x18055D74C
 * Callers:
 *     ?_InternalWrite@details@Tracing@PPI@Microsoft@@YAXJPEBD00ZZ @ 0x18055EB58 (-_InternalWrite@details@Tracing@PPI@Microsoft@@YAXJPEBD00ZZ.c)
 * Callees:
 *     _TlgWrite @ 0x180043DFC (_TlgWrite.c)
 *     _TlgCreateSz @ 0x180044BB8 (_TlgCreateSz.c)
 *     ?IsEnabled_@TraceLoggingProvider@wil@@IEBA_NXZ @ 0x180045050 (-IsEnabled_@TraceLoggingProvider@wil@@IEBA_NXZ.c)
 *     _TlgCreateWsz @ 0x18008AD98 (_TlgCreateWsz.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     ?Instance@CPPIInternalTracing@@KAPEAV1@XZ @ 0x18055E2D8 (-Instance@CPPIInternalTracing@@KAPEAV1@XZ.c)
 */

void __fastcall CPPIInternalTracing::Debug(LPCSTR psz, LPCWSTR pwsz)
{
  wil::TraceLoggingProvider *v4; // rax
  TraceLoggingHProvider v5; // r10
  _BYTE pData[32]; // [rsp+30h] [rbp-58h] BYREF
  _BYTE v7[16]; // [rsp+50h] [rbp-38h] BYREF
  _BYTE v8[16]; // [rsp+60h] [rbp-28h] BYREF

  v4 = CPPIInternalTracing::Instance();
  if ( wil::TraceLoggingProvider::IsEnabled_(v4) )
  {
    CPPIInternalTracing::Instance();
    if ( **((_DWORD **)CPPIInternalTracing::Instance() + 1) > 4u )
    {
      TlgCreateSz((PEVENT_DATA_DESCRIPTOR)v7, psz);
      TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v8, pwsz);
      TlgWrite(v5, &unk_180655AEE, 0LL, 0LL, 4u, (EVENT_DATA_DESCRIPTOR *)pData);
    }
  }
}

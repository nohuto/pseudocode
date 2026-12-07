/*
 * XREFs of FseWskOpStartListen
 * Callers:
 *     <none>
 * Callees:
 *     FseFreeSocketOpContext
 *     FseWskSetupListeningSocket
 *     WPP_SF_d
 */

void __fastcall FseWskOpStartListen(_QWORD *P)
{
  NTSTATUS v2; // eax
  _WSK_PROVIDER_NPI WskProviderNpi; // [rsp+20h] [rbp-18h] BYREF

  WskProviderNpi = 0LL;
  v2 = WskCaptureProviderNPI((PWSK_REGISTRATION)gPtClientGlobals, 0xFFFFFFFF, &WskProviderNpi);
  if ( v2 < 0 )
  {
    if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control && WPP_GLOBAL_Control->Level >= 2u )
    {
      WPP_SF_d(WPP_GLOBAL_Control->Logger, 0x10u, (__int64)&WPP_768185f8a52a3ec4eb69bcc4141700e8_Traceguids, v2);
    }
    FseFreeSocketOpContext(P);
  }
  else
  {
    FseWskSetupListeningSocket(&WskProviderNpi, P);
    WskReleaseProviderNPI((PWSK_REGISTRATION)gPtClientGlobals);
  }
}

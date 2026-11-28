/*
 * XREFs of FseWskOpStartListen @ 0x1401BD9D0
 * Callers:
 *     <none>
 * Callees:
 *     WPP_SF_d @ 0x1401563CC (WPP_SF_d.c)
 *     FseWskSetupListeningSocket @ 0x1401BDB2C (FseWskSetupListeningSocket.c)
 *     FseFreeSocketOpContext @ 0x1401BF974 (FseFreeSocketOpContext.c)
 */

void __fastcall FseWskOpStartListen(PVOID P)
{
  NTSTATUS v2; // eax
  _WSK_PROVIDER_NPI WskProviderNpi; // [rsp+20h] [rbp-18h] BYREF

  WskProviderNpi = 0LL;
  v2 = WskCaptureProviderNPI((PWSK_REGISTRATION)gPtClientGlobals, 0xFFFFFFFF, &WskProviderNpi);
  if ( v2 < 0 )
  {
    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 2u )
      WPP_SF_d(
        *((_QWORD *)WPP_GLOBAL_Control + 3),
        0x10u,
        (__int64)&WPP_768185f8a52a3ec4eb69bcc4141700e8_Traceguids,
        v2);
    FseFreeSocketOpContext(P);
  }
  else
  {
    FseWskSetupListeningSocket(&WskProviderNpi, P);
    WskReleaseProviderNPI((PWSK_REGISTRATION)gPtClientGlobals);
  }
}

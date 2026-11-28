/*
 * XREFs of ??$TDLListener_CleanedUpTaskbarPin@PEBG@AppResolverTelemetry@@SAX$$QEAPEBG@Z @ 0x1805A80D4
 * Callers:
 *     ?Prune@TaskbarPinListManager@@UEAAJPEAUITileDataLayerFindTile@@@Z @ 0x1800EF560 (-Prune@TaskbarPinListManager@@UEAAJPEAUITileDataLayerFindTile@@@Z.c)
 * Callees:
 *     _TlgWrite @ 0x180043DFC (_TlgWrite.c)
 *     _TlgKeywordOn @ 0x180044B90 (_TlgKeywordOn.c)
 *     ?Instance@AppResolverTelemetry@@KAPEAV1@XZ @ 0x1800452E4 (-Instance@AppResolverTelemetry@@KAPEAV1@XZ.c)
 *     _TlgCreateWsz @ 0x18008AD98 (_TlgCreateWsz.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 */

char __fastcall AppResolverTelemetry::TDLListener_CleanedUpTaskbarPin<unsigned short const *>(LPCWSTR *a1)
{
  struct AppResolverTelemetry *v2; // rax
  TraceLoggingHProvider v3; // r10
  _BYTE pData[32]; // [rsp+30h] [rbp-48h] BYREF
  _BYTE v6[16]; // [rsp+50h] [rbp-28h] BYREF

  v2 = AppResolverTelemetry::Instance();
  if ( **((_DWORD **)v2 + 1) > 5u )
  {
    LOBYTE(v2) = TlgKeywordOn(*((TraceLoggingHProvider *)v2 + 1), 0x200000000000uLL);
    if ( (_BYTE)v2 )
    {
      TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v6, *a1);
      LOBYTE(v2) = TlgWrite(v3, &unk_180656B7A, 0LL, 0LL, 3u, (EVENT_DATA_DESCRIPTOR *)pData);
    }
  }
  return (char)v2;
}

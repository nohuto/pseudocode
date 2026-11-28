/*
 * XREFs of ?Shell_Favorites_AddItem_@FavoritesTelemetry@@QEBAXPEAUIShellItem@@@Z @ 0x18036D660
 * Callers:
 *     ?_AddItem@CCommonPlaceFolder@@CAJPEAUIShellItem@@@Z @ 0x18036DFA8 (-_AddItem@CCommonPlaceFolder@@CAJPEAUIShellItem@@@Z.c)
 * Callees:
 *     _TlgWrite @ 0x180043DFC (_TlgWrite.c)
 *     _TlgKeywordOn @ 0x180044B90 (_TlgKeywordOn.c)
 *     ?IsEnabled_@TraceLoggingProvider@wil@@IEBA_NXZ @ 0x180045050 (-IsEnabled_@TraceLoggingProvider@wil@@IEBA_NXZ.c)
 *     _TlgCreateWsz @ 0x18008AD98 (_TlgCreateWsz.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     ?GetHashFromShellItem@FileExplorerTelemetryDesktop@@IEBAJPEAUIShellItem@@PEAG_K@Z @ 0x180275CB4 (-GetHashFromShellItem@FileExplorerTelemetryDesktop@@IEBAJPEAUIShellItem@@PEAG_K@Z.c)
 *     ?Instance@FavoritesTelemetry@@KAPEAV1@XZ @ 0x180277B20 (-Instance@FavoritesTelemetry@@KAPEAV1@XZ.c)
 */

void __fastcall FavoritesTelemetry::Shell_Favorites_AddItem_(FavoritesTelemetry *this, IUnknown *punk)
{
  wil::TraceLoggingProvider *v4; // rax
  struct FavoritesTelemetry *v5; // rax
  TraceLoggingHProvider v6; // r10
  _BYTE pData[32]; // [rsp+30h] [rbp-258h] BYREF
  _BYTE v8[16]; // [rsp+50h] [rbp-238h] BYREF
  WCHAR pwsz[264]; // [rsp+60h] [rbp-228h] BYREF

  v4 = FavoritesTelemetry::Instance();
  if ( wil::TraceLoggingProvider::IsEnabled_(v4) )
  {
    FileExplorerTelemetryDesktop::GetHashFromShellItem(this, punk, pwsz);
    v5 = FavoritesTelemetry::Instance();
    if ( **((_DWORD **)v5 + 1) > 5u )
    {
      if ( TlgKeywordOn(*((TraceLoggingHProvider *)v5 + 1), 0x200000000000uLL) )
      {
        TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v8, pwsz);
        TlgWrite(v6, &unk_180653871, 0LL, 0LL, 3u, (EVENT_DATA_DESCRIPTOR *)pData);
      }
    }
  }
}

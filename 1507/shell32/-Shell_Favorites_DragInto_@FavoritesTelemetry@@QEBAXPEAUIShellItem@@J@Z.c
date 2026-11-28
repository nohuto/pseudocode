/*
 * XREFs of ?Shell_Favorites_DragInto_@FavoritesTelemetry@@QEBAXPEAUIShellItem@@J@Z @ 0x18036D728
 * Callers:
 *     ?Drop@CPFDropTarget@@UEAAJPEAUIDataObject@@KU_POINTL@@PEAK@Z @ 0x18036CC20 (-Drop@CPFDropTarget@@UEAAJPEAUIDataObject@@KU_POINTL@@PEAK@Z.c)
 * Callees:
 *     _TlgWrite @ 0x180043DFC (_TlgWrite.c)
 *     _TlgKeywordOn @ 0x180044B90 (_TlgKeywordOn.c)
 *     ?IsEnabled_@TraceLoggingProvider@wil@@IEBA_NXZ @ 0x180045050 (-IsEnabled_@TraceLoggingProvider@wil@@IEBA_NXZ.c)
 *     _TlgCreateWsz @ 0x18008AD98 (_TlgCreateWsz.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     ?GetHashFromShellItem@FileExplorerTelemetryDesktop@@IEBAJPEAUIShellItem@@PEAG_K@Z @ 0x180275CB4 (-GetHashFromShellItem@FileExplorerTelemetryDesktop@@IEBAJPEAUIShellItem@@PEAG_K@Z.c)
 *     ?Instance@FavoritesTelemetry@@KAPEAV1@XZ @ 0x180277B20 (-Instance@FavoritesTelemetry@@KAPEAV1@XZ.c)
 */

void __fastcall FavoritesTelemetry::Shell_Favorites_DragInto_(FavoritesTelemetry *this, IUnknown *punk, int a3)
{
  wil::TraceLoggingProvider *v6; // rax
  struct FavoritesTelemetry *v7; // rax
  TraceLoggingHProvider v8; // r10
  int v9; // [rsp+30h] [rbp-278h] BYREF
  _BYTE pData[32]; // [rsp+40h] [rbp-268h] BYREF
  _BYTE v11[16]; // [rsp+60h] [rbp-248h] BYREF
  int *v12; // [rsp+70h] [rbp-238h]
  int v13; // [rsp+78h] [rbp-230h]
  int v14; // [rsp+7Ch] [rbp-22Ch]
  WCHAR pwsz[264]; // [rsp+80h] [rbp-228h] BYREF

  v6 = FavoritesTelemetry::Instance();
  if ( wil::TraceLoggingProvider::IsEnabled_(v6) )
  {
    FileExplorerTelemetryDesktop::GetHashFromShellItem(this, punk, pwsz);
    v7 = FavoritesTelemetry::Instance();
    if ( **((_DWORD **)v7 + 1) > 5u )
    {
      if ( TlgKeywordOn(*((TraceLoggingHProvider *)v7 + 1), 0x200000000000uLL) )
      {
        TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v11, pwsz);
        v14 = 0;
        v12 = &v9;
        v9 = a3;
        v13 = 4;
        TlgWrite(v8, &unk_1806538A6, 0LL, 0LL, 4u, (EVENT_DATA_DESCRIPTOR *)pData);
      }
    }
  }
}

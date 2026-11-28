/*
 * XREFs of ?Shell_Favorites_AddItem_@FavoritesTelemetry@@QEBAXPEAUIShellItem@@@Z @ 0x1804291C0
 * Callers:
 *     ?_AddItem@CCommonPlaceFolder@@CAJPEAUIShellItem@@@Z @ 0x1804298DC (-_AddItem@CCommonPlaceFolder@@CAJPEAUIShellItem@@@Z.c)
 * Callees:
 *     ??$Write@U?$_tlgWrapSz@G@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwEventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapSz@G@@@Z @ 0x18000D08C (--$Write@U-$_tlgWrapSz@G@@@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_G_ea_18000D08C.c)
 *     ?Provider@FileExplorerLogging@@SAPEBU_tlgProvider_t@@XZ @ 0x18007163C (-Provider@FileExplorerLogging@@SAPEBU_tlgProvider_t@@XZ.c)
 *     _tlgKeywordOn @ 0x18016F46C (_tlgKeywordOn.c)
 *     ?IsEnabled@FavoritesTelemetry@@SA_NE_K@Z @ 0x18027EB8C (-IsEnabled@FavoritesTelemetry@@SA_NE_K@Z.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     ?GetHashFromShellItem@FileExplorerTelemetryDesktop@@IEBAJPEAUIShellItem@@PEAG_K@Z @ 0x18033C870 (-GetHashFromShellItem@FileExplorerTelemetryDesktop@@IEBAJPEAUIShellItem@@PEAG_K@Z.c)
 */

void __fastcall FavoritesTelemetry::Shell_Favorites_AddItem_(FavoritesTelemetry *this, IUnknown *punk)
{
  __int64 v4; // rcx
  const struct _tlgProvider_t *v5; // rcx
  __int64 v6; // rcx
  __int64 v7; // r9
  const WCHAR *v8; // [rsp+30h] [rbp-238h] BYREF
  unsigned __int16 v9[264]; // [rsp+40h] [rbp-228h] BYREF

  if ( FavoritesTelemetry::IsEnabled((__int64)this) )
  {
    FileExplorerTelemetryDesktop::GetHashFromShellItem(this, punk, v9);
    v5 = FileExplorerLogging::Provider(v4);
    if ( *(_DWORD *)v5 > 5u && tlgKeywordOn((__int64)v5, 0x200000000000LL) )
    {
      v8 = v9;
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwEventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<unsigned short>>(
        v6,
        byte_1806A3A77,
        0LL,
        v7,
        &v8);
    }
  }
}

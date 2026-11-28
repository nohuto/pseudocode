/*
 * XREFs of ??$BackgroundContextMenuOptionsInvokeTrackForSpotlight@PEBG@FileExplorerTelemetry@@SAX$$QEAPEBG@Z @ 0x180330470
 * Callers:
 *     ?FireContextMenuTelemetryEvent@CDefView@@AEAAXPEAUHMENU__@@IPEAUIContextMenu@@PEAUIShellItemArray@@W4ContextMenuType@FileExplorerTelemetryCommon@@@Z @ 0x1803380F8 (-FireContextMenuTelemetryEvent@CDefView@@AEAAXPEAUHMENU__@@IPEAUIContextMenu@@PEAUIShellItemArra.c)
 * Callees:
 *     ??$Write@U?$_tlgWrapSz@G@@U?$_tlgWrapperByVal@$07@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwEventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapSz@G@@AEBU?$_tlgWrapperByVal@$07@@@Z @ 0x18002F0BC (--$Write@U-$_tlgWrapSz@G@@U-$_tlgWrapperByVal@$07@@@-$_tlgWriteTemplate@$$A6AJPEBU__ea_18002F0BC.c)
 *     ?Provider@FileExplorerLogging@@SAPEBU_tlgProvider_t@@XZ @ 0x18007163C (-Provider@FileExplorerLogging@@SAPEBU_tlgProvider_t@@XZ.c)
 *     _tlgKeywordOn @ 0x18016F46C (_tlgKeywordOn.c)
 */

char __fastcall FileExplorerTelemetry::BackgroundContextMenuOptionsInvokeTrackForSpotlight<unsigned short const *>(
        __int64 *a1)
{
  const struct _tlgProvider_t *v2; // rax
  __int64 v3; // r8
  __int64 v4; // r9
  __int64 v6; // [rsp+48h] [rbp+10h] BYREF
  __int64 v7; // [rsp+50h] [rbp+18h] BYREF

  v2 = FileExplorerLogging::Provider((__int64)a1);
  if ( *(_DWORD *)v2 > 5u )
  {
    LOBYTE(v2) = tlgKeywordOn((__int64)v2, 0x400000000000LL);
    if ( (_BYTE)v2 )
    {
      v7 = *a1;
      v6 = 0x1000000LL;
      LOBYTE(v2) = _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwEventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<unsigned short>,_tlgWrapperByVal<8>>(
                     v3,
                     (int)&unk_18069EE7C,
                     v3,
                     v4,
                     (const WCHAR **)&v7,
                     (__int64)&v6);
    }
  }
  return (char)v2;
}

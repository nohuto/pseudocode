/*
 * XREFs of ??$DesktopSpotlightUDKStatusMismatchCheck@AEA_NAEA_NAEAY0BK@$$CBG@FileExplorerTelemetry@@SAXAEA_N0AEAY0BK@$$CBG@Z @ 0x1804F0430
 * Callers:
 *     CDesktopSpotlightNextContextMenuVerb_CreateInstance @ 0x1804F1E40 (CDesktopSpotlightNextContextMenuVerb_CreateInstance.c)
 * Callees:
 *     ??$Write@U?$_tlgWrapperByVal@$00@@U1@U?$_tlgWrapSz@G@@U?$_tlgWrapperByVal@$07@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwEventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$00@@3AEBU?$_tlgWrapSz@G@@AEBU?$_tlgWrapperByVal@$07@@@Z @ 0x1800069E8 (--$Write@U-$_tlgWrapperByVal@$00@@U1@U-$_tlgWrapSz@G@@U-$_tlgWrapperByVal@$07@@@-$_tlgWriteTempl.c)
 *     ?Provider@FileExplorerLogging@@SAPEBU_tlgProvider_t@@XZ @ 0x18007163C (-Provider@FileExplorerLogging@@SAPEBU_tlgProvider_t@@XZ.c)
 *     _tlgKeywordOn @ 0x18016F46C (_tlgKeywordOn.c)
 */

char __fastcall FileExplorerTelemetry::DesktopSpotlightUDKStatusMismatchCheck<bool &,bool &,unsigned short const (&)[26]>(
        _BYTE *a1,
        _BYTE *a2,
        __int64 a3)
{
  const struct _tlgProvider_t *v5; // rax
  int v6; // ecx
  __int64 v7; // r8
  __int64 v8; // r9
  __int64 v10; // [rsp+40h] [rbp-18h] BYREF
  __int64 v11; // [rsp+48h] [rbp-10h] BYREF
  __int64 v12; // [rsp+70h] [rbp+18h] BYREF
  __int64 v13; // [rsp+78h] [rbp+20h] BYREF

  v12 = a3;
  v5 = FileExplorerLogging::Provider((__int64)a1);
  if ( *(_DWORD *)v5 > 5u )
  {
    LOBYTE(v5) = tlgKeywordOn((__int64)v5, 0x400000000000LL);
    if ( (_BYTE)v5 )
    {
      v10 = 0x1000000LL;
      v11 = (__int64)L"FromBackgroundContextMenu";
      LOBYTE(v12) = *a2;
      LOBYTE(v13) = *a1;
      LOBYTE(v5) = _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwEventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<1>,_tlgWrapperByVal<1>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<8>>(
                     v6,
                     (int)&unk_1806A8B2C,
                     v7,
                     v8,
                     (__int64)&v13,
                     (__int64)&v12,
                     (const WCHAR **)&v11,
                     (__int64)&v10);
    }
  }
  return (char)v5;
}

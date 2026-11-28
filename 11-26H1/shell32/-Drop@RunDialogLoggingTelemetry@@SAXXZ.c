/*
 * XREFs of ?Drop@RunDialogLoggingTelemetry@@SAXXZ @ 0x180310B7C
 * Callers:
 *     ?Drop@CRunDlg@@UEAAJPEAUIDataObject@@KU_POINTL@@PEAK@Z @ 0x1803107A0 (-Drop@CRunDlg@@UEAAJPEAUIDataObject@@KU_POINTL@@PEAK@Z.c)
 * Callees:
 *     ??$Write@$$V@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwEventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2@Z @ 0x180142018 (--$Write@$$V@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EV_ea_180142018.c)
 *     _tlgKeywordOn @ 0x18016F46C (_tlgKeywordOn.c)
 *     ?Provider@RunDialogLogging@@SAPEBU_tlgProvider_t@@XZ @ 0x18021BF44 (-Provider@RunDialogLogging@@SAPEBU_tlgProvider_t@@XZ.c)
 */

void __fastcall RunDialogLoggingTelemetry::Drop(__int64 a1)
{
  const struct _tlgProvider_t *v1; // rcx
  __int64 v2; // rcx

  v1 = RunDialogLogging::Provider(a1);
  if ( *(_DWORD *)v1 > 5u && tlgKeywordOn((__int64)v1, 0x200000000000LL) )
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwEventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<>(
      v2,
      byte_18069B99A,
      0LL);
}

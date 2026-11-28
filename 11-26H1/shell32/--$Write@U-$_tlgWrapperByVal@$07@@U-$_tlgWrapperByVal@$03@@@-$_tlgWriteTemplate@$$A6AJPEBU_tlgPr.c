/*
 * XREFs of ??$Write@U?$_tlgWrapperByVal@$07@@U?$_tlgWrapperByVal@$03@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$07@@AEBU?$_tlgWrapperByVal@$03@@@Z @ 0x180003FF8
 * Callers:
 *     ?StartActivity@DefaultAssociationsOnLoad@OpenWithTelemetry@@QEAAXXZ @ 0x180164198 (-StartActivity@DefaultAssociationsOnLoad@OpenWithTelemetry@@QEAAXXZ.c)
 *     ?StartActivity@ClearQuickAccess@FileExplorerTelemetry@@QEAAXXZ @ 0x18021A998 (-StartActivity@ClearQuickAccess@FileExplorerTelemetry@@QEAAXXZ.c)
 *     ?StartActivity@SetDefaultProgramsForPolicy@OpenWithTelemetry@@QEAAXXZ @ 0x18021AEC0 (-StartActivity@SetDefaultProgramsForPolicy@OpenWithTelemetry@@QEAAXXZ.c)
 *     ?StartActivity@DefaultAssociationsOnCreate@OpenWithTelemetry@@QEAAXXZ @ 0x18021B9F8 (-StartActivity@DefaultAssociationsOnCreate@OpenWithTelemetry@@QEAAXXZ.c)
 *     ?StartActivity@AddStateRepoVerbs_CloudFiles@FileExplorerTelemetry@@QEAAXXZ @ 0x18021C9C4 (-StartActivity@AddStateRepoVerbs_CloudFiles@FileExplorerTelemetry@@QEAAXXZ.c)
 *     ?StartActivity@ChangeDefaultBrowser@DefaultAssocTelemetry@@QEAAXXZ @ 0x18021D1BC (-StartActivity@ChangeDefaultBrowser@DefaultAssocTelemetry@@QEAAXXZ.c)
 *     ?StartActivity@SetDefaultProgramLogOn@OpenWithTelemetry@@QEAAXXZ @ 0x1805C028C (-StartActivity@SetDefaultProgramLogOn@OpenWithTelemetry@@QEAAXXZ.c)
 * Callees:
 *     _tlgWriteTransfer_EventWriteTransfer @ 0x180004068 (_tlgWriteTransfer_EventWriteTransfer.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 */

__int64 __fastcall _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<8>,_tlgWrapperByVal<4>>(
        __int64 a1,
        __int64 a2,
        __int64 a3)
{
  return tlgWriteTransfer_EventWriteTransfer(a1, a2, a3);
}

/*
 * XREFs of ??$Write@U?$_tlgWrapperByVal@$07@@U?$_tlgWrapperByVal@$03@@U2@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$07@@AEBU?$_tlgWrapperByVal@$03@@4@Z @ 0x18000A7B8
 * Callers:
 *     ?StopActivity@DefaultAssociationsOnLoad@OpenWithTelemetry@@MEAAXXZ @ 0x180163F40 (-StopActivity@DefaultAssociationsOnLoad@OpenWithTelemetry@@MEAAXXZ.c)
 *     ?StartActivity@SetShowFrequent@FileExplorerTelemetry@@QEAAX_N@Z @ 0x18021A668 (-StartActivity@SetShowFrequent@FileExplorerTelemetry@@QEAAX_N@Z.c)
 *     ?StartActivity@SetShowCloudFilesInQuickAccess@FileExplorerTelemetry@@QEAAX_N@Z @ 0x18021A728 (-StartActivity@SetShowCloudFilesInQuickAccess@FileExplorerTelemetry@@QEAAX_N@Z.c)
 *     ?StartActivity@SetShowRecent@FileExplorerTelemetry@@QEAAX_N@Z @ 0x18021A8D8 (-StartActivity@SetShowRecent@FileExplorerTelemetry@@QEAAX_N@Z.c)
 *     ?StartActivity@SetAadAccountAttached@FileExplorerTelemetry@@QEAAX_N@Z @ 0x18021BA94 (-StartActivity@SetAadAccountAttached@FileExplorerTelemetry@@QEAAX_N@Z.c)
 *     ?Stop@?$ActivityBase@VDefaultAssocLogging@@$00$0EAAAAAAAAAAA@$04$0CAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z @ 0x180288940 (-Stop@-$ActivityBase@VDefaultAssocLogging@@$00$0EAAAAAAAAAAA@$04$0CAAAAAA@U_TlgReflectorTag_Para.c)
 *     ?StartActivity@RenavigateTask@FileExplorerTelemetry@@QEAAXI@Z @ 0x18053F808 (-StartActivity@RenavigateTask@FileExplorerTelemetry@@QEAAXI@Z.c)
 *     ?StopActivity@RenavigateTask@FileExplorerTelemetry@@MEAAXXZ @ 0x18053F8D0 (-StopActivity@RenavigateTask@FileExplorerTelemetry@@MEAAXXZ.c)
 *     ?StopActivity@ChangeDefaultBrowser@DefaultAssocTelemetry@@MEAAXXZ @ 0x18054A510 (-StopActivity@ChangeDefaultBrowser@DefaultAssocTelemetry@@MEAAXXZ.c)
 *     ?StopActivity@ClearQuickAccess@FileExplorerTelemetry@@MEAAXXZ @ 0x1805B5C50 (-StopActivity@ClearQuickAccess@FileExplorerTelemetry@@MEAAXXZ.c)
 *     ?StopActivity@SetAadAccountAttached@FileExplorerTelemetry@@MEAAXXZ @ 0x1805B5EA0 (-StopActivity@SetAadAccountAttached@FileExplorerTelemetry@@MEAAXXZ.c)
 *     ?StopActivity@SetShowCloudFilesInQuickAccess@FileExplorerTelemetry@@MEAAXXZ @ 0x1805B60F0 (-StopActivity@SetShowCloudFilesInQuickAccess@FileExplorerTelemetry@@MEAAXXZ.c)
 *     ?StopActivity@SetShowFrequent@FileExplorerTelemetry@@MEAAXXZ @ 0x1805B6340 (-StopActivity@SetShowFrequent@FileExplorerTelemetry@@MEAAXXZ.c)
 *     ?StopActivity@SetShowRecent@FileExplorerTelemetry@@MEAAXXZ @ 0x1805B6590 (-StopActivity@SetShowRecent@FileExplorerTelemetry@@MEAAXXZ.c)
 *     ?StopActivity@AddStateRepoVerbs_CloudFiles@FileExplorerTelemetry@@MEAAXXZ @ 0x1805B7F10 (-StopActivity@AddStateRepoVerbs_CloudFiles@FileExplorerTelemetry@@MEAAXXZ.c)
 *     ?StopActivity@DefaultAssociationsOnCreate@OpenWithTelemetry@@MEAAXXZ @ 0x1805C0900 (-StopActivity@DefaultAssociationsOnCreate@OpenWithTelemetry@@MEAAXXZ.c)
 *     ?StopActivity@SetDefaultProgramLogOn@OpenWithTelemetry@@MEAAXXZ @ 0x1805C0B60 (-StopActivity@SetDefaultProgramLogOn@OpenWithTelemetry@@MEAAXXZ.c)
 *     ?StopActivity@SetDefaultProgramsForPolicy@OpenWithTelemetry@@MEAAXXZ @ 0x1805C0DB0 (-StopActivity@SetDefaultProgramsForPolicy@OpenWithTelemetry@@MEAAXXZ.c)
 *     ?Stop@?$ActivityBase@VDefaultAssocLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z @ 0x1805C52D4 (-Stop@-$ActivityBase@VDefaultAssocLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsPr.c)
 *     ?StopActivity@ResetAppToRecommended@DefaultAssocTelemetry@@MEAAXXZ @ 0x1805C56F0 (-StopActivity@ResetAppToRecommended@DefaultAssocTelemetry@@MEAAXXZ.c)
 *     ?StopActivity@UserAssocVerifyHash@DefaultAssocTelemetry@@MEAAXXZ @ 0x1805C5940 (-StopActivity@UserAssocVerifyHash@DefaultAssocTelemetry@@MEAAXXZ.c)
 * Callees:
 *     _tlgWriteTransfer_EventWriteTransfer @ 0x180004068 (_tlgWriteTransfer_EventWriteTransfer.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 */

ULONG __fastcall _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<8>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>>(
        __int64 a1,
        unsigned __int8 *a2,
        const GUID *a3,
        const GUID *a4,
        __int64 a5,
        __int64 a6,
        __int64 a7)
{
  _QWORD v8[10]; // [rsp+30h] [rbp-68h] BYREF

  v8[8] = a7;
  v8[6] = a6;
  v8[4] = a5;
  v8[9] = 4LL;
  v8[7] = 4LL;
  v8[5] = 8LL;
  return tlgWriteTransfer_EventWriteTransfer(a1, a2, a3, a4, 5u, (PEVENT_DATA_DESCRIPTOR)v8);
}

/*
 * XREFs of _alloca_probe @ 0x1805CB9F0
 * Callers:
 *     ?_InitMenuPopup@CNewMenu@@AEAAHPEAUHMENU__@@@Z @ 0x18002CDDC (-_InitMenuPopup@CNewMenu@@AEAAHPEAUHMENU__@@@Z.c)
 *     ?_StartCompletion@CAutoComplete@@IEAAXHH@Z @ 0x1800488B4 (-_StartCompletion@CAutoComplete@@IEAAXHH@Z.c)
 *     ?QueryEntry@CUserAssist@@UEAAJPEBU_GUID@@PEBGPEAUtagUEMINFO@@@Z @ 0x18008BFB0 (-QueryEntry@CUserAssist@@UEAAJPEBU_GUID@@PEBGPEAUtagUEMINFO@@@Z.c)
 *     ?FireEvent@CUserAssist@@UEAAJPEBU_GUID@@W4tagUAEVENT@@PEBGK@Z @ 0x18008C2C0 (-FireEvent@CUserAssist@@UEAAJPEBU_GUID@@W4tagUAEVENT@@PEBGK@Z.c)
 *     RegenerateUserEnvironment @ 0x180096420 (RegenerateUserEnvironment.c)
 *     CopyVariableToUserEnvironment @ 0x1800968C8 (CopyVariableToUserEnvironment.c)
 *     AppendNTPathWithAutoexecPath @ 0x180097620 (AppendNTPathWithAutoexecPath.c)
 *     ?_CheckItem@CShellUrl@@AEAAJPEAUIShellFolder@@PEBU_ITEMIDLIST_ABSOLUTE@@PEFBU_ITEMID_CHILD@@PEAPEAU3@PEBGPEAPEBGK@Z @ 0x1800995BC (-_CheckItem@CShellUrl@@AEAAJPEAUIShellFolder@@PEBU_ITEMIDLIST_ABSOLUTE@@PEFBU_ITEMID_CHILD@@PEAP.c)
 *     ?DataObj_GetIDList@@YAJPEAUIDataObject@@W4DATAOBJ_GET_ITEM_FLAGS@@PEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x1800A31E4 (-DataObj_GetIDList@@YAJPEAUIDataObject@@W4DATAOBJ_GET_ITEM_FLAGS@@PEAPEAU_ITEMIDLIST_ABSOLUTE@@@.c)
 *     ?_IsSearchUrl@CTravelEntry@@KAHPEBG@Z @ 0x1800A3DB8 (-_IsSearchUrl@CTravelEntry@@KAHPEBG@Z.c)
 *     ?_UpdateFromTLClient@CTravelEntry@@IEAAJPEAUIUnknown@@PEAPEAUIStream@@H@Z @ 0x1800A4A54 (-_UpdateFromTLClient@CTravelEntry@@IEAAJPEAUIUnknown@@PEAPEAUIStream@@H@Z.c)
 *     SHCleanupUrlForDisplay @ 0x1800A5BEC (SHCleanupUrlForDisplay.c)
 *     ?GetUnescapedUrlIfAppropriate@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAGK@Z @ 0x1800A5F40 (-GetUnescapedUrlIfAppropriate@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAGK@Z.c)
 *     Shell_NotifyIconW @ 0x1800E5DE0 (Shell_NotifyIconW.c)
 *     ?ReportTraceLoggingMessage@TraceLoggingProvider@wil@@IEAAXPEBDPEAD@Z @ 0x1800F3FFC (-ReportTraceLoggingMessage@TraceLoggingProvider@wil@@IEAAXPEBDPEAD@Z.c)
 *     ?PrintLoggingMessage@details@wil@@YAXPEAG_KPEBDPEAD@Z @ 0x1800F408C (-PrintLoggingMessage@details@wil@@YAXPEAG_KPEBDPEAD@Z.c)
 *     ?RecordWnfUsageIndex@details_abi@wil@@YAXPEBU__WIL__WNF_STATE_NAME@@_KAEBVRawUsageIndex@12@@Z @ 0x18010052C (-RecordWnfUsageIndex@details_abi@wil@@YAXPEBU__WIL__WNF_STATE_NAME@@_KAEBVRawUsageIndex@12@@Z.c)
 *     ?s_Read@CUADBLog@@KAJPEAXKPEAUNRWINFO@@@Z @ 0x1801240B0 (-s_Read@CUADBLog@@KAJPEAXKPEAUNRWINFO@@@Z.c)
 *     ?s_Write@CUADBLog@@KAJPEAXKPEAUNRWINFO@@@Z @ 0x180134B00 (-s_Write@CUADBLog@@KAJPEAXKPEAUNRWINFO@@@Z.c)
 *     ?wil_details_WriteSRUMWnfUsageBuffer@@YAJPEAV?$heap_vector@Uwil_details_FeatureUsageSRUM@@@details_abi@wil@@@Z @ 0x18015C454 (-wil_details_WriteSRUMWnfUsageBuffer@@YAJPEAV-$heap_vector@Uwil_details_FeatureUsageSRUM@@@detai.c)
 *     ?_GetNextItem@CACLHistory@@IEAAJPEAPEAGPEAU_FILETIME@@@Z @ 0x1801749E8 (-_GetNextItem@CACLHistory@@IEAAJPEAPEAGPEAU_FILETIME@@@Z.c)
 *     ??$ReportFailure_CaughtException@$01@details@wil@@YAJPEAXIPEBD110W4SupportedExceptions@1@@Z @ 0x180192A5C (--$ReportFailure_CaughtException@$01@details@wil@@YAJPEAXIPEBD110W4SupportedExceptions@1@@Z.c)
 *     ?_DropDownDrawItem@CAutoComplete@@IEAAXPEAUtagDRAWITEMSTRUCT@@@Z @ 0x18019875C (-_DropDownDrawItem@CAutoComplete@@IEAAXPEAUtagDRAWITEMSTRUCT@@@Z.c)
 *     ?_DropDownNotify@CAutoComplete@@IEAAHPEAUtagNMHDR@@@Z @ 0x1801CA0EC (-_DropDownNotify@CAutoComplete@@IEAAHPEAUtagNMHDR@@@Z.c)
 *     ??$ReportFailure_NoReturn@$0A@@details@wil@@YAXPEAXIPEBD110AEBUResultStatus@01@PEBGW4ReportFailureOptions@01@@Z @ 0x1801ED388 (--$ReportFailure_NoReturn@$0A@@details@wil@@YAXPEAXIPEBD110AEBUResultStatus@01@PEBGW4ReportFailu.c)
 *     ?GetDiskInformation@@YAJPEAXPEAUDISK_INFORMATION@@@Z @ 0x1801EF4A0 (-GetDiskInformation@@YAJPEAXPEAUDISK_INFORMATION@@@Z.c)
 *     ??$ReportFailure_NoReturn@$02@details@wil@@YAXPEAXIPEBD110AEBUResultStatus@01@PEBGW4ReportFailureOptions@01@@Z @ 0x1801F0780 (--$ReportFailure_NoReturn@$02@details@wil@@YAXPEAXIPEBD110AEBUResultStatus@01@PEBGW4ReportFailur.c)
 *     ??$ReportFailure_HrMsg@$00@details@wil@@YAXPEAXIPEBD110J1PEAD@Z @ 0x180205ECC (--$ReportFailure_HrMsg@$00@details@wil@@YAXPEAXIPEBD110J1PEAD@Z.c)
 *     ??$ReportFailure_Return@$01@details@wil@@YAXPEAXIPEBD110AEBUResultStatus@01@PEBGW4ReportFailureOptions@01@W4FailureFlags@1@@Z @ 0x180206044 (--$ReportFailure_Return@$01@details@wil@@YAXPEAXIPEBD110AEBUResultStatus@01@PEBGW4ReportFailureO.c)
 *     ??$ReportFailure_Return@$00@details@wil@@YAXPEAXIPEBD110AEBUResultStatus@01@PEBGW4ReportFailureOptions@01@W4FailureFlags@1@@Z @ 0x1802061B0 (--$ReportFailure_Return@$00@details@wil@@YAXPEAXIPEBD110AEBUResultStatus@01@PEBGW4ReportFailureO.c)
 *     ?SHMapUrlToZoneEx@@YAJPEBGPEAUIUnknown@@KPEAK@Z @ 0x180239AD0 (-SHMapUrlToZoneEx@@YAJPEBGPEAUIUnknown@@KPEAK@Z.c)
 *     ?LogMSEdgeInfo@ChangeDefaultBrowser@DefaultAssocTelemetry@@QEAAXXZ @ 0x1802886D8 (-LogMSEdgeInfo@ChangeDefaultBrowser@DefaultAssocTelemetry@@QEAAXXZ.c)
 *     ??$ReportFailure_CaughtException@$00@details@wil@@YAJPEAXIPEBD110W4SupportedExceptions@1@@Z @ 0x1802BC1A0 (--$ReportFailure_CaughtException@$00@details@wil@@YAJPEAXIPEBD110W4SupportedExceptions@1@@Z.c)
 *     ?what@ResultException@wil@@UEBAPEBDXZ @ 0x1802BDA60 (-what@ResultException@wil@@UEBAPEBDXZ.c)
 *     ?GetOpenWithExtension@@YAJPEBU_openasinfo@@PEAGK@Z @ 0x1802C075C (-GetOpenWithExtension@@YAJPEBU_openasinfo@@PEAGK@Z.c)
 *     ??$ReportFailure_Msg@$01@details@wil@@YAXPEAXIPEBD110AEBUResultStatus@01@1PEAD@Z @ 0x1802E6BD4 (--$ReportFailure_Msg@$01@details@wil@@YAXPEAXIPEBD110AEBUResultStatus@01@1PEAD@Z.c)
 *     ?_AddTryHarderPinnedOpenSearch@CTryHarderFactory@@AEAAJPEAUIObjectCollection@@HH@Z @ 0x1802F1B20 (-_AddTryHarderPinnedOpenSearch@CTryHarderFactory@@AEAAJPEAUIObjectCollection@@HH@Z.c)
 *     ?v_InvokeCmd@CSearchEverywhereTask@@UEAAJPEAUIUnknown@@PEAUIShellItemArray@@PEAUIBindCtx@@@Z @ 0x18030C010 (-v_InvokeCmd@CSearchEverywhereTask@@UEAAJPEAUIUnknown@@PEAUIShellItemArray@@PEAUIBindCtx@@@Z.c)
 *     ?PromptForMedia@@YAHPEAUHWND__@@PEBG@Z @ 0x1803146AC (-PromptForMedia@@YAHPEAUHWND__@@PEBG@Z.c)
 *     ?GetCaughtExceptionError@ThreadLocalData@details_abi@wil@@QEAA_NAEAUFailureInfo@3@IPEBUDiagnosticsInfo@3@JPEAX@Z @ 0x180323E34 (-GetCaughtExceptionError@ThreadLocalData@details_abi@wil@@QEAA_NAEAUFailureInfo@3@IPEBUDiagnosti.c)
 *     ?_GetKid@CIDLNode@@IEAAPEAU?$CLinkedNode@VCIDLNode@@@@PEFBU_ITEMIDLIST_RELATIVE@@@Z @ 0x180327630 (-_GetKid@CIDLNode@@IEAAPEAU-$CLinkedNode@VCIDLNode@@@@PEFBU_ITEMIDLIST_RELATIVE@@@Z.c)
 *     ?_OfferToPrepPath@CBrowseForFolder@@AEAAJPEAGK@Z @ 0x18032B8E8 (-_OfferToPrepPath@CBrowseForFolder@@AEAAJPEAGK@Z.c)
 *     ?_ProcessEditChangeOnOK@CBrowseForFolder@@AEAAJH@Z @ 0x18032CF7C (-_ProcessEditChangeOnOK@CBrowseForFolder@@AEAAJH@Z.c)
 *     ?ShowAdminInfoUrlIfConfigured@@YAIPEAUHWND__@@PEBG@Z @ 0x18035B5B8 (-ShowAdminInfoUrlIfConfigured@@YAIPEAUHWND__@@PEBG@Z.c)
 *     ?HandleEvent@CHWShellExecute@@UEAAJPEBG00@Z @ 0x18041FD80 (-HandleEvent@CHWShellExecute@@UEAAJPEBG00@Z.c)
 *     ?_CreateDateTimeConditionRange@@YAJAEBU_tagpropertykey@@W4tagCONDITION_OPERATION@@AEBUtagPROPVARIANT@@12HPEAPEAUICondition@@@Z @ 0x1804415A8 (-_CreateDateTimeConditionRange@@YAJAEBU_tagpropertykey@@W4tagCONDITION_OPERATION@@AEBUtagPROPVAR.c)
 *     ?GetToolTipText@CTravelLog@@UEAAJPEAUIUnknown@@HHPEAGK@Z @ 0x1804581D0 (-GetToolTipText@CTravelLog@@UEAAJPEAUIUnknown@@HHPEAGK@Z.c)
 *     ?GetURL@CTravelEntry@@UEAAJPEAPEAG@Z @ 0x1804582D0 (-GetURL@CTravelEntry@@UEAAJPEAPEAG@Z.c)
 *     ?TravelToUrl@CTravelLog@@UEAAJPEAUIUnknown@@IPEAG@Z @ 0x180458A40 (-TravelToUrl@CTravelLog@@UEAAJPEAUIUnknown@@IPEAG@Z.c)
 *     ?InitTree@CRegTreeOptions@@UEAAJPEAUHWND__@@PEAUHKEY__@@PEBD2@Z @ 0x180463390 (-InitTree@CRegTreeOptions@@UEAAJPEAUHWND__@@PEAUHKEY__@@PEBD2@Z.c)
 *     ?Tree_AddItem@@YAPEAU_TREEITEM@@PEAU1@PEBG0HPEAUHWND__@@PEAX1PEAH@Z @ 0x180463C10 (-Tree_AddItem@@YAPEAU_TREEITEM@@PEAU1@PEBG0HPEAUHWND__@@PEAX1PEAH@Z.c)
 *     ?Next@CACLMRU@@UEAAJKPEAPEAGPEAK@Z @ 0x180465670 (-Next@CACLMRU@@UEAAJKPEAPEAGPEAK@Z.c)
 *     ?GetDropDownStatus@CAutoComplete@@UEAAJPEAKPEAPEAG@Z @ 0x1804672A0 (-GetDropDownStatus@CAutoComplete@@UEAAJPEAKPEAPEAG@Z.c)
 *     ?_Append@CAutoComplete@@IEAAXAEBVCACString@@H@Z @ 0x180467F08 (-_Append@CAutoComplete@@IEAAXAEBVCACString@@H@Z.c)
 *     ?_OnKeyDown@CAutoComplete@@IEAAH_K@Z @ 0x180468A94 (-_OnKeyDown@CAutoComplete@@IEAAH_K@Z.c)
 *     ?_QuickEnter@CAutoComplete@@IEAAPEAGH@Z @ 0x1804690AC (-_QuickEnter@CAutoComplete@@IEAAPEAGH@Z.c)
 *     ?get_accName@CAutoComplete@@UEAAJUtagVARIANT@@PEAPEAG@Z @ 0x180469B30 (-get_accName@CAutoComplete@@UEAAJUtagVARIANT@@PEAPEAG@Z.c)
 *     ?InvokeURLSearchHook@@YAJPEAUIURLSearchHook@@PEBGPEAGIPEAUISearchContext@@@Z @ 0x18046A988 (-InvokeURLSearchHook@@YAJPEAUIURLSearchHook@@PEBGPEAGIPEAUISearchContext@@@Z.c)
 *     ?TryURLSearchHooks@@YAJPEBGPEAGIPEAUISearchContext@@@Z @ 0x18046B5FC (-TryURLSearchHooks@@YAJPEBGPEAGIPEAUISearchContext@@@Z.c)
 *     ?_GenDispNameFromPidl@CShellUrl@@AEAAJPEBG@Z @ 0x18046B774 (-_GenDispNameFromPidl@CShellUrl@@AEAAJPEBG@Z.c)
 *     ?_GetNextPossibleSegment@CShellUrl@@AEAAJPEBGPEAPEBGPEAGKH@Z @ 0x18046BAF0 (-_GetNextPossibleSegment@CShellUrl@@AEAAJPEBGPEAPEBGPEAGKH@Z.c)
 *     ?_IsNetworkServer@CShellUrl@@AEAAHPEBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x18046BDA0 (-_IsNetworkServer@CShellUrl@@AEAAHPEBU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     ?Initialize@CSharePointView@@QEAAJPEBG@Z @ 0x18049AB98 (-Initialize@CSharePointView@@QEAAJPEBG@Z.c)
 *     ?_Navigate@CSharePointView@@AEAAJXZ @ 0x18049CA0C (-_Navigate@CSharePointView@@AEAAJXZ.c)
 *     ?_ProcessResult@CSharePointView@@AEAAJPEBDPEAGH1H@Z @ 0x18049D120 (-_ProcessResult@CSharePointView@@AEAAJPEBDPEAGH1H@Z.c)
 *     ?_LogDesktopSQM@CDesktopBrowser@@IEAAXXZ @ 0x1804D6F1C (-_LogDesktopSQM@CDesktopBrowser@@IEAAXXZ.c)
 *     ?EnumConnectionPoints@?$IConnectionPointContainerImpl@VCShellFolderViewOC@@@ATL@@UEAAJPEAPEAUIEnumConnectionPoints@@@Z @ 0x1804E87F0 (-EnumConnectionPoints@-$IConnectionPointContainerImpl@VCShellFolderViewOC@@@ATL@@UEAAJPEAPEAUIEn.c)
 *     ?_AtlVerifyStackAvailable@_ATL_SAFE_ALLOCA_IMPL@ATL@@YA_N_K@Z @ 0x1804EC4D8 (-_AtlVerifyStackAvailable@_ATL_SAFE_ALLOCA_IMPL@ATL@@YA_N_K@Z.c)
 *     ?InvokeCommand@CNewMenu@@UEAAJPEAU_CMINVOKECOMMANDINFO@@@Z @ 0x1804ED830 (-InvokeCommand@CNewMenu@@UEAAJPEAU_CMINVOKECOMMANDINFO@@@Z.c)
 *     ?SHPropertyBag_ReadIcon@@YAJPEAUIPropertyBag@@HIPEAGIPEAH@Z @ 0x1804F8B64 (-SHPropertyBag_ReadIcon@@YAJPEAUIPropertyBag@@HIPEAGIPEAH@Z.c)
 *     ?_RefreshRemoteWallpaperCache@CTranscodedImage@@IEAAJPEBG@Z @ 0x1805035B4 (-_RefreshRemoteWallpaperCache@CTranscodedImage@@IEAAJPEBG@Z.c)
 *     ??$ReportFailure_CaughtException@$02@details@wil@@YAJPEAXIPEBD110W4SupportedExceptions@1@@Z @ 0x180504930 (--$ReportFailure_CaughtException@$02@details@wil@@YAJPEAXIPEBD110W4SupportedExceptions@1@@Z.c)
 *     ?DeleteEntry@CUserAssist@@UEAAJPEBU_GUID@@PEBG@Z @ 0x1805160B0 (-DeleteEntry@CUserAssist@@UEAAJPEBU_GUID@@PEBG@Z.c)
 *     ?RenameEntry@CUserAssist@@UEAAJPEBU_GUID@@PEBG1@Z @ 0x180516290 (-RenameEntry@CUserAssist@@UEAAJPEBU_GUID@@PEBG1@Z.c)
 *     ?SetEntry@CUserAssist@@UEAAJPEBU_GUID@@PEBGPEAUtagUEMINFO@@@Z @ 0x1805163A0 (-SetEntry@CUserAssist@@UEAAJPEBU_GUID@@PEBGPEAUtagUEMINFO@@@Z.c)
 *     ?s_Delete@CUADBLog@@KAJPEAXKPEAUNRWINFO@@@Z @ 0x1805178E0 (-s_Delete@CUADBLog@@KAJPEAXKPEAUNRWINFO@@@Z.c)
 *     ?_InvokeInternetSearchExtension@@YAJPEBGPEAUHWND__@@@Z @ 0x1805411A4 (-_InvokeInternetSearchExtension@@YAJPEBGPEAUHWND__@@@Z.c)
 *     ?IsLinkSafe@@YAHPEAUHWND__@@PEBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x18055C598 (-IsLinkSafe@@YAHPEAUHWND__@@PEBU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     ?OpenPidlOrderStream@@YAPEAUIStream@@PEBU_ITEMIDLIST_ABSOLUTE@@0PEBDK@Z @ 0x18055C888 (-OpenPidlOrderStream@@YAPEAUIStream@@PEBU_ITEMIDLIST_ABSOLUTE@@0PEBDK@Z.c)
 *     ?TranslateDriveLetterToDiskNumber@@YAKGPEAK@Z @ 0x1805839F8 (-TranslateDriveLetterToDiskNumber@@YAKGPEAK@Z.c)
 *     ?BuildDavSendBuffer@@YAJPEAU_DAV_HTTP_SEND_BUFFER@@KPEBG1PEAK@Z @ 0x18059CEBC (-BuildDavSendBuffer@@YAJPEAU_DAV_HTTP_SEND_BUFFER@@KPEBG1PEAK@Z.c)
 *     ?BuildDavVerifySendBuffer@@YAJPEAU_DAV_HTTP_SEND_BUFFER@@KPEBG1UURL_COMPONENTSW@@PEAK@Z @ 0x18059D174 (-BuildDavVerifySendBuffer@@YAJPEAU_DAV_HTTP_SEND_BUFFER@@KPEBG1UURL_COMPONENTSW@@PEAK@Z.c)
 *     ?BuildDavVerifySendBufferAndPost@@YAJPEAXPEBG1UURL_COMPONENTSW@@@Z @ 0x18059D3F0 (-BuildDavVerifySendBufferAndPost@@YAJPEAXPEBG1UURL_COMPONENTSW@@@Z.c)
 *     ?BuildSharepointPathAndQuery@@YAJPEBG0000PEAG_K@Z @ 0x18059D538 (-BuildSharepointPathAndQuery@@YAJPEBG0000PEAG_K@Z.c)
 *     ?Compress@@YAJPEBG_KPEAPEAG@Z @ 0x1805C8D0C (-Compress@@YAJPEBG_KPEAPEAG@Z.c)
 * Callees:
 *     <none>
 */

unsigned __int64 __fastcall alloca_probe()
{
  unsigned __int64 result; // rax
  char *v1; // r10
  char *StackLimit; // r11
  char v3; // [rsp+18h] [rbp+8h] BYREF

  v1 = &v3 - result;
  if ( (unsigned __int64)&v3 < result )
    v1 = 0LL;
  StackLimit = (char *)NtCurrentTeb()->NtTib.StackLimit;
  if ( v1 < StackLimit )
  {
    LOWORD(v1) = (unsigned __int16)v1 & 0xF000;
    do
    {
      StackLimit -= 4096;
      *StackLimit = 0;
    }
    while ( v1 != StackLimit );
  }
  return result;
}

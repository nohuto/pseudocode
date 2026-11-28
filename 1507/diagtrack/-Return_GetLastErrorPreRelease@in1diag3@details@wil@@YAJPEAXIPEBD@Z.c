/*
 * XREFs of ?Return_GetLastErrorPreRelease@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x18000AD94
 * Callers:
 *     ?StandaloneMain@@YAXXZ @ 0x180008A00 (-StandaloneMain@@YAXXZ.c)
 *     ?SetTokenAclOnFile@Utils@Diagnostics@Microsoft@@SAJPEAX0K_NW4_ACCESS_MODE@@@Z @ 0x18000B6B0 (-SetTokenAclOnFile@Utils@Diagnostics@Microsoft@@SAJPEAX0K_NW4_ACCESS_MODE@@@Z.c)
 *     ?ReadStringFromFile@Utils@Diagnostics@Microsoft@@SAJPEAXKKAEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x18000E0A8 (-ReadStringFromFile@Utils@Diagnostics@Microsoft@@SAJPEAXKKAEAV-$basic_string@GU-$char_traits@G@s.c)
 *     ?RecursivelyDeleteDirectoryImpl@Diagnostics@Microsoft@@YAJPEBG@Z @ 0x18000EF24 (-RecursivelyDeleteDirectoryImpl@Diagnostics@Microsoft@@YAJPEBG@Z.c)
 *     ?LoadStringFromResource@Utils@Diagnostics@Microsoft@@SAJIAEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x18000F650 (-LoadStringFromResource@Utils@Diagnostics@Microsoft@@SAJIAEAV-$basic_string@GU-$char_traits@G@st.c)
 *     ?CopyDirectory@Utils@Diagnostics@Microsoft@@SAJPEBG0PEAU_SECURITY_ATTRIBUTES@@AEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x18000F8A4 (-CopyDirectory@Utils@Diagnostics@Microsoft@@SAJPEBG0PEAU_SECURITY_ATTRIBUTES@@AEAV-$basic_string.c)
 *     ?CopyFiles@Utils@Diagnostics@Microsoft@@SAJAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAV45@1PEAVCWideStringStream@23@_N@Z @ 0x18000FF18 (-CopyFiles@Utils@Diagnostics@Microsoft@@SAJAEBV-$basic_string@GU-$char_traits@G@std@@V-$allocato.c)
 *     ?GetFileSystemFlags@Utils@Diagnostics@Microsoft@@SAJAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAK@Z @ 0x1800104A4 (-GetFileSystemFlags@Utils@Diagnostics@Microsoft@@SAJAEBV-$basic_string@GU-$char_traits@G@std@@V-.c)
 *     ?GetDriveTypeForPath@Utils@Diagnostics@Microsoft@@SAIAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x18001066C (-GetDriveTypeForPath@Utils@Diagnostics@Microsoft@@SAIAEBV-$basic_string@GU-$char_traits@G@std@@V.c)
 *     ?CreateEventWithSID@Utils@Diagnostics@Microsoft@@SAJAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@0_N1AEAVEvent@Wrappers@WRL@3@@Z @ 0x180011CD4 (-CreateEventWithSID@Utils@Diagnostics@Microsoft@@SAJAEBV-$basic_string@GU-$char_traits@G@std@@V-.c)
 *     ?FillBinaryBlobFromValueTypePairs@Utils@Diagnostics@Microsoft@@SAJAEBV?$vector@UValueTypePair@@V?$allocator@UValueTypePair@@@std@@@std@@PEAEKV?$shared_ptr@VCInFlightScenario@Diagnostics@Microsoft@@@5@@Z @ 0x1800123D8 (-FillBinaryBlobFromValueTypePairs@Utils@Diagnostics@Microsoft@@SAJAEBV-$vector@UValueTypePair@@V.c)
 *     ?ExpandAndCreateDirectory@Utils@Diagnostics@Microsoft@@SAJPEBG_NV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x180012DB4 (-ExpandAndCreateDirectory@Utils@Diagnostics@Microsoft@@SAJPEBG_NV-$basic_string@GU-$char_traits@.c)
 *     ?GetPlatformInfo@Utils@Diagnostics@Microsoft@@SAJAEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@0@Z @ 0x180015F54 (-GetPlatformInfo@Utils@Diagnostics@Microsoft@@SAJAEAV-$basic_string@GU-$char_traits@G@std@@V-$al.c)
 *     ?StopDiagTrackService@Utils@Diagnostics@Microsoft@@SAJK@Z @ 0x180016AB4 (-StopDiagTrackService@Utils@Diagnostics@Microsoft@@SAJK@Z.c)
 *     ?DownloadSettingsForNamespace@CSettingsManager@Diagnostics@Microsoft@@AEAAJPEBG0_NAEB_KW4SettingsType@23@1AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEA_N@Z @ 0x1800202F8 (-DownloadSettingsForNamespace@CSettingsManager@Diagnostics@Microsoft@@AEAAJPEBG0_NAEB_KW4Setting.c)
 *     ?ConvertScenariosToXml@CSettingsManager@Diagnostics@Microsoft@@AEAAJPEBGPEAXK@Z @ 0x180022198 (-ConvertScenariosToXml@CSettingsManager@Diagnostics@Microsoft@@AEAAJPEBGPEAXK@Z.c)
 *     ?LoadScenariosFromTelemetryServiceImpl@CScenarioManager@Diagnostics@Microsoft@@AEAAJAEA_NAEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@1@Z @ 0x1800431D8 (-LoadScenariosFromTelemetryServiceImpl@CScenarioManager@Diagnostics@Microsoft@@AEAAJAEA_NAEAV-$b.c)
 *     ?DoQueryRequestExchange@CScenarioManager@Diagnostics@Microsoft@@AEAAJAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@PEAX1AEAV45@AEAIAEA_K@Z @ 0x180043E14 (-DoQueryRequestExchange@CScenarioManager@Diagnostics@Microsoft@@AEAAJAEBV-$basic_string@GU-$char.c)
 *     ?decodeInPlaceManifest@CScenarioManager@Diagnostics@Microsoft@@AEAAJPEAKQEAXKK@Z @ 0x1800460D4 (-decodeInPlaceManifest@CScenarioManager@Diagnostics@Microsoft@@AEAAJPEAKQEAXKK@Z.c)
 *     ?TpcParsingResponse@CScenarioManager@Diagnostics@Microsoft@@UEAAJPEAPEAX@Z @ 0x180046230 (-TpcParsingResponse@CScenarioManager@Diagnostics@Microsoft@@UEAAJPEAPEAX@Z.c)
 *     ?ExecuteImpl@CEscalationWorkItem@Diagnostics@Microsoft@@AEAAJAEBU_GUID@@AEBV?$shared_ptr@VIScenarioDef@Diagnostics@Microsoft@@@std@@@Z @ 0x180058EBC (-ExecuteImpl@CEscalationWorkItem@Diagnostics@Microsoft@@AEAAJAEBU_GUID@@AEBV-$shared_ptr@VIScena.c)
 *     ?CopyOutputDirectory@CEscalationWorkItem@Diagnostics@Microsoft@@AEAAJAEBV?$shared_ptr@VIScenarioDef@Diagnostics@Microsoft@@@std@@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@5@@Z @ 0x18005AAD8 (-CopyOutputDirectory@CEscalationWorkItem@Diagnostics@Microsoft@@AEAAJAEBV-$shared_ptr@VIScenario.c)
 *     ?Flush@CRingBuffer@Diagnostics@Microsoft@@QEBAJXZ @ 0x180073290 (-Flush@CRingBuffer@Diagnostics@Microsoft@@QEBAJXZ.c)
 *     ?GetConnectedAccountId@CAsimovTriggerSerializer@Diagnostics@Microsoft@@AEAAJAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAV45@@Z @ 0x18007CD84 (-GetConnectedAccountId@CAsimovTriggerSerializer@Diagnostics@Microsoft@@AEAAJAEBV-$basic_string@G.c)
 *     ?GetWindowsAccountHash@CAsimovTriggerSerializer@Diagnostics@Microsoft@@AEAAJAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAV45@@Z @ 0x18007D178 (-GetWindowsAccountHash@CAsimovTriggerSerializer@Diagnostics@Microsoft@@AEAAJAEBV-$basic_string@G.c)
 *     ?HashStringToGuidString@CAsimovTriggerSerializer@Diagnostics@Microsoft@@AEAAJAEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x18007D4AC (-HashStringToGuidString@CAsimovTriggerSerializer@Diagnostics@Microsoft@@AEAAJAEAV-$basic_string@.c)
 *     ?Execute@CGetMemoryInfoAction@Diagnostics@Microsoft@@UEAAJPEAVCWideStringStream@23@@Z @ 0x180099570 (-Execute@CGetMemoryInfoAction@Diagnostics@Microsoft@@UEAAJPEAVCWideStringStream@23@@Z.c)
 *     ?Parse@CGetProcessDumpAction@Diagnostics@Microsoft@@UEAAJAEAVCXMLFacade@23@PEAVCParsingErrorInfo@23@@Z @ 0x18009BD20 (-Parse@CGetProcessDumpAction@Diagnostics@Microsoft@@UEAAJAEAVCXMLFacade@23@PEAVCParsingErrorInfo.c)
 *     ?DumpProcess@CGetProcessDumpAction@Diagnostics@Microsoft@@AEAAJKPEBGPEAVCWideStringStream@23@@Z @ 0x18009C44C (-DumpProcess@CGetProcessDumpAction@Diagnostics@Microsoft@@AEAAJKPEBGPEAVCWideStringStream@23@@Z.c)
 *     ?DumpProcessByName@CGetProcessDumpAction@Diagnostics@Microsoft@@AEAAJPEAVCWideStringStream@23@@Z @ 0x18009D430 (-DumpProcessByName@CGetProcessDumpAction@Diagnostics@Microsoft@@AEAAJPEAVCWideStringStream@23@@Z.c)
 *     ?Execute@CGetWNFStateAction@Diagnostics@Microsoft@@UEAAJPEAVCWideStringStream@23@@Z @ 0x1800A25C0 (-Execute@CGetWNFStateAction@Diagnostics@Microsoft@@UEAAJPEAVCWideStringStream@23@@Z.c)
 *     ?Execute@CDelayAction@Diagnostics@Microsoft@@UEAAJPEAVCWideStringStream@23@@Z @ 0x1800ABB10 (-Execute@CDelayAction@Diagnostics@Microsoft@@UEAAJPEAVCWideStringStream@23@@Z.c)
 *     ?Execute@CRunExeWithArgsAction@Diagnostics@Microsoft@@UEAAJPEAVCWideStringStream@23@@Z @ 0x1800AF750 (-Execute@CRunExeWithArgsAction@Diagnostics@Microsoft@@UEAAJPEAVCWideStringStream@23@@Z.c)
 *     ?Read@CFileWrapStream@Diagnostics@Microsoft@@UEAAJPEAXKPEAK@Z @ 0x1800D52F0 (-Read@CFileWrapStream@Diagnostics@Microsoft@@UEAAJPEAXKPEAK@Z.c)
 *     ?Write@CFileWrapStream@Diagnostics@Microsoft@@UEAAJPEBXKPEAK@Z @ 0x1800D5370 (-Write@CFileWrapStream@Diagnostics@Microsoft@@UEAAJPEBXKPEAK@Z.c)
 *     ?Seek@CFileWrapStream@Diagnostics@Microsoft@@UEAAJT_LARGE_INTEGER@@KPEAT_ULARGE_INTEGER@@@Z @ 0x1800D53F0 (-Seek@CFileWrapStream@Diagnostics@Microsoft@@UEAAJT_LARGE_INTEGER@@KPEAT_ULARGE_INTEGER@@@Z.c)
 *     ?SetSize@CFileWrapStream@Diagnostics@Microsoft@@UEAAJT_ULARGE_INTEGER@@@Z @ 0x1800D5450 (-SetSize@CFileWrapStream@Diagnostics@Microsoft@@UEAAJT_ULARGE_INTEGER@@@Z.c)
 *     ?Create@CMemoryMappedStream@Diagnostics@Microsoft@@SAJPEAPEAV123@PEAXK@Z @ 0x1800D56F0 (-Create@CMemoryMappedStream@Diagnostics@Microsoft@@SAJPEAPEAV123@PEAXK@Z.c)
 *     ?UpdatePrivilege@CThreadPrivilegeManager@Diagnostics@Microsoft@@QEAAJK_N@Z @ 0x1800D9E88 (-UpdatePrivilege@CThreadPrivilegeManager@Diagnostics@Microsoft@@QEAAJK_N@Z.c)
 * Callees:
 *     ?ReportFailure_GetLastErrorHr@details@wil@@YAJPEAXIPEBD110W4FailureType@2@@Z @ 0x18000ADBC (-ReportFailure_GetLastErrorHr@details@wil@@YAJPEAXIPEBD110W4FailureType@2@@Z.c)
 */

__int64 __fastcall wil::details::in1diag3::Return_GetLastErrorPreRelease(
        wil::details::in1diag3 *this,
        void *a2,
        __int64 a3,
        const char *a4)
{
  return wil::details::ReportFailure_GetLastErrorHr(this, a2, a3, a4);
}

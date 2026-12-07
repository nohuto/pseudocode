/*
 * XREFs of ??4?$ComPtr@UIActionHandler@Actions@ApplicationModel@Windows@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z
 * Callers:
 *     ??$_Add@AEBUPickerItemSelected@CAppInstanceView@@@?$CTSimpleArray@UPickerItemSelected@CAppInstanceView@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@UPickerItemSelected@CAppInstanceView@@@@V?$CSimpleArrayStandardCompareHelper@UPickerItemSelected@CAppInstanceView@@@@V?$CSimpleArrayStandardMergeHelper@UPickerItemSelected@CAppInstanceView@@@@@@QEAAJAEBUPickerItemSelected@CAppInstanceView@@PEA_K@Z
 *     ?_ExecuteAction@CActionExecutionBroker@@AEAAJPEAUHSTRING__@@0PEAUIActivatedEventArgs@Activation@ApplicationModel@Windows@@PEAUIActionActivationInfo@Actions@56@0@Z
 *     ?_FindMatchingActiveImpression@CConnectedSearchShellService@@AEAAJPEBGPEAPEAVCImpressionData@@@Z
 *     ?_GetActiveSRVImpressionData@CConnectedSearchShellService@@AEAAJPEAPEAVCImpressionData@@@Z
 *     ?DownloadTemplate@CTemplateDownloader@@QEAAJPEBGK0@Z
 *     ?LogPerfResponseParsed@CConnectedSearchShellService@@UEAAJPEBG0@Z
 *     ?OnEvent@CExtensionListContextMenuBehavior@@UEAAJPEAVElement@DirectUI@@PEAUEvent@3@@Z
 *     ?PopulateTileEvent@CAppListTileElement@@UEAAXPEAUTileEvent@@@Z
 *     ?SetErrorTracingData@CConnectedSearchShellService@@UEAAJPEBGW4CONNECTED_QUERY_TYPE@@@Z
 *     ?v_NavigateToInitialLocation@CFilePickerController@@MEAAJXZ
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 *__fastcall Microsoft::WRL::ComPtr<Windows::ApplicationModel::Actions::IActionHandler>::operator=(
        __int64 *a1,
        _QWORD *a2)
{
  __int64 v2; // rbx
  __int64 v4; // rcx

  v2 = *a2;
  if ( *a1 != *a2 )
  {
    if ( v2 )
    {
      (*(void (__fastcall **)(_QWORD))(*(_QWORD *)v2 + 8LL))(*a2);
    }
    v4 = *a1;
    *a1 = v2;
    if ( v4 )
    {
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v4 + 16LL))(v4);
    }
  }
  return a1;
}

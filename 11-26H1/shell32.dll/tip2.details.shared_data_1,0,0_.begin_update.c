/*
 * XREFs of ?begin_update@?$shared_data@$00$0A@$0A@@details@tip2@@AEAA_NXZ
 * Callers:
 *     ??C?$tip_test@V?$merged_data@U_tip_ContextMenuCreationTest@@U1@@details@tip2@@@tip2@@QEAA?AV?$test_data_control@V?$merged_data@U_tip_ContextMenuCreationTest@@U1@@details@tip2@@@1@XZ
 *     ??C?$tip_test@V?$merged_data@U_tip_ContextMenuSelectionTest@@U1@@details@tip2@@@tip2@@QEAA?AV?$test_data_control@V?$merged_data@U_tip_ContextMenuSelectionTest@@U1@@details@tip2@@@1@XZ
 *     ??C?$tip_test@V?$merged_data@U_tip_GraphHomeCreationTip@GraphFilesTip@@U12@@details@tip2@@@tip2@@QEAA?AV?$test_data_control@V?$merged_data@U_tip_GraphHomeCreationTip@GraphFilesTip@@U12@@details@tip2@@@1@XZ
 *     ??C?$tip_test@V?$merged_data@U_tip_PreviewPaneTest@PreviewPaneTip@@U12@@details@tip2@@@tip2@@QEAA?AV?$test_data_control@V?$merged_data@U_tip_PreviewPaneTest@PreviewPaneTip@@U12@@details@tip2@@@1@XZ
 *     ??C?$tip_test@V?$merged_data@U_tip_RunDialogLaunchTipTest@@U1@@details@tip2@@@tip2@@QEAA?AV?$test_data_control@V?$merged_data@U_tip_RunDialogLaunchTipTest@@U1@@details@tip2@@@1@XZ
 *     ?_DoContextMenuPopup@CDefView@@AEAAJPEAUIUnknown@@IUtagPOINT@@W4Mode@FileExplorerContextMenu@@@Z
 *     ?_UpdateCoverSheets@CReadingPaneModuleInner@@IEAAXW4COVER_SHEET_STATE@1@PEBGJ@Z
 *     ?Dispatch@CReadingPaneHostUpdateWorkItem@@UEAAJXZ
 *     ?Dispatch@CReadingPaneUpdateWorkItem@@UEAAJXZ
 *     ?FilterByCondition@CDefView@@UEAAJPEAUIFilterCondition@@@Z
 *     ?log_failure@?$shared_data@$00$0A@$0A@@details@tip2@@AEAAXAEBUFailureInfo@wil@@@Z
 *     ?OnEnumDone@CProperTreeHost@@UEAAJPEAUIShellFolder@@H@Z
 *     ?OnShow@CReadingPaneCallback@@UEAAJJ@Z
 *     ?set_flag_without_lock@?$shared_data@$00$0A@$0A@@details@tip2@@AEAAXGPEBD@Z
 *     ?TryGetContextMenuPresenter@CDefView@@AEAA?AV?$ComPtr@UIContextMenuPresenter@@@WRL@Microsoft@@XZ
 * Callees:
 *     ?deserialize_data@?$shared_data@$00$0A@$0A@@details@tip2@@AEAAXAEBUTestInfo@TestInfo_ODR_guard@@@Z
 *     __security_check_cookie
 *     TestQueryData
 */

char __fastcall tip2::details::shared_data<1,0,0>::begin_update(__int64 a1)
{
  bool v2; // zf
  int v3; // ecx
  unsigned int v4; // r8d
  __int64 v5; // rcx
  unsigned int v6; // eax
  void *v7; // rcx
  __int128 v9; // [rsp+20h] [rbp-48h] BYREF
  LPVOID pv[2]; // [rsp+30h] [rbp-38h]
  __int128 v11; // [rsp+40h] [rbp-28h]

  EnterCriticalSection((LPCRITICAL_SECTION)(a1 + 192));
  v2 = (*(_DWORD *)(a1 + 64) & 0x100) == 0;
  v3 = *(_DWORD *)(a1 + 232);
  *(_DWORD *)(a1 + 232) = v3 + 1;
  if ( v2 )
  {
    if ( !*(_QWORD *)(a1 + 240) || v3 )
    {
      return 1;
    }
    v4 = *(_DWORD *)(a1 + 184);
    v5 = *(_QWORD *)(a1 + 240);
    v9 = 0LL;
    *(_OWORD *)pv = 0LL;
    v11 = 0LL;
    v6 = (unsigned int)TestQueryData(v5, 1u, v4, &v9);
    v7 = pv[1];
    if ( v6 )
    {
      *(_DWORD *)(a1 + 64) |= HIDWORD(pv[0]);
      if ( v7 )
      {
        tip2::details::shared_data<1,0,0>::deserialize_data(a1, (__int64)&v9);
        v7 = pv[1];
      }
      else
      {
        *(_DWORD *)(a1 + 184) = pv[0];
      }
      CoTaskMemFree(v7);
      return 1;
    }
    CoTaskMemFree(pv[1]);
  }
  return 0;
}

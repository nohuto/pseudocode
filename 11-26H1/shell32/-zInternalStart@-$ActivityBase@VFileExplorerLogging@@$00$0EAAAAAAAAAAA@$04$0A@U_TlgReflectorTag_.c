/*
 * XREFs of ?zInternalStart@?$ActivityBase@VFileExplorerLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXXZ @ 0x180033674
 * Callers:
 *     ?StartActivity@ShellNewContextMenuCreate@FileExplorerTelemetry@@QEAAXXZ @ 0x1800335BC (-StartActivity@ShellNewContextMenuCreate@FileExplorerTelemetry@@QEAAXXZ.c)
 *     ?StartActivity@ContextMenu@FileExplorerTelemetry@@QEAAXUtagPOINT@@U_GUID@@@Z @ 0x1800466D0 (-StartActivity@ContextMenu@FileExplorerTelemetry@@QEAAXUtagPOINT@@U_GUID@@@Z.c)
 *     ?StartActivity@ShellNew_CentennialCacheGeneration@FileExplorerTelemetry@@QEAAXXZ @ 0x180047888 (-StartActivity@ShellNew_CentennialCacheGeneration@FileExplorerTelemetry@@QEAAXXZ.c)
 *     ?StartActivity@SetShowFrequent@FileExplorerTelemetry@@QEAAX_N@Z @ 0x18021A668 (-StartActivity@SetShowFrequent@FileExplorerTelemetry@@QEAAX_N@Z.c)
 *     ?StartActivity@SetShowCloudFilesInQuickAccess@FileExplorerTelemetry@@QEAAX_N@Z @ 0x18021A728 (-StartActivity@SetShowCloudFilesInQuickAccess@FileExplorerTelemetry@@QEAAX_N@Z.c)
 *     ?StartActivity@SetShowRecent@FileExplorerTelemetry@@QEAAX_N@Z @ 0x18021A8D8 (-StartActivity@SetShowRecent@FileExplorerTelemetry@@QEAAX_N@Z.c)
 *     ?StartActivity@SetShowRecommendations@FileExplorerTelemetry@@QEAAXXZ @ 0x18021B948 (-StartActivity@SetShowRecommendations@FileExplorerTelemetry@@QEAAXXZ.c)
 *     ?StartActivity@SetAadAccountAttached@FileExplorerTelemetry@@QEAAX_N@Z @ 0x18021BA94 (-StartActivity@SetAadAccountAttached@FileExplorerTelemetry@@QEAAX_N@Z.c)
 *     ?StartActivity@ShellNewContextFileCreate@FileExplorerTelemetry@@QEAAXXZ @ 0x18021C12C (-StartActivity@ShellNewContextFileCreate@FileExplorerTelemetry@@QEAAXXZ.c)
 *     ?StartActivity@UIItemsView_ViewModeTransition@FileExplorerTelemetry@@QEAAXPEAUIShellItem@@@Z @ 0x18021C28C (-StartActivity@UIItemsView_ViewModeTransition@FileExplorerTelemetry@@QEAAXPEAUIShellItem@@@Z.c)
 *     ?StartActivityWithCorrelationVector@DefViewSearchNavigate@FileExplorerTelemetry@@QEAAXPEBDPEAUIUnknown@@1@Z @ 0x18021C64C (-StartActivityWithCorrelationVector@DefViewSearchNavigate@FileExplorerTelemetry@@QEAAXPEBDPEAUIU.c)
 *     ?StartActivity@SendTo@FileExplorerTelemetry@@QEAAXXZ @ 0x18021CA74 (-StartActivity@SendTo@FileExplorerTelemetry@@QEAAXXZ.c)
 * Callees:
 *     ?Provider@FileExplorerLogging@@SAPEBU_tlgProvider_t@@XZ @ 0x18007163C (-Provider@FileExplorerLogging@@SAPEBU_tlgProvider_t@@XZ.c)
 */

void __fastcall wil::ActivityBase<FileExplorerLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::zInternalStart(
        __int64 a1)
{
  RTL_SRWLOCK *v1; // rbx
  __int64 v3; // rdi
  const struct _tlgProvider_t *v4; // rax

  v1 = *(RTL_SRWLOCK **)(a1 + 280);
  if ( v1 )
  {
    v1 += 33;
    AcquireSRWLockExclusive(v1);
  }
  v3 = *(_QWORD *)(a1 + 272);
  v4 = FileExplorerLogging::Provider();
  if ( *(_DWORD *)v4 > 5u
    && (*((_QWORD *)v4 + 2) & 0x400000000000LL) != 0
    && (*((_QWORD *)v4 + 3) & 0x400000000000LL) == *((_QWORD *)v4 + 3) )
  {
    EtwEventActivityIdControl(3u, (LPGUID)(v3 + 8));
  }
  else
  {
    *(_OWORD *)(v3 + 8) = 0LL;
  }
  *(_DWORD *)v3 = 1;
  if ( v1 )
    ReleaseSRWLockExclusive(v1);
}

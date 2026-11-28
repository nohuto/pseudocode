/*
 * XREFs of ?zInternalStart@?$ActivityBase@$00$0EAAAAAAAAAAA@$04@wil@@QEAAXXZ @ 0x180120BFC
 * Callers:
 *     ??$?0$$$V@RunDialog@RunDialogLoggingTelemetry@@AEAA@U?$integral_constant@D$00@wistd@@PEBD@Z @ 0x180120F40 (--$-0$$$V@RunDialog@RunDialogLoggingTelemetry@@AEAA@U-$integral_constant@D$00@wistd@@PEBD@Z.c)
 *     ??$?0_N@Execute@RunDialogLoggingTelemetry@@AEAA@U?$integral_constant@D$00@wistd@@PEBD$$QEA_N@Z @ 0x180121080 (--$-0_N@Execute@RunDialogLoggingTelemetry@@AEAA@U-$integral_constant@D$00@wistd@@PEBD$$QEA_N@Z.c)
 *     ?StartActivity@BurnDisc@Shell32LoggingTelemetry@@QEAAXXZ @ 0x1801F4438 (-StartActivity@BurnDisc@Shell32LoggingTelemetry@@QEAAXXZ.c)
 *     ?StartActivity@LowDisk@Shell32LoggingTelemetry@@QEAAXXZ @ 0x18021BA94 (-StartActivity@LowDisk@Shell32LoggingTelemetry@@QEAAXXZ.c)
 *     ?StartActivity@ChangeDefaultBrowser@DefaultAssocTelemetry@@QEAAXXZ @ 0x1802574CC (-StartActivity@ChangeDefaultBrowser@DefaultAssocTelemetry@@QEAAXXZ.c)
 *     ?StartActivity@SetDefaultProgram@DefaultAssocTelemetry@@QEAAXXZ @ 0x180257590 (-StartActivity@SetDefaultProgram@DefaultAssocTelemetry@@QEAAXXZ.c)
 *     ?StartActivity@UserAssocVerifyHash@DefaultAssocTelemetry@@QEAAXPEBG0_N00@Z @ 0x180257654 (-StartActivity@UserAssocVerifyHash@DefaultAssocTelemetry@@QEAAXPEBG0_N00@Z.c)
 *     ?StartActivity@OpenWithMenuInvokeCommand@OpenWithTelemetry@@QEAAXXZ @ 0x180396884 (-StartActivity@OpenWithMenuInvokeCommand@OpenWithTelemetry@@QEAAXXZ.c)
 *     ?StartActivity@OOBEUpgradeAppUserAssoc@OpenWithTelemetry@@QEAAXXZ @ 0x1803B7904 (-StartActivity@OOBEUpgradeAppUserAssoc@OpenWithTelemetry@@QEAAXXZ.c)
 *     ?StartActivity@SendTo@FileExplorerTelemetry@@QEAAXXZ @ 0x18049968C (-StartActivity@SendTo@FileExplorerTelemetry@@QEAAXXZ.c)
 *     ?StartActivity@ClearQuickAccess@FileExplorerTelemetry@@QEAAXXZ @ 0x1805DA7CC (-StartActivity@ClearQuickAccess@FileExplorerTelemetry@@QEAAXXZ.c)
 *     ?StartActivity@SetShowFrequent@FileExplorerTelemetry@@QEAAX_N@Z @ 0x1805DA890 (-StartActivity@SetShowFrequent@FileExplorerTelemetry@@QEAAX_N@Z.c)
 *     ?StartActivity@SetShowRecent@FileExplorerTelemetry@@QEAAX_N@Z @ 0x1805DA988 (-StartActivity@SetShowRecent@FileExplorerTelemetry@@QEAAX_N@Z.c)
 * Callees:
 *     ?LockExclusive@?$ActivityBase@$00$0A@$04@wil@@AEAA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$01@wistd@@PEAU1@$0A@$$T@details@wil@@@details@wil@@@2@XZ @ 0x180042A98 (-LockExclusive@-$ActivityBase@$00$0A@$04@wil@@AEAA-AV-$unique_any_t@V-$unique_storage@U-$resourc.c)
 *     TraceLoggingProviderEnabled @ 0x18004548C (TraceLoggingProviderEnabled.c)
 */

void __fastcall wil::ActivityBase<1,70368744177664,5>::zInternalStart(__int64 a1)
{
  __int64 v2; // rbx
  RTL_SRWLOCK *v3; // rcx
  PSRWLOCK SRWLock; // [rsp+30h] [rbp+8h] BYREF

  wil::ActivityBase<1,0,5>::LockExclusive(a1, &SRWLock);
  v2 = *(_QWORD *)(a1 + 48);
  if ( TraceLoggingProviderEnabled(*(TraceLoggingHProvider *)(v2 + 40), 5u, 0x400000000000uLL) )
    EtwEventActivityIdControl(3u, (LPGUID)(v2 + 8));
  else
    *(_QWORD *)(v2 + 8) = 0LL;
  v3 = SRWLock;
  *(_DWORD *)v2 = 1;
  if ( v3 )
    ReleaseSRWLockExclusive(v3);
}

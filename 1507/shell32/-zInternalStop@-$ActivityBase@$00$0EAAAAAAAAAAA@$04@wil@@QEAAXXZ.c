/*
 * XREFs of ?zInternalStop@?$ActivityBase@$00$0EAAAAAAAAAAA@$04@wil@@QEAAXXZ @ 0x180120BC0
 * Callers:
 *     ?StopActivity@ShellNotifyIcon@Shell32LoggingTelemetry@@MEAAXXZ @ 0x180043520 (-StopActivity@ShellNotifyIcon@Shell32LoggingTelemetry@@MEAAXXZ.c)
 *     ?StopActivity@RunDialog@RunDialogLoggingTelemetry@@MEAAXXZ @ 0x180120EA0 (-StopActivity@RunDialog@RunDialogLoggingTelemetry@@MEAAXXZ.c)
 *     ?StopActivity@Execute@RunDialogLoggingTelemetry@@MEAAXXZ @ 0x180120FE0 (-StopActivity@Execute@RunDialogLoggingTelemetry@@MEAAXXZ.c)
 *     ?StopActivity@BurnDisc@Shell32LoggingTelemetry@@MEAAXXZ @ 0x1801F4500 (-StopActivity@BurnDisc@Shell32LoggingTelemetry@@MEAAXXZ.c)
 *     ?Stop@LowDisk@Shell32LoggingTelemetry@@QEAAXHHK@Z @ 0x18021BB58 (-Stop@LowDisk@Shell32LoggingTelemetry@@QEAAXHHK@Z.c)
 *     ?StopActivity@LowDisk@Shell32LoggingTelemetry@@MEAAXXZ @ 0x18021BE60 (-StopActivity@LowDisk@Shell32LoggingTelemetry@@MEAAXXZ.c)
 *     ?Stop@SetDefaultProgram@DefaultAssocTelemetry@@QEAAXKPEBG0@Z @ 0x180257794 (-Stop@SetDefaultProgram@DefaultAssocTelemetry@@QEAAXKPEBG0@Z.c)
 *     ?StopActivity@ChangeDefaultBrowser@DefaultAssocTelemetry@@MEAAXXZ @ 0x180257A70 (-StopActivity@ChangeDefaultBrowser@DefaultAssocTelemetry@@MEAAXXZ.c)
 *     ?StopActivity@SetDefaultProgram@DefaultAssocTelemetry@@MEAAXXZ @ 0x180257CD0 (-StopActivity@SetDefaultProgram@DefaultAssocTelemetry@@MEAAXXZ.c)
 *     ?StopActivity@UserAssocVerifyHash@DefaultAssocTelemetry@@MEAAXXZ @ 0x180257F30 (-StopActivity@UserAssocVerifyHash@DefaultAssocTelemetry@@MEAAXXZ.c)
 *     ?StopActivity@OpenWithMenuInvokeCommand@OpenWithTelemetry@@MEAAXXZ @ 0x180396BA0 (-StopActivity@OpenWithMenuInvokeCommand@OpenWithTelemetry@@MEAAXXZ.c)
 *     ?StopActivity@OOBEUpgradeAppUserAssoc@OpenWithTelemetry@@MEAAXXZ @ 0x1803B7C20 (-StopActivity@OOBEUpgradeAppUserAssoc@OpenWithTelemetry@@MEAAXXZ.c)
 *     ?StopActivity@SendTo@FileExplorerTelemetry@@MEAAXXZ @ 0x180499750 (-StopActivity@SendTo@FileExplorerTelemetry@@MEAAXXZ.c)
 *     ?StopActivity@ExecutePinVerb@OneStartTelemetry@@MEAAXXZ @ 0x1805BFF30 (-StopActivity@ExecutePinVerb@OneStartTelemetry@@MEAAXXZ.c)
 *     ?StopActivity@ExecuteUnpinVerb@OneStartTelemetry@@MEAAXXZ @ 0x1805C01A0 (-StopActivity@ExecuteUnpinVerb@OneStartTelemetry@@MEAAXXZ.c)
 *     ?StopActivity@GetPinUnpinVerbForTile@OneStartTelemetry@@MEAAXXZ @ 0x1805C0410 (-StopActivity@GetPinUnpinVerbForTile@OneStartTelemetry@@MEAAXXZ.c)
 *     ?StopActivity@ClearQuickAccess@FileExplorerTelemetry@@MEAAXXZ @ 0x1805DAA80 (-StopActivity@ClearQuickAccess@FileExplorerTelemetry@@MEAAXXZ.c)
 *     ?StopActivity@SetShowFrequent@FileExplorerTelemetry@@MEAAXXZ @ 0x1805DACE0 (-StopActivity@SetShowFrequent@FileExplorerTelemetry@@MEAAXXZ.c)
 *     ?StopActivity@SetShowRecent@FileExplorerTelemetry@@MEAAXXZ @ 0x1805DAF40 (-StopActivity@SetShowRecent@FileExplorerTelemetry@@MEAAXXZ.c)
 * Callees:
 *     ?LockExclusive@?$ActivityBase@$00$0A@$04@wil@@AEAA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$01@wistd@@PEAU1@$0A@$$T@details@wil@@@details@wil@@@2@XZ @ 0x180042A98 (-LockExclusive@-$ActivityBase@$00$0A@$04@wil@@AEAA-AV-$unique_any_t@V-$unique_storage@U-$resourc.c)
 */

void __fastcall wil::ActivityBase<1,70368744177664,5>::zInternalStop(__int64 a1)
{
  RTL_SRWLOCK *v2; // rcx
  PSRWLOCK SRWLock; // [rsp+30h] [rbp+8h] BYREF

  wil::ActivityBase<1,0,5>::LockExclusive(a1, &SRWLock);
  v2 = SRWLock;
  **(_DWORD **)(a1 + 48) = 2;
  if ( v2 )
    ReleaseSRWLockExclusive(v2);
}

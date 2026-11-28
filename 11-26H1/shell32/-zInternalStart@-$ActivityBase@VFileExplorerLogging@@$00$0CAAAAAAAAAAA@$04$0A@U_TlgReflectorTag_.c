/*
 * XREFs of ?zInternalStart@?$ActivityBase@VFileExplorerLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXXZ @ 0x18007184C
 * Callers:
 *     ?StartActivity@AreAllItemsAvailable@FileExplorerTelemetry@@QEAAXXZ @ 0x180070C8C (-StartActivity@AreAllItemsAvailable@FileExplorerTelemetry@@QEAAXXZ.c)
 *     ?StartActivityWithCorrelationVector@ProperTreeHostNavigate@FileExplorerTelemetry@@QEAAXPEBD@Z @ 0x1800B33CC (-StartActivityWithCorrelationVector@ProperTreeHostNavigate@FileExplorerTelemetry@@QEAAXPEBD@Z.c)
 *     ?StartActivityWithCorrelationVector@DefViewInvoke@FileExplorerTelemetry@@QEAAXPEBD@Z @ 0x1800B4A48 (-StartActivityWithCorrelationVector@DefViewInvoke@FileExplorerTelemetry@@QEAAXPEBD@Z.c)
 *     ?StartActivity@ClearQuickAccess@FileExplorerTelemetry@@QEAAXXZ @ 0x18021A998 (-StartActivity@ClearQuickAccess@FileExplorerTelemetry@@QEAAXXZ.c)
 *     ?StartActivity@DragDrop@FileExplorerTelemetry@@QEAAXXZ @ 0x18021C1DC (-StartActivity@DragDrop@FileExplorerTelemetry@@QEAAXXZ.c)
 *     ?StartActivity@AddStateRepoVerbs_CloudFiles@FileExplorerTelemetry@@QEAAXXZ @ 0x18021C9C4 (-StartActivity@AddStateRepoVerbs_CloudFiles@FileExplorerTelemetry@@QEAAXXZ.c)
 *     ?StartActivity@Shell_Favorites_RibbonActivity@FavoritesTelemetry@@QEAAXXZ @ 0x18021CD08 (-StartActivity@Shell_Favorites_RibbonActivity@FavoritesTelemetry@@QEAAXXZ.c)
 *     ?StartActivity@Shell_Favorites_QueryLinksActivity@FavoritesTelemetry@@QEAAXXZ @ 0x18021D05C (-StartActivity@Shell_Favorites_QueryLinksActivity@FavoritesTelemetry@@QEAAXXZ.c)
 *     ?StartActivity@RenavigateTask@FileExplorerTelemetry@@QEAAXI@Z @ 0x18053F808 (-StartActivity@RenavigateTask@FileExplorerTelemetry@@QEAAXI@Z.c)
 * Callees:
 *     ?Provider@FileExplorerLogging@@SAPEBU_tlgProvider_t@@XZ @ 0x18007163C (-Provider@FileExplorerLogging@@SAPEBU_tlgProvider_t@@XZ.c)
 */

void __fastcall wil::ActivityBase<FileExplorerLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::zInternalStart(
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
  v4 = FileExplorerLogging::Provider(a1);
  if ( *(_DWORD *)v4 > 5u
    && (*((_QWORD *)v4 + 2) & 0x200000000000LL) != 0
    && (*((_QWORD *)v4 + 3) & 0x200000000000LL) == *((_QWORD *)v4 + 3) )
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

/*
 * XREFs of ??0?$test_watcher@V?$merged_data@U_tip_ContextMenuCreationTest@@U1@@details@tip2@@@tip2@@IEAA@AEAV?$com_ptr_t@V?$merged_data@U_tip_ContextMenuCreationTest@@U1@@details@tip2@@Uerr_returncode_policy@wil@@@wil@@@Z @ 0x1800DDF10
 * Callers:
 *     ?watch_errors@?$tip_test@V?$merged_data@U_tip_ContextMenuCreationTest@@U1@@details@tip2@@@tip2@@QEAA?AV?$test_watcher@V?$merged_data@U_tip_ContextMenuCreationTest@@U1@@details@tip2@@@2@XZ @ 0x1800DDEE4 (-watch_errors@-$tip_test@V-$merged_data@U_tip_ContextMenuCreationTest@@U1@@details@tip2@@@tip2@@.c)
 *     ?_DoContextMenuPopup@CDefView@@AEAAJPEAUIUnknown@@IUtagPOINT@@W4Mode@FileExplorerContextMenu@@@Z @ 0x1800E2D68 (-_DoContextMenuPopup@CDefView@@AEAAJPEAUIUnknown@@IUtagPOINT@@W4Mode@FileExplorerContextMenu@@@Z.c)
 *     ?PrepareForContextMenu@CDefView@@UEAAXW4CONTEXT_MENU_PRESENTER_FLAGS@@PEBUtagPOINT@@@Z @ 0x180341510 (-PrepareForContextMenu@CDefView@@UEAAXW4CONTEXT_MENU_PRESENTER_FLAGS@@PEBUtagPOINT@@@Z.c)
 * Callees:
 *     ?StartWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ @ 0x180019F1C (-StartWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ.c)
 */

__int64 __fastcall tip2::test_watcher<tip2::details::merged_data<_tip_ContextMenuCreationTest,_tip_ContextMenuCreationTest>>::test_watcher<tip2::details::merged_data<_tip_ContextMenuCreationTest,_tip_ContextMenuCreationTest>>(
        __int64 a1,
        __int64 *a2)
{
  wil::details::ThreadFailureCallbackHolder *v4; // rcx
  __int64 v5; // rax

  *(_QWORD *)a1 = &tip2::test_watcher<tip2::details::merged_data<_tip_ContextMenuSelectionTest,_tip_ContextMenuSelectionTest>>::`vftable';
  v4 = (wil::details::ThreadFailureCallbackHolder *)(a1 + 8);
  *(_QWORD *)v4 = 0LL;
  *(_QWORD *)(a1 + 16) = a1;
  *(_QWORD *)(a1 + 24) = 0LL;
  *(_DWORD *)(a1 + 32) = 0;
  *(_QWORD *)(a1 + 40) = 0LL;
  *(_BYTE *)(a1 + 48) = 0;
  wil::details::ThreadFailureCallbackHolder::StartWatching(v4);
  v5 = *a2;
  *(_QWORD *)(a1 + 56) = *a2;
  if ( v5 )
    _InterlockedIncrement((volatile signed __int32 *)(v5 + 304));
  return a1;
}

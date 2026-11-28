/*
 * XREFs of ??1?$test_watcher@V?$merged_data@U_tip_ContextMenuCreationTest@@U1@@details@tip2@@@tip2@@QEAA@XZ @ 0x1800E2D14
 * Callers:
 *     ?_DoContextMenuPopup@CDefView@@AEAAJPEAUIUnknown@@IUtagPOINT@@W4Mode@FileExplorerContextMenu@@@Z @ 0x1800E2D68 (-_DoContextMenuPopup@CDefView@@AEAAJPEAUIUnknown@@IUtagPOINT@@W4Mode@FileExplorerContextMenu@@@Z.c)
 *     ?PrepareForContextMenu@CDefView@@UEAAXW4CONTEXT_MENU_PRESENTER_FLAGS@@PEBUtagPOINT@@@Z @ 0x180341510 (-PrepareForContextMenu@CDefView@@UEAAXW4CONTEXT_MENU_PRESENTER_FLAGS@@PEBUtagPOINT@@@Z.c)
 *     _CDefView::_DoContextMenuPopup_::_1_::dtor$0 @ 0x1805CE335 (_CDefView--_DoContextMenuPopup_--_1_--dtor$0.c)
 *     _CDefView::_DoContextMenuPopup_::_1_::dtor$12 @ 0x1805CE38F (_CDefView--_DoContextMenuPopup_--_1_--dtor$12.c)
 * Callees:
 *     ?Release@?$merged_data@U_tip_ContextMenuCreationTest@@U1@@details@tip2@@AEAAKXZ @ 0x1800E1C84 (-Release@-$merged_data@U_tip_ContextMenuCreationTest@@U1@@details@tip2@@AEAAKXZ.c)
 */

void __fastcall tip2::test_watcher<tip2::details::merged_data<_tip_ContextMenuCreationTest,_tip_ContextMenuCreationTest>>::~test_watcher<tip2::details::merged_data<_tip_ContextMenuCreationTest,_tip_ContextMenuCreationTest>>(
        __int64 a1)
{
  volatile signed __int32 *v2; // rcx

  v2 = *(volatile signed __int32 **)(a1 + 56);
  if ( v2 )
    tip2::details::merged_data<_tip_ContextMenuCreationTest,_tip_ContextMenuCreationTest>::Release(v2);
  wil::details::ThreadFailureCallbackHolder::~ThreadFailureCallbackHolder((wil::details::ThreadFailureCallbackHolder *)(a1 + 8));
}

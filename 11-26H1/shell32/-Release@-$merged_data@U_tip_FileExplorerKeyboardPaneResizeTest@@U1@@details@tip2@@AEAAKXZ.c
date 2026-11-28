/*
 * XREFs of ?Release@?$merged_data@U_tip_FileExplorerKeyboardPaneResizeTest@@U1@@details@tip2@@AEAAKXZ @ 0x18044BC54
 * Callers:
 *     ??1?$com_ptr_t@V?$merged_data@U_tip_FileExplorerKeyboardPaneResizeTest@@U1@@details@tip2@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ @ 0x18044B390 (--1-$com_ptr_t@V-$merged_data@U_tip_FileExplorerKeyboardPaneResizeTest@@U1@@details@tip2@@Uerr_r.c)
 *     ?ensure_data@?$tip_test@V?$merged_data@U_tip_FileExplorerKeyboardPaneResizeTest@@U1@@details@tip2@@@tip2@@AEBAAEAV?$com_ptr_t@V?$merged_data@U_tip_FileExplorerKeyboardPaneResizeTest@@U1@@details@tip2@@Uerr_returncode_policy@wil@@@wil@@XZ @ 0x18044C148 (-ensure_data@-$tip_test@V-$merged_data@U_tip_FileExplorerKeyboardPaneResizeTest@@U1@@details@tip.c)
 *     ?reset@?$com_ptr_t@V?$merged_data@U_tip_FileExplorerKeyboardPaneResizeTest@@U1@@details@tip2@@Uerr_returncode_policy@wil@@@wil@@QEAAXXZ @ 0x18044C2EC (-reset@-$com_ptr_t@V-$merged_data@U_tip_FileExplorerKeyboardPaneResizeTest@@U1@@details@tip2@@Ue.c)
 * Callees:
 *     ??1?$merged_data@U_tip_FileExplorerKeyboardPaneResizeTest@@U1@@details@tip2@@QEAA@XZ @ 0x18044B3B0 (--1-$merged_data@U_tip_FileExplorerKeyboardPaneResizeTest@@U1@@details@tip2@@QEAA@XZ.c)
 */

__int64 __fastcall tip2::details::merged_data<_tip_FileExplorerKeyboardPaneResizeTest,_tip_FileExplorerKeyboardPaneResizeTest>::Release(
        volatile signed __int32 *pv)
{
  unsigned __int32 v2; // ebx

  v2 = _InterlockedDecrement(pv + 68);
  if ( !v2 )
  {
    tip2::details::merged_data<_tip_FileExplorerKeyboardPaneResizeTest,_tip_FileExplorerKeyboardPaneResizeTest>::~merged_data<_tip_FileExplorerKeyboardPaneResizeTest,_tip_FileExplorerKeyboardPaneResizeTest>(pv);
    CoTaskMemFree((LPVOID)pv);
  }
  return v2;
}

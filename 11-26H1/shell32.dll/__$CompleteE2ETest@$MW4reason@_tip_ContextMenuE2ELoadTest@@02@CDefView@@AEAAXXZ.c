/*
 * XREFs of ??$CompleteE2ETest@$MW4reason@_tip_ContextMenuE2ELoadTest@@02@CDefView@@AEAAXXZ
 * Callers:
 *     ?_DoContextMenuPopup@CDefView@@AEAAJPEAUIUnknown@@IUtagPOINT@@W4Mode@FileExplorerContextMenu@@@Z
 *     _CDefView::DoCuratedContextMenu_::_1_::catch$7
 * Callees:
 *     ?complete_without_lock@?$shared_data@$00$0A@$0A@@details@tip2@@AEAAXXZ
 *     ?ensure_data@?$tip_test@V?$merged_data@U_tip_ContextMenuE2ELoadTest@@U1@@details@tip2@@@tip2@@AEBAAEAV?$com_ptr_t@V?$merged_data@U_tip_ContextMenuE2ELoadTest@@U1@@details@tip2@@Uerr_returncode_policy@wil@@@wil@@XZ
 *     ?is_running@?$shared_data@$00$0A@$0A@@details@tip2@@AEAA_NXZ
 *     ?reason_string@details@tip2@@YAPEBDPEBD@Z
 *     ?set_flag_without_lock@?$shared_data@$00$0A@$0A@@details@tip2@@AEAAXGPEBD@Z
 */

void __fastcall ___CompleteE2ETest__MW4reason__tip_ContextMenuE2ELoadTest__02_CDefView__AEAAXXZ(__int64 a1)
{
  volatile signed __int32 **v1; // rdi
  __int64 v2; // rcx
  const char *v3; // rdx
  tip2::details *v4; // rbx
  volatile signed __int32 **v5; // rax

  v1 = (volatile signed __int32 **)(a1 + 1592);
  v2 = *(_QWORD *)(a1 + 1592);
  if ( v2 && tip2::details::shared_data<1,0,0>::is_running(v2 + 8) )
  {
    v4 = tip2::details::reason_string((tip2::details *)"Reason", v3);
    v5 = tip2::tip_test<tip2::details::merged_data<_tip_ContextMenuE2ELoadTest,_tip_ContextMenuE2ELoadTest>>::ensure_data(v1);
    tip2::details::shared_data<1,0,0>::set_flag_without_lock((__int64)(*v5 + 2), 3, (__int64)v4);
    if ( *v1 )
    {
      tip2::details::shared_data<1,0,0>::complete_without_lock((__int64)(*v1 + 2));
    }
  }
}

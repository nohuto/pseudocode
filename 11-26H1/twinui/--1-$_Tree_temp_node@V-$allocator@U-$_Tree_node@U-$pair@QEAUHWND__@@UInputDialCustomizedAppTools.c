/*
 * XREFs of ??1?$_Tree_temp_node@V?$allocator@U?$_Tree_node@U?$pair@QEAUHWND__@@UInputDialCustomizedAppToolsInfo@@@std@@PEAX@std@@@std@@@std@@QEAA@XZ @ 0x18023F65C
 * Callers:
 *     ??$_Try_emplace@AEBQEAUHWND__@@$$V@?$map@PEAUHWND__@@UInputDialCustomizedAppToolsInfo@@U?$less@PEAUHWND__@@@std@@V?$allocator@U?$pair@QEAUHWND__@@UInputDialCustomizedAppToolsInfo@@@std@@@4@@std@@AEAA?AU?$pair@PEAU?$_Tree_node@U?$pair@QEAUHWND__@@UInputDialCustomizedAppToolsInfo@@@std@@PEAX@std@@_N@1@AEBQEAUHWND__@@@Z @ 0x18023DAB4 (--$_Try_emplace@AEBQEAUHWND__@@$$V@-$map@PEAUHWND__@@UInputDialCustomizedAppToolsInfo@@U-$less@P.c)
 * Callees:
 *     ?_Tidy@?$vector@V?$shared_ptr@UViewInfoAuto@@@std@@V?$allocator@V?$shared_ptr@UViewInfoAuto@@@std@@@2@@std@@AEAAXXZ @ 0x1800FAC74 (-_Tidy@-$vector@V-$shared_ptr@UViewInfoAuto@@@std@@V-$allocator@V-$shared_ptr@UViewInfoAuto@@@st.c)
 */

void __fastcall std::_Tree_temp_node<std::allocator<std::_Tree_node<std::pair<HWND__ * const,InputDialCustomizedAppToolsInfo>,void *>>>::~_Tree_temp_node<std::allocator<std::_Tree_node<std::pair<HWND__ * const,InputDialCustomizedAppToolsInfo>,void *>>>(
        __int64 a1)
{
  __int64 v2; // rcx

  v2 = *(_QWORD *)(a1 + 8);
  if ( v2 )
    std::vector<std::shared_ptr<ViewInfoAuto>>::_Tidy((_QWORD *)(v2 + 40));
  std::_Alloc_construct_ptr<std::allocator<std::_Tree_node<std::pair<HWND__ * const,InputDialCustomizedAppToolsInfo>,void *>>>::~_Alloc_construct_ptr<std::allocator<std::_Tree_node<std::pair<HWND__ * const,InputDialCustomizedAppToolsInfo>,void *>>>(a1);
}

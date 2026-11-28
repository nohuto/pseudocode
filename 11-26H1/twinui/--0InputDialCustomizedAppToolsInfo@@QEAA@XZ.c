/*
 * XREFs of ??0InputDialCustomizedAppToolsInfo@@QEAA@XZ @ 0x18023EEE0
 * Callers:
 *     ?RemoveEntryForView@AppCustomizedMenuMap@@QEAAJPEAUHWND__@@@Z @ 0x18008BFC4 (-RemoveEntryForView@AppCustomizedMenuMap@@QEAAJPEAUHWND__@@@Z.c)
 *     ??$?0AEBUpiecewise_construct_t@std@@V?$tuple@AEBQEAUHWND__@@@1@V?$tuple@$$V@1@@?$_Tree_temp_node@V?$allocator@U?$_Tree_node@U?$pair@QEAUHWND__@@UInputDialCustomizedAppToolsInfo@@@std@@PEAX@std@@@std@@@std@@QEAA@AEAV?$allocator@U?$_Tree_node@U?$pair@QEAUHWND__@@UInputDialCustomizedAppToolsInfo@@@std@@PEAX@std@@@1@PEAU?$_Tree_node@U?$pair@QEAUHWND__@@UInputDialCustomizedAppToolsInfo@@@std@@PEAX@1@AEBUpiecewise_construct_t@1@$$QEAV?$tuple@AEBQEAUHWND__@@@1@$$QEAV?$tuple@$$V@1@@Z @ 0x180239184 (--$-0AEBUpiecewise_construct_t@std@@V-$tuple@AEBQEAUHWND__@@@1@V-$tuple@$$V@1@@-$_T_ea_180239184.c)
 * Callees:
 *     ??0?$vector@UInputDialMenuItem@@V?$allocator@UInputDialMenuItem@@@std@@@std@@QEAA@XZ @ 0x18002191C (--0-$vector@UInputDialMenuItem@@V-$allocator@UInputDialMenuItem@@@std@@@std@@QEAA@XZ.c)
 */

InputDialCustomizedAppToolsInfo *__fastcall InputDialCustomizedAppToolsInfo::InputDialCustomizedAppToolsInfo(
        InputDialCustomizedAppToolsInfo *this)
{
  __int64 v1; // rcx

  std::vector<InputDialMenuItem>::vector<InputDialMenuItem>();
  *(_QWORD *)(v1 + 24) = 0LL;
  *(_DWORD *)(v1 + 32) = 0;
  *(_QWORD *)(v1 + 36) = 0LL;
  *(_DWORD *)(v1 + 44) = 0;
  return (InputDialCustomizedAppToolsInfo *)v1;
}

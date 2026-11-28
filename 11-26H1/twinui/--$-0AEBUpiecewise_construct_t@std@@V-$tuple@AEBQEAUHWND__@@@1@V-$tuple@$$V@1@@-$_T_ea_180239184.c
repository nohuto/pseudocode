/*
 * XREFs of ??$?0AEBUpiecewise_construct_t@std@@V?$tuple@AEBQEAUHWND__@@@1@V?$tuple@$$V@1@@?$_Tree_temp_node@V?$allocator@U?$_Tree_node@U?$pair@QEAUHWND__@@UInputDialCustomizedAppToolsInfo@@@std@@PEAX@std@@@std@@@std@@QEAA@AEAV?$allocator@U?$_Tree_node@U?$pair@QEAUHWND__@@UInputDialCustomizedAppToolsInfo@@@std@@PEAX@std@@@1@PEAU?$_Tree_node@U?$pair@QEAUHWND__@@UInputDialCustomizedAppToolsInfo@@@std@@PEAX@1@AEBUpiecewise_construct_t@1@$$QEAV?$tuple@AEBQEAUHWND__@@@1@$$QEAV?$tuple@$$V@1@@Z @ 0x180239184
 * Callers:
 *     ??$_Try_emplace@AEBQEAUHWND__@@$$V@?$map@PEAUHWND__@@UInputDialCustomizedAppToolsInfo@@U?$less@PEAUHWND__@@@std@@V?$allocator@U?$pair@QEAUHWND__@@UInputDialCustomizedAppToolsInfo@@@std@@@4@@std@@AEAA?AU?$pair@PEAU?$_Tree_node@U?$pair@QEAUHWND__@@UInputDialCustomizedAppToolsInfo@@@std@@PEAX@std@@_N@1@AEBQEAUHWND__@@@Z @ 0x18023DAB4 (--$_Try_emplace@AEBQEAUHWND__@@$$V@-$map@PEAUHWND__@@UInputDialCustomizedAppToolsInfo@@U-$less@P.c)
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x180106AB4 (--2@YAPEAX_K@Z.c)
 *     ??0InputDialCustomizedAppToolsInfo@@QEAA@XZ @ 0x18023EEE0 (--0InputDialCustomizedAppToolsInfo@@QEAA@XZ.c)
 */

// Hidden C++ exception states: #wind=1
_QWORD *__fastcall std::_Tree_temp_node<std::allocator<std::_Tree_node<std::pair<HWND__ * const,InputDialCustomizedAppToolsInfo>,void *>>>::_Tree_temp_node<std::allocator<std::_Tree_node<std::pair<HWND__ * const,InputDialCustomizedAppToolsInfo>,void *>>>(
        _QWORD *a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        _QWORD **a5)
{
  char *v7; // rax
  __int64 i; // rcx

  *a1 = a2;
  a1[1] = 0LL;
  v7 = (char *)operator new(0x58uLL);
  a1[1] = v7;
  *((_QWORD *)v7 + 4) = **a5;
  *(_OWORD *)(v7 + 40) = 0LL;
  *(_OWORD *)(v7 + 56) = 0LL;
  *(_OWORD *)(v7 + 72) = 0LL;
  InputDialCustomizedAppToolsInfo::InputDialCustomizedAppToolsInfo((InputDialCustomizedAppToolsInfo *)(v7 + 40));
  *(_QWORD *)a1[1] = a3;
  *(_QWORD *)(a1[1] + 8LL) = a3;
  *(_QWORD *)(a1[1] + 16LL) = a3;
  for ( i = 0LL; i < 2; ++i )
    *(_BYTE *)(a1[1] + i + 24) = 0;
  return a1;
}

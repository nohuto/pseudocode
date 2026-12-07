/*
 * XREFs of ??A?$map@PEAUHWND__@@UInputDialCustomizedAppToolsInfo@@U?$less@PEAUHWND__@@@std@@V?$allocator@U?$pair@QEAUHWND__@@UInputDialCustomizedAppToolsInfo@@@std@@@4@@std@@QEAAAEAUInputDialCustomizedAppToolsInfo@@AEBQEAUHWND__@@@Z
 * Callers:
 *     ?_CreateAndSetGlobalToolSection@AppCustomizedMenuMap@@AEAAJPEAUHWND__@@AEBV?$vector@UInputDialMenuItem@@V?$allocator@UInputDialMenuItem@@@std@@@std@@@Z
 * Callees:
 *     ??$_Try_emplace@AEBQEAUHWND__@@$$V@?$map@PEAUHWND__@@UInputDialCustomizedAppToolsInfo@@U?$less@PEAUHWND__@@@std@@V?$allocator@U?$pair@QEAUHWND__@@UInputDialCustomizedAppToolsInfo@@@std@@@4@@std@@AEAA?AU?$pair@PEAU?$_Tree_node@U?$pair@QEAUHWND__@@UInputDialCustomizedAppToolsInfo@@@std@@PEAX@std@@_N@1@AEBQEAUHWND__@@@Z
 */

__int64 __fastcall std::map<HWND__ *,InputDialCustomizedAppToolsInfo>::operator[](__int64 *a1, _QWORD *a2)
{
  _BYTE v3[24]; // [rsp+20h] [rbp-18h] BYREF

  return *(_QWORD *)std::map<HWND__ *,InputDialCustomizedAppToolsInfo>::_Try_emplace<HWND__ * const &,>(
                      a1,
                      (__int64)v3,
                      a2)
       + 40LL;
}

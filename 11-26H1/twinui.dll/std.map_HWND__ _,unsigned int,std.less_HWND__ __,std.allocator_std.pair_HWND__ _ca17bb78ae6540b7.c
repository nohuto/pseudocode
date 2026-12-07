/*
 * XREFs of ??A?$map@PEAUHWND__@@IU?$less@PEAUHWND__@@@std@@V?$allocator@U?$pair@QEAUHWND__@@I@std@@@3@@std@@QEAAAEAIAEBQEAUHWND__@@@Z
 * Callers:
 *     ?_CreateAndSetGlobalToolSection@AppCustomizedMenuMap@@AEAAJPEAUHWND__@@AEBV?$vector@UInputDialMenuItem@@V?$allocator@UInputDialMenuItem@@@std@@@std@@@Z
 * Callees:
 *     ??$_Try_emplace@AEBQEAUHWND__@@$$V@?$map@PEAUHWND__@@IU?$less@PEAUHWND__@@@std@@V?$allocator@U?$pair@QEAUHWND__@@I@std@@@3@@std@@AEAA?AU?$pair@PEAU?$_Tree_node@U?$pair@QEAUHWND__@@I@std@@PEAX@std@@_N@1@AEBQEAUHWND__@@@Z
 */

__int64 __fastcall std::map<HWND__ *,unsigned int>::operator[](
        __int64 *a1,
        unsigned __int64 *a2,
        __int64 a3,
        unsigned __int64 a4)
{
  _BYTE v5[24]; // [rsp+20h] [rbp-18h] BYREF

  return *(_QWORD *)std::map<HWND__ *,unsigned int>::_Try_emplace<HWND__ * const &,>(a1, (__int64)v5, a2, a4) + 40LL;
}

/*
 * XREFs of ??A?$map@PEAUHWND__@@_KU?$less@PEAUHWND__@@@std@@V?$allocator@U?$pair@QEAUHWND__@@_K@std@@@3@@std@@QEAAAEA_KAEBQEAUHWND__@@@Z @ 0x18022B6C8
 * Callers:
 *     _lambda_5395e667a0b6fddd92a83681e626202d_::operator() @ 0x18022B6EC (_lambda_5395e667a0b6fddd92a83681e626202d_--operator().c)
 *     _lambda_df0198a75e1a31f6f9e58ec232a19f88_::operator() @ 0x18022B7B4 (_lambda_df0198a75e1a31f6f9e58ec232a19f88_--operator().c)
 * Callees:
 *     ??$_Try_emplace@AEBQEAUHWND__@@$$V@?$map@PEAUHWND__@@_KU?$less@PEAUHWND__@@@std@@V?$allocator@U?$pair@QEAUHWND__@@_K@std@@@3@@std@@AEAA?AU?$pair@PEAU?$_Tree_node@U?$pair@QEAUHWND__@@_K@std@@PEAX@std@@_N@1@AEBQEAUHWND__@@@Z @ 0x18022A9C0 (--$_Try_emplace@AEBQEAUHWND__@@$$V@-$map@PEAUHWND__@@_KU-$less@PEAUHWND__@@@std@@V-$allocator@U-.c)
 */

__int64 __fastcall std::map<HWND__ *,unsigned __int64>::operator[](__int64 *a1, _QWORD *a2)
{
  _BYTE v3[24]; // [rsp+20h] [rbp-18h] BYREF

  return *(_QWORD *)std::map<HWND__ *,unsigned __int64>::_Try_emplace<HWND__ * const &,>(a1, (__int64)v3, a2) + 40LL;
}

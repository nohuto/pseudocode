/*
 * XREFs of ??0ExeData@@QEAA@IAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@0@Z
 * Callers:
 *     ??$?0V?$tuple@AEBQEAUHWND__@@@std@@V?$tuple@AEAIAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEBV12@@1@$0A@$$Z$0A@$00$01@?$pair@QEAUHWND__@@UExeData@@@std@@AEAA@AEAV?$tuple@AEBQEAUHWND__@@@1@AEAV?$tuple@AEAIAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEBV12@@1@U?$integer_sequence@_K$0A@@1@U?$integer_sequence@_K$0A@$00$01@1@@Z
 *     ?FindExeDataForPid@Win32AppInfo@@QEAA?AV?$optional@UExeData@@@std@@I@Z
 * Callees:
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@AEBV01@@Z
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall ExeData::ExeData(__int64 a1, int a2, __int64 **a3, __int64 **a4)
{
  *(_DWORD *)a1 = a2;
  std::wstring::wstring((_QWORD *)(a1 + 8), a3);
  std::wstring::wstring((_QWORD *)(a1 + 40), a4);
  return a1;
}

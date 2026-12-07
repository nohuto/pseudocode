/*
 * XREFs of ??$?HGU?$char_traits@G@std@@V?$allocator@G@1@@std@@YA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@0@$$QEAV10@AEBV10@@Z
 * Callers:
 *     ?IsUserChosenAssistant@UserChoiceHelper@@YA_NAEBUAssistantAppExtension@@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z
 * Callees:
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@$$QEAV01@@Z
 *     ?append@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@AEBV12@@Z
 */

__int64 __fastcall std::operator+<unsigned short>(__int64 a1, _QWORD *a2, _QWORD *a3)
{
  _QWORD *v4; // rax

  v4 = std::wstring::append(a2, a3);
  std::wstring::wstring(a1, (__int64)v4);
  return a1;
}

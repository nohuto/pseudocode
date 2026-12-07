/*
 * XREFs of ?append@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@AEBV12@@Z
 * Callers:
 *     ??$?HGU?$char_traits@G@std@@V?$allocator@G@1@@std@@YA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@0@$$QEAV10@AEBV10@@Z
 * Callees:
 *     ?append@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@QEBG_K@Z
 */

void **__fastcall std::wstring::append(void **a1, _QWORD *a2)
{
  unsigned __int64 v2; // r8

  v2 = a2[2];
  if ( a2[3] > 7uLL )
  {
    a2 = (_QWORD *)*a2;
  }
  return std::wstring::append(a1, a2, v2);
}

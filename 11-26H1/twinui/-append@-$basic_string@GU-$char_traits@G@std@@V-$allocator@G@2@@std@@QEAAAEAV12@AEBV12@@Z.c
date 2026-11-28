/*
 * XREFs of ?append@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@AEBV12@@Z @ 0x18022837C
 * Callers:
 *     ??$?HGU?$char_traits@G@std@@V?$allocator@G@1@@std@@YA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@0@$$QEAV10@AEBV10@@Z @ 0x180231E28 (--$-HGU-$char_traits@G@std@@V-$allocator@G@1@@std@@YA-AV-$basic_string@GU-$char_tra_ea_180231E28.c)
 * Callees:
 *     <none>
 */

void **__fastcall std::wstring::append(void **a1, _QWORD *a2)
{
  unsigned __int64 v2; // r8

  v2 = a2[2];
  if ( a2[3] > 7uLL )
    a2 = (_QWORD *)*a2;
  return std::wstring::append(a1, a2, v2);
}

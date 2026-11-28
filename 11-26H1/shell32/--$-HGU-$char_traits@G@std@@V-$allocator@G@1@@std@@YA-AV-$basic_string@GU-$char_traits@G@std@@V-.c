/*
 * XREFs of ??$?HGU?$char_traits@G@std@@V?$allocator@G@1@@std@@YA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@0@AEBV10@QEBG@Z @ 0x1800F6244
 * Callers:
 *     ?IsDesktopSpotlightDefaultImage@@YA_NPEBG@Z @ 0x1800F53D4 (-IsDesktopSpotlightDefaultImage@@YA_NPEBG@Z.c)
 *     ?WriteExtensionHistoryToSubKey@DragTrayAppHistory@@AEBAXPEBGAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEBV?$vector@U?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@_K@std@@V?$allocator@U?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@_K@std@@@2@@3@@Z @ 0x180290694 (-WriteExtensionHistoryToSubKey@DragTrayAppHistory@@AEBAXPEBGAEBV-$basic_string@GU-$char_traits@G.c)
 * Callees:
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@U_String_constructor_concat_tag@1@AEBV01@QEBG_K23@Z @ 0x1800F6620 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@U_String_constructor_concat.c)
 *     ?_Xlen_string@std@@YAXXZ @ 0x180239610 (-_Xlen_string@std@@YAXXZ.c)
 */

__int64 __fastcall std::operator+<unsigned short>(__int64 a1, _QWORD *a2, __int64 a3)
{
  __int64 v4; // rcx
  unsigned __int64 v5; // r9

  v4 = a2[2];
  v5 = -1LL;
  do
    ++v5;
  while ( *(_WORD *)(a3 + 2 * v5) );
  if ( 0x7FFFFFFFFFFFFFFELL - v4 < v5 )
    std::_Xlen_string();
  if ( a2[3] > 7uLL )
    a2 = (_QWORD *)*a2;
  std::wstring::wstring(a1, a2, a3, a2, v4, a3, v5);
  return a1;
}

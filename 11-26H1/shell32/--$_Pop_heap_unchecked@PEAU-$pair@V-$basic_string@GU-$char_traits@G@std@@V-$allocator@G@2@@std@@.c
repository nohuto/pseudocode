/*
 * XREFs of ??$_Pop_heap_unchecked@PEAU?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@_K@std@@V_lambda_c64cf85db19960042912251fc75bc007_@@@std@@YAXPEAU?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@_K@0@0V_lambda_c64cf85db19960042912251fc75bc007_@@@Z @ 0x1802FCEB8
 * Callers:
 *     ??$_Sort_unchecked@PEAU?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@_K@std@@V_lambda_c64cf85db19960042912251fc75bc007_@@@std@@YAXPEAU?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@_K@0@0_JV_lambda_c64cf85db19960042912251fc75bc007_@@@Z @ 0x1802FD134 (--$_Sort_unchecked@PEAU-$pair@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@_K@s.c)
 * Callees:
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAAXXZ @ 0x18006962C (-_Tidy_deallocate@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@AEAAXXZ.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     ??$?4U?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@_K@std@@$0A@@?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@_K@std@@QEAAAEAU01@$$QEAU01@@Z @ 0x1802FAEF4 (--$-4U-$pair@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@_K@std@@$0A@@-$pair@V.c)
 *     ??$_Pop_heap_hole_by_index@PEAU?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@_K@std@@U12@V_lambda_c64cf85db19960042912251fc75bc007_@@@std@@YAXPEAU?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@_K@0@_J1$$QEAU10@V_lambda_c64cf85db19960042912251fc75bc007_@@@Z @ 0x1802FCDCC (--$_Pop_heap_hole_by_index@PEAU-$pair@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@s.c)
 */

__int64 __fastcall std::_Pop_heap_unchecked<std::pair<std::wstring,unsigned __int64> *,_lambda_c64cf85db19960042912251fc75bc007_>(
        __int64 a1,
        __int64 a2)
{
  __int64 result; // rax
  __int64 v4; // rdi
  __int128 v5; // xmm1
  _OWORD v6[2]; // [rsp+30h] [rbp-48h] BYREF
  __int64 v7; // [rsp+50h] [rbp-28h]

  result = 0xCCCCCCCCCCCCCCCDuLL * ((a2 - a1) >> 3);
  if ( result >= 2 )
  {
    v4 = a2 - 40;
    v6[1] = *(_OWORD *)(a2 - 24);
    v5 = *(_OWORD *)(a2 - 40);
    *(_QWORD *)(a2 - 24) = 0LL;
    *(_QWORD *)(a2 - 16) = 7LL;
    *(_WORD *)(a2 - 40) = 0;
    v7 = *(_QWORD *)(a2 - 8);
    v6[0] = v5;
    std::pair<std::wstring,unsigned __int64>::operator=<std::pair<std::wstring,unsigned __int64>,0>(a2 - 40, a1);
    std::_Pop_heap_hole_by_index<std::pair<std::wstring,unsigned __int64> *,std::pair<std::wstring,unsigned __int64>,_lambda_c64cf85db19960042912251fc75bc007_>(
      a1,
      0LL,
      0xCCCCCCCCCCCCCCCDuLL * ((v4 - a1) >> 3),
      (__int64)v6);
    return std::wstring::_Tidy_deallocate((char **)v6);
  }
  return result;
}

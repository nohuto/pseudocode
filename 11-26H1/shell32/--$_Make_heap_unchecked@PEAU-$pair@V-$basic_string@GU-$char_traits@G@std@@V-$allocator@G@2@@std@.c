/*
 * XREFs of ??$_Make_heap_unchecked@PEAU?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@_K@std@@V_lambda_c64cf85db19960042912251fc75bc007_@@@std@@YAXPEAU?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@_K@0@0V_lambda_c64cf85db19960042912251fc75bc007_@@@Z @ 0x1802FC958
 * Callers:
 *     ??$_Sort_unchecked@PEAU?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@_K@std@@V_lambda_c64cf85db19960042912251fc75bc007_@@@std@@YAXPEAU?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@_K@0@0_JV_lambda_c64cf85db19960042912251fc75bc007_@@@Z @ 0x1802FD134 (--$_Sort_unchecked@PEAU-$pair@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@_K@s.c)
 * Callees:
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAAXXZ @ 0x18006962C (-_Tidy_deallocate@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@AEAAXXZ.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     ??$_Pop_heap_hole_by_index@PEAU?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@_K@std@@U12@V_lambda_c64cf85db19960042912251fc75bc007_@@@std@@YAXPEAU?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@_K@0@_J1$$QEAU10@V_lambda_c64cf85db19960042912251fc75bc007_@@@Z @ 0x1802FCDCC (--$_Pop_heap_hole_by_index@PEAU-$pair@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@s.c)
 */

__int64 __fastcall std::_Make_heap_unchecked<std::pair<std::wstring,unsigned __int64> *,_lambda_c64cf85db19960042912251fc75bc007_>(
        __int64 a1,
        __int64 a2,
        char a3)
{
  __int64 result; // rax
  signed __int64 v6; // rbp
  __int64 v7; // rsi
  __int64 v8; // rdi
  __int128 v9; // xmm0
  __int128 v10; // xmm1
  int v11; // [rsp+20h] [rbp-58h]
  _OWORD v12[2]; // [rsp+30h] [rbp-48h] BYREF
  __int64 v13; // [rsp+50h] [rbp-28h]

  result = 0xCCCCCCCCCCCCCCCDuLL;
  v6 = 0xCCCCCCCCCCCCCCCDuLL * ((a2 - a1) >> 3);
  v7 = v6 >> 1;
  if ( v6 >> 1 > 0 )
  {
    v8 = 40 * v7;
    do
    {
      v9 = *(_OWORD *)(a1 + v8 - 40);
      v10 = *(_OWORD *)(a1 + v8 - 24);
      *(_QWORD *)(a1 + v8 - 24) = 0LL;
      --v7;
      *(_QWORD *)(a1 + v8 - 16) = 7LL;
      *(_WORD *)(a1 + v8 - 40) = 0;
      v13 = *(_QWORD *)(a1 + v8 - 8);
      v12[0] = v9;
      LOBYTE(v11) = a3;
      v12[1] = v10;
      std::_Pop_heap_hole_by_index<std::pair<std::wstring,unsigned __int64> *,std::pair<std::wstring,unsigned __int64>,_lambda_c64cf85db19960042912251fc75bc007_>(
        a1,
        v7,
        v6,
        v12,
        v11);
      result = std::wstring::_Tidy_deallocate((char **)v12);
      v8 -= 40LL;
    }
    while ( v7 > 0 );
  }
  return result;
}

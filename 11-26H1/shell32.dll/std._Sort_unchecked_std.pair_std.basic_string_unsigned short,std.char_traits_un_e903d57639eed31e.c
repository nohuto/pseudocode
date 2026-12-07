/*
 * XREFs of ??$_Sort_unchecked@PEAU?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@_K@std@@V_lambda_c64cf85db19960042912251fc75bc007_@@@std@@YAXPEAU?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@_K@0@0_JV_lambda_c64cf85db19960042912251fc75bc007_@@@Z
 * Callers:
 *     ??$_Sort_unchecked@PEAU?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@_K@std@@V_lambda_c64cf85db19960042912251fc75bc007_@@@std@@YAXPEAU?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@_K@0@0_JV_lambda_c64cf85db19960042912251fc75bc007_@@@Z
 *     ?UpdateConsolidatedAppsHistory@DragTrayAppHistory@@QEAAXAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z
 * Callees:
 *     ??$_Guess_median_unchecked@PEAU?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@_K@std@@V_lambda_c64cf85db19960042912251fc75bc007_@@@std@@YAXPEAU?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@_K@0@00V_lambda_c64cf85db19960042912251fc75bc007_@@@Z
 *     ??$_Insertion_sort_unchecked@PEAU?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@_K@std@@V_lambda_c64cf85db19960042912251fc75bc007_@@@std@@YAPEAU?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@_K@0@QEAU10@0V_lambda_c64cf85db19960042912251fc75bc007_@@@Z
 *     ??$_Make_heap_unchecked@PEAU?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@_K@std@@V_lambda_c64cf85db19960042912251fc75bc007_@@@std@@YAXPEAU?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@_K@0@0V_lambda_c64cf85db19960042912251fc75bc007_@@@Z
 *     ??$_Partition_by_pivot_unchecked@PEAU?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@_K@std@@V_lambda_c64cf85db19960042912251fc75bc007_@@@std@@YA?AU?$pair@PEAU?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@_K@std@@PEAU12@@0@PEAU?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@_K@0@00V_lambda_c64cf85db19960042912251fc75bc007_@@@Z
 *     ??$_Pop_heap_unchecked@PEAU?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@_K@std@@V_lambda_c64cf85db19960042912251fc75bc007_@@@std@@YAXPEAU?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@_K@0@0V_lambda_c64cf85db19960042912251fc75bc007_@@@Z
 *     ??$_Sort_unchecked@PEAU?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@_K@std@@V_lambda_c64cf85db19960042912251fc75bc007_@@@std@@YAXPEAU?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@_K@0@0_JV_lambda_c64cf85db19960042912251fc75bc007_@@@Z
 */

__int64 __fastcall std::_Sort_unchecked<std::pair<std::wstring,unsigned __int64> *,_lambda_c64cf85db19960042912251fc75bc007_>(
        __int128 *a1,
        unsigned __int64 a2,
        __int64 a3,
        __int64 a4)
{
  char v4; // bl
  __int128 *v8; // rdi
  __int64 v9; // r9
  __int64 result; // rax
  unsigned __int64 v11; // [rsp+30h] [rbp-48h] BYREF
  __int128 *v12; // [rsp+38h] [rbp-40h]

  v4 = a4;
  while ( 1 )
  {
    if ( (__int64)(a2 - (_QWORD)a1) < 1320 )
    {
      return std::_Insertion_sort_unchecked<std::pair<std::wstring,unsigned __int64> *,_lambda_c64cf85db19960042912251fc75bc007_>(
               (__int64)a1,
               a2);
    }
    if ( a3 <= 0 )
    {
      break;
    }
    LOBYTE(a4) = v4;
    std::_Guess_median_unchecked<std::pair<std::wstring,unsigned __int64> *,_lambda_c64cf85db19960042912251fc75bc007_>(
      a1,
      (__int128 *)((char *)a1 + 40 * (((__int64)(a2 - (_QWORD)a1) / 40) >> 1)),
      (__int128 *)(a2 - 40),
      a4);
    std::_Partition_by_pivot_unchecked<std::pair<std::wstring,unsigned __int64> *,_lambda_c64cf85db19960042912251fc75bc007_>(
      &v11,
      a1,
      (unsigned __int64)a1 + 40 * (((__int64)(a2 - (_QWORD)a1) / 40) >> 1),
      a2);
    v8 = v12;
    LOBYTE(v9) = v4;
    a3 = (a3 >> 2) + (a3 >> 1);
    if ( (__int64)(0xCCCCCCCCCCCCCCCDuLL * ((__int64)(v11 - (_QWORD)a1) >> 3)) >= (__int64)(0xCCCCCCCCCCCCCCCDuLL
                                                                                          * ((__int64)(a2 - (_QWORD)v12) >> 3)) )
    {
      std::_Sort_unchecked<std::pair<std::wstring,unsigned __int64> *,_lambda_c64cf85db19960042912251fc75bc007_>(
        v12,
        a2,
        a3,
        v9);
      a2 = v11;
    }
    else
    {
      std::_Sort_unchecked<std::pair<std::wstring,unsigned __int64> *,_lambda_c64cf85db19960042912251fc75bc007_>(
        a1,
        v11,
        a3,
        v9);
      a1 = v8;
    }
  }
  std::_Make_heap_unchecked<std::pair<std::wstring,unsigned __int64> *,_lambda_c64cf85db19960042912251fc75bc007_>(
    (__int64)a1,
    a2,
    v4);
  do
  {
    std::_Pop_heap_unchecked<std::pair<std::wstring,unsigned __int64> *,_lambda_c64cf85db19960042912251fc75bc007_>(
      (__int64)a1,
      a2,
      v4);
    a2 -= 40LL;
    result = a2 - (_QWORD)a1;
  }
  while ( (__int64)(a2 - (_QWORD)a1) >= 80 );
  return result;
}

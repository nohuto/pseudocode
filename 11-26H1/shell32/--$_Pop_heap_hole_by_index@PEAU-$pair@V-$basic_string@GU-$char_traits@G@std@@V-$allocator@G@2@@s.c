/*
 * XREFs of ??$_Pop_heap_hole_by_index@PEAU?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@_K@std@@U12@V_lambda_c64cf85db19960042912251fc75bc007_@@@std@@YAXPEAU?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@_K@0@_J1$$QEAU10@V_lambda_c64cf85db19960042912251fc75bc007_@@@Z @ 0x1802FCDCC
 * Callers:
 *     ??$_Make_heap_unchecked@PEAU?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@_K@std@@V_lambda_c64cf85db19960042912251fc75bc007_@@@std@@YAXPEAU?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@_K@0@0V_lambda_c64cf85db19960042912251fc75bc007_@@@Z @ 0x1802FC958 (--$_Make_heap_unchecked@PEAU-$pair@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@.c)
 *     ??$_Pop_heap_unchecked@PEAU?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@_K@std@@V_lambda_c64cf85db19960042912251fc75bc007_@@@std@@YAXPEAU?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@_K@0@0V_lambda_c64cf85db19960042912251fc75bc007_@@@Z @ 0x1802FCEB8 (--$_Pop_heap_unchecked@PEAU-$pair@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@.c)
 * Callees:
 *     ??$?4U?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@_K@std@@$0A@@?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@_K@std@@QEAAAEAU01@$$QEAU01@@Z @ 0x1802FAEF4 (--$-4U-$pair@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@_K@std@@$0A@@-$pair@V.c)
 */

__int64 __fastcall std::_Pop_heap_hole_by_index<std::pair<std::wstring,unsigned __int64> *,std::pair<std::wstring,unsigned __int64>,_lambda_c64cf85db19960042912251fc75bc007_>(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4)
{
  __int64 v6; // r8
  __int64 v9; // rdi
  __int64 v10; // rbx
  __int64 v11; // rbp
  __int64 v12; // rdi
  __int64 v13; // rdx

  v6 = a2;
  v9 = a2;
  v10 = a3 - 1;
  v11 = (a3 - 1) >> 1;
  if ( a2 < v11 )
  {
    do
    {
      v9 = 2LL - (*(_QWORD *)(a1 + 80 * v9 + 72) < *(_QWORD *)(a1 + 80 * v9 + 112)) + 2 * v9;
      std::pair<std::wstring,unsigned __int64>::operator=<std::pair<std::wstring,unsigned __int64>,0>(
        a1 + 40 * v6,
        a1 + 40 * v9);
      v6 = v9;
    }
    while ( v9 < v11 );
  }
  if ( v9 != v11 || (a3 & 1) != 0 )
    v10 = v9;
  else
    std::pair<std::wstring,unsigned __int64>::operator=<std::pair<std::wstring,unsigned __int64>,0>(
      a1 + 40 * v9,
      a1 + 40 * (a3 - 1));
  if ( a2 < v10 )
  {
    do
    {
      v12 = (v10 - 1) >> 1;
      v13 = a1 + 40 * v12;
      if ( *(_QWORD *)(v13 + 32) <= *(_QWORD *)(a4 + 32) )
        break;
      std::pair<std::wstring,unsigned __int64>::operator=<std::pair<std::wstring,unsigned __int64>,0>(
        a1 + 40 * v10,
        v13);
      v10 = (v10 - 1) >> 1;
    }
    while ( a2 < v12 );
  }
  return std::pair<std::wstring,unsigned __int64>::operator=<std::pair<std::wstring,unsigned __int64>,0>(
           a1 + 40 * v10,
           a4);
}

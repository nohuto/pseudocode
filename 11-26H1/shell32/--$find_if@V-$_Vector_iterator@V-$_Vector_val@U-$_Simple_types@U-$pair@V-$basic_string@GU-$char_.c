/*
 * XREFs of ??$find_if@V?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@U?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@_K@std@@@std@@@std@@@std@@V_lambda_d083f5b37182685e1adaf36d7df53482_@@@std@@YA?AV?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@U?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@_K@std@@@std@@@std@@@0@V10@V10@V_lambda_d083f5b37182685e1adaf36d7df53482_@@@Z @ 0x1802FD630
 * Callers:
 *     ?UpdateConsolidatedAppsHistory@DragTrayAppHistory@@QEAAXAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x180305CCC (-UpdateConsolidatedAppsHistory@DragTrayAppHistory@@QEAAXAEBV-$basic_string@GU-$char_traits@G@std.c)
 * Callees:
 *     ??$_Traits_equal@U?$char_traits@G@std@@@std@@YA_NQEBG_K01@Z @ 0x1801F32D0 (--$_Traits_equal@U-$char_traits@G@std@@@std@@YA_NQEBG_K01@Z.c)
 */

__int64 **__fastcall std::find_if<std::_Vector_iterator<std::_Vector_val<std::_Simple_types<std::pair<std::wstring,unsigned __int64>>>>,_lambda_d083f5b37182685e1adaf36d7df53482_>(
        __int64 **a1,
        __int64 *a2,
        __int64 *a3,
        __int64 *a4)
{
  __int64 *i; // rsi
  __int64 v8; // r8
  __int64 v9; // rcx

  for ( i = a2; i != a3; i += 5 )
  {
    if ( (unsigned __int64)a4[3] <= 7 )
      v8 = (__int64)a4;
    else
      v8 = *a4;
    if ( (unsigned __int64)i[3] <= 7 )
      v9 = (__int64)i;
    else
      v9 = *i;
    if ( std::_Traits_equal<std::char_traits<unsigned short>>(v9, i[2], v8, a4[2]) && i[4] == a4[4] )
      break;
  }
  *a1 = i;
  return a1;
}

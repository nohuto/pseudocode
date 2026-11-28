/*
 * XREFs of ?_Grow_to@?$vector@UtagEXCLUSION_ITEM@@V?$allocator@UtagEXCLUSION_ITEM@@@std@@@std@@IEBA_K_K@Z @ 0x1801E24D0
 * Callers:
 *     ??$_Insert@V?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@UtagEXCLUSION_ITEM@@@std@@@std@@@std@@@?$vector@UtagEXCLUSION_ITEM@@V?$allocator@UtagEXCLUSION_ITEM@@@std@@@std@@QEAAXV?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@UtagEXCLUSION_ITEM@@@std@@@std@@@1@V?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@UtagEXCLUSION_ITEM@@@std@@@std@@@1@1Uforward_iterator_tag@1@@Z @ 0x1801E0280 (--$_Insert@V-$_Vector_iterator@V-$_Vector_val@U-$_Simple_types@UtagEXCLUSION_ITEM@@@std@@@std@@@.c)
 *     ?_Reserve@?$vector@UtagEXCLUSION_ITEM@@V?$allocator@UtagEXCLUSION_ITEM@@@std@@@std@@IEAAX_K@Z @ 0x1801E2630 (-_Reserve@-$vector@UtagEXCLUSION_ITEM@@V-$allocator@UtagEXCLUSION_ITEM@@@std@@@std@@IEAAX_K@Z.c)
 * Callees:
 *     <none>
 */

unsigned __int64 __fastcall std::vector<tagEXCLUSION_ITEM>::_Grow_to(_QWORD *a1, unsigned __int64 a2)
{
  unsigned __int64 v3; // rdx
  unsigned __int64 v4; // rdx

  v3 = (a1[2] - *a1) / 40LL;
  if ( 0x666666666666666LL - (v3 >> 1) >= v3 )
    v4 = (v3 >> 1) + v3;
  else
    v4 = 0LL;
  if ( v4 < a2 )
    return a2;
  return v4;
}

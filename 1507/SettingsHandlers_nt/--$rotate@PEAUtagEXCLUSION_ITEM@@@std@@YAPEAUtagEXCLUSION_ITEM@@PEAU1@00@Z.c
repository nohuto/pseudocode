/*
 * XREFs of ??$rotate@PEAUtagEXCLUSION_ITEM@@@std@@YAPEAUtagEXCLUSION_ITEM@@PEAU1@00@Z @ 0x1801E07B4
 * Callers:
 *     ??$_Insert@V?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@UtagEXCLUSION_ITEM@@@std@@@std@@@std@@@?$vector@UtagEXCLUSION_ITEM@@V?$allocator@UtagEXCLUSION_ITEM@@@std@@@std@@QEAAXV?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@UtagEXCLUSION_ITEM@@@std@@@std@@@1@V?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@UtagEXCLUSION_ITEM@@@std@@@std@@@1@1Uforward_iterator_tag@1@@Z @ 0x1801E0280 (--$_Insert@V-$_Vector_iterator@V-$_Vector_val@U-$_Simple_types@UtagEXCLUSION_ITEM@@@std@@@std@@@.c)
 * Callees:
 *     ??$_Rotate@PEAUtagEXCLUSION_ITEM@@_JU1@@std@@YAXPEAUtagEXCLUSION_ITEM@@00PEA_J0@Z @ 0x1801E0490 (--$_Rotate@PEAUtagEXCLUSION_ITEM@@_JU1@@std@@YAXPEAUtagEXCLUSION_ITEM@@00PEA_J0@Z.c)
 */

char *__fastcall std::rotate<tagEXCLUSION_ITEM *>(char *a1, __int64 a2, char *a3)
{
  if ( a1 != (char *)a2 && (char *)a2 != a3 )
    std::_Rotate<tagEXCLUSION_ITEM *,__int64,tagEXCLUSION_ITEM>(a1, a2, a3);
  return &a1[40 * ((__int64)&a3[-a2] / 40)];
}

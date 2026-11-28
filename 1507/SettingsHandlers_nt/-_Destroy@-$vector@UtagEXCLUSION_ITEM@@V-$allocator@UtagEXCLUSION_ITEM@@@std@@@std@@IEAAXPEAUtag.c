/*
 * XREFs of ?_Destroy@?$vector@UtagEXCLUSION_ITEM@@V?$allocator@UtagEXCLUSION_ITEM@@@std@@@std@@IEAAXPEAUtagEXCLUSION_ITEM@@0@Z @ 0x1801E2494
 * Callers:
 *     ??$_Insert@V?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@UtagEXCLUSION_ITEM@@@std@@@std@@@std@@@?$vector@UtagEXCLUSION_ITEM@@V?$allocator@UtagEXCLUSION_ITEM@@@std@@@std@@QEAAXV?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@UtagEXCLUSION_ITEM@@@std@@@std@@@1@V?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@UtagEXCLUSION_ITEM@@@std@@@std@@@1@1Uforward_iterator_tag@1@@Z @ 0x1801E0280 (--$_Insert@V-$_Vector_iterator@V-$_Vector_val@U-$_Simple_types@UtagEXCLUSION_ITEM@@@std@@@std@@@.c)
 *     _std::vector_tagEXCLUSION_ITEM_std::allocator_tagEXCLUSION_ITEM___::_Insert_std::_Vector_iterator_std::_Vector_val_std::_Simple_types_tagEXCLUSION_ITEM________::_1_::catch$0 @ 0x1801E0459 (_std--vector_tagEXCLUSION_ITEM_std--allocator_tagEXCLUSION_ITEM___--_Insert_std--_Vector_iterato.c)
 *     ??1?$vector@UtagEXCLUSION_ITEM@@V?$allocator@UtagEXCLUSION_ITEM@@@std@@@std@@QEAA@XZ @ 0x1801E0BE8 (--1-$vector@UtagEXCLUSION_ITEM@@V-$allocator@UtagEXCLUSION_ITEM@@@std@@@std@@QEAA@XZ.c)
 *     ?HandleNotification@CExclusionsList@DataModel@SystemSettings@@UEAAXI@Z @ 0x1801E1A60 (-HandleNotification@CExclusionsList@DataModel@SystemSettings@@UEAAXI@Z.c)
 *     ?_Reallocate@?$vector@UtagEXCLUSION_ITEM@@V?$allocator@UtagEXCLUSION_ITEM@@@std@@@std@@IEAAX_K@Z @ 0x1801E2528 (-_Reallocate@-$vector@UtagEXCLUSION_ITEM@@V-$allocator@UtagEXCLUSION_ITEM@@@std@@@std@@IEAAX_K@Z.c)
 *     ?clear@?$vector@UtagEXCLUSION_ITEM@@V?$allocator@UtagEXCLUSION_ITEM@@@std@@@std@@QEAAXXZ @ 0x1801E26C0 (-clear@-$vector@UtagEXCLUSION_ITEM@@V-$allocator@UtagEXCLUSION_ITEM@@@std@@@std@@QEAAXXZ.c)
 * Callees:
 *     ?_Tidy@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAX_N_K@Z @ 0x180004A70 (-_Tidy@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAX_N_K@Z.c)
 */

__int64 __fastcall std::vector<tagEXCLUSION_ITEM>::_Destroy(__int64 a1, _QWORD *a2, _QWORD *a3)
{
  _QWORD *v4; // rbx
  __int64 result; // rax

  if ( a2 != a3 )
  {
    v4 = a2;
    do
    {
      result = std::wstring::_Tidy(v4, 1, 0LL);
      v4 += 5;
    }
    while ( v4 != a3 );
  }
  return result;
}

/*
 * XREFs of ??$_Uninit_copy@V?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@UtagEXCLUSION_ITEM@@@std@@@std@@@std@@PEAUtagEXCLUSION_ITEM@@V?$allocator@UtagEXCLUSION_ITEM@@@2@@std@@YAPEAUtagEXCLUSION_ITEM@@V?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@UtagEXCLUSION_ITEM@@@std@@@std@@@0@0PEAU1@AEAU?$_Wrap_alloc@V?$allocator@UtagEXCLUSION_ITEM@@@std@@@0@U_Nonscalar_ptr_iterator_tag@0@@Z @ 0x1801E0634
 * Callers:
 *     ??$_Insert@V?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@UtagEXCLUSION_ITEM@@@std@@@std@@@std@@@?$vector@UtagEXCLUSION_ITEM@@V?$allocator@UtagEXCLUSION_ITEM@@@std@@@std@@QEAAXV?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@UtagEXCLUSION_ITEM@@@std@@@std@@@1@V?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@UtagEXCLUSION_ITEM@@@std@@@std@@@1@1Uforward_iterator_tag@1@@Z @ 0x1801E0280 (--$_Insert@V-$_Vector_iterator@V-$_Vector_val@U-$_Simple_types@UtagEXCLUSION_ITEM@@@std@@@std@@@.c)
 * Callees:
 *     ??0tagEXCLUSION_ITEM@@QEAA@AEBU0@@Z @ 0x1801E0BB8 (--0tagEXCLUSION_ITEM@@QEAA@AEBU0@@Z.c)
 */

// Hidden C++ exception states: #wind=1
tagEXCLUSION_ITEM *__fastcall std::_Uninit_copy<std::_Vector_iterator<std::_Vector_val<std::_Simple_types<tagEXCLUSION_ITEM>>>,tagEXCLUSION_ITEM *,std::allocator<tagEXCLUSION_ITEM>>(
        const struct tagEXCLUSION_ITEM *a1,
        const struct tagEXCLUSION_ITEM *a2,
        tagEXCLUSION_ITEM *a3)
{
  tagEXCLUSION_ITEM *v3; // rbx
  const struct tagEXCLUSION_ITEM *v4; // rax
  tagEXCLUSION_ITEM *i; // rbx
  const struct tagEXCLUSION_ITEM *v7; // [rsp+40h] [rbp+8h]
  tagEXCLUSION_ITEM *v9; // [rsp+50h] [rbp+18h]

  v9 = a3;
  v7 = a1;
  v3 = a3;
  try
  {
    v4 = a1;
    while ( v4 != a2 )
    {
      if ( v3 )
        tagEXCLUSION_ITEM::tagEXCLUSION_ITEM(v3, v4);
      v3 = (tagEXCLUSION_ITEM *)((char *)v3 + 40);
      v9 = v3;
      v4 = (const struct tagEXCLUSION_ITEM *)((char *)v7 + 40);
      v7 = (const struct tagEXCLUSION_ITEM *)((char *)v7 + 40);
    }
  }
  catch ( ... )
  {
    for ( i = a3; i != v9; i = (tagEXCLUSION_ITEM *)((char *)i + 40) )
      std::wstring::_Tidy(i, 1, 0LL);
    throw;
  }
  return v3;
}

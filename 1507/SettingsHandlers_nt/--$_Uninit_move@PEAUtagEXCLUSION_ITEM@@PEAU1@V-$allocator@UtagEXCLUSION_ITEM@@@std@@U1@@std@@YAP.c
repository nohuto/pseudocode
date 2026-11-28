/*
 * XREFs of ??$_Uninit_move@PEAUtagEXCLUSION_ITEM@@PEAU1@V?$allocator@UtagEXCLUSION_ITEM@@@std@@U1@@std@@YAPEAUtagEXCLUSION_ITEM@@PEAU1@00AEAU?$_Wrap_alloc@V?$allocator@UtagEXCLUSION_ITEM@@@std@@@0@0U_Nonscalar_ptr_iterator_tag@0@@Z @ 0x1801E06F8
 * Callers:
 *     ??$_Insert@V?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@UtagEXCLUSION_ITEM@@@std@@@std@@@std@@@?$vector@UtagEXCLUSION_ITEM@@V?$allocator@UtagEXCLUSION_ITEM@@@std@@@std@@QEAAXV?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@UtagEXCLUSION_ITEM@@@std@@@std@@@1@V?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@UtagEXCLUSION_ITEM@@@std@@@std@@@1@1Uforward_iterator_tag@1@@Z @ 0x1801E0280 (--$_Insert@V-$_Vector_iterator@V-$_Vector_val@U-$_Simple_types@UtagEXCLUSION_ITEM@@@std@@@std@@@.c)
 *     ?_Reallocate@?$vector@UtagEXCLUSION_ITEM@@V?$allocator@UtagEXCLUSION_ITEM@@@std@@@std@@IEAAX_K@Z @ 0x1801E2528 (-_Reallocate@-$vector@UtagEXCLUSION_ITEM@@V-$allocator@UtagEXCLUSION_ITEM@@@std@@@std@@IEAAX_K@Z.c)
 * Callees:
 *     ??0tagEXCLUSION_ITEM@@QEAA@AEBU0@@Z @ 0x1801E0BB8 (--0tagEXCLUSION_ITEM@@QEAA@AEBU0@@Z.c)
 */

// Hidden C++ exception states: #wind=1
tagEXCLUSION_ITEM *__fastcall std::_Uninit_move<tagEXCLUSION_ITEM *,tagEXCLUSION_ITEM *,std::allocator<tagEXCLUSION_ITEM>,tagEXCLUSION_ITEM>(
        struct tagEXCLUSION_ITEM *a1,
        struct tagEXCLUSION_ITEM *a2,
        tagEXCLUSION_ITEM *a3,
        __int64 a4,
        __int64 a5)
{
  tagEXCLUSION_ITEM *v5; // rbx
  tagEXCLUSION_ITEM *i; // rbx
  tagEXCLUSION_ITEM *v10; // [rsp+60h] [rbp+18h]

  v10 = a3;
  v5 = a3;
  try
  {
    while ( a1 != a2 )
    {
      if ( v5 )
        tagEXCLUSION_ITEM::tagEXCLUSION_ITEM(v5, a1);
      v5 = (tagEXCLUSION_ITEM *)((char *)v5 + 40);
      v10 = v5;
      a1 = (struct tagEXCLUSION_ITEM *)((char *)a1 + 40);
    }
  }
  catch ( ... )
  {
    for ( i = a3; i != v10; i = (tagEXCLUSION_ITEM *)((char *)i + 40) )
      std::wstring::_Tidy(i, 1, 0LL);
    throw;
  }
  return v5;
}

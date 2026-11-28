/*
 * XREFs of ?push_back@?$vector@UtagEXCLUSION_ITEM@@V?$allocator@UtagEXCLUSION_ITEM@@@std@@@std@@QEAAXAEBUtagEXCLUSION_ITEM@@@Z @ 0x1801E27F8
 * Callers:
 *     ?HandleNotification@CExclusionsList@DataModel@SystemSettings@@UEAAXI@Z @ 0x1801E1A60 (-HandleNotification@CExclusionsList@DataModel@SystemSettings@@UEAAXI@Z.c)
 * Callees:
 *     ??0tagEXCLUSION_ITEM@@QEAA@AEBU0@@Z @ 0x1801E0BB8 (--0tagEXCLUSION_ITEM@@QEAA@AEBU0@@Z.c)
 *     ?_Reserve@?$vector@UtagEXCLUSION_ITEM@@V?$allocator@UtagEXCLUSION_ITEM@@@std@@@std@@IEAAX_K@Z @ 0x1801E2630 (-_Reserve@-$vector@UtagEXCLUSION_ITEM@@V-$allocator@UtagEXCLUSION_ITEM@@@std@@@std@@IEAAX_K@Z.c)
 */

// Hidden C++ exception states: #wind=2
tagEXCLUSION_ITEM *__fastcall std::vector<tagEXCLUSION_ITEM>::push_back(
        tagEXCLUSION_ITEM **a1,
        const struct tagEXCLUSION_ITEM *a2)
{
  unsigned __int64 v4; // rcx
  __int64 v5; // rdi
  tagEXCLUSION_ITEM *result; // rax
  tagEXCLUSION_ITEM *v7; // rcx
  tagEXCLUSION_ITEM *v8; // rcx

  v4 = (unsigned __int64)a1[1];
  if ( (unsigned __int64)a2 >= v4 || *a1 > a2 )
  {
    if ( (tagEXCLUSION_ITEM *)v4 == a1[2] )
      result = (tagEXCLUSION_ITEM *)std::vector<tagEXCLUSION_ITEM>::_Reserve(a1);
    v8 = a1[1];
    if ( v8 )
      result = tagEXCLUSION_ITEM::tagEXCLUSION_ITEM(v8, a2);
  }
  else
  {
    v5 = (a2 - *a1) / 40;
    if ( (tagEXCLUSION_ITEM *)v4 == a1[2] )
      std::vector<tagEXCLUSION_ITEM>::_Reserve(a1);
    result = *a1;
    v7 = a1[1];
    if ( v7 )
      result = tagEXCLUSION_ITEM::tagEXCLUSION_ITEM(v7, (tagEXCLUSION_ITEM *)((char *)*a1 + 40 * v5));
  }
  a1[1] = (tagEXCLUSION_ITEM *)((char *)a1[1] + 40);
  return result;
}

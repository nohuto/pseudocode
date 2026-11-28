/*
 * XREFs of ?_Reserve@?$vector@UtagEXCLUSION_ITEM@@V?$allocator@UtagEXCLUSION_ITEM@@@std@@@std@@IEAAX_K@Z @ 0x1801E2630
 * Callers:
 *     ?push_back@?$vector@UtagEXCLUSION_ITEM@@V?$allocator@UtagEXCLUSION_ITEM@@@std@@@std@@QEAAXAEBUtagEXCLUSION_ITEM@@@Z @ 0x1801E27F8 (-push_back@-$vector@UtagEXCLUSION_ITEM@@V-$allocator@UtagEXCLUSION_ITEM@@@std@@@std@@QEAAXAEBUta.c)
 * Callees:
 *     ?_Xlength_error@std@@YAXPEBD@Z @ 0x18000CA0C (-_Xlength_error@std@@YAXPEBD@Z.c)
 *     ?_Grow_to@?$vector@UtagEXCLUSION_ITEM@@V?$allocator@UtagEXCLUSION_ITEM@@@std@@@std@@IEBA_K_K@Z @ 0x1801E24D0 (-_Grow_to@-$vector@UtagEXCLUSION_ITEM@@V-$allocator@UtagEXCLUSION_ITEM@@@std@@@std@@IEBA_K_K@Z.c)
 *     ?_Reallocate@?$vector@UtagEXCLUSION_ITEM@@V?$allocator@UtagEXCLUSION_ITEM@@@std@@@std@@IEAAX_K@Z @ 0x1801E2528 (-_Reallocate@-$vector@UtagEXCLUSION_ITEM@@V-$allocator@UtagEXCLUSION_ITEM@@@std@@@std@@IEAAX_K@Z.c)
 */

__int64 __fastcall std::vector<tagEXCLUSION_ITEM>::_Reserve(_QWORD *a1)
{
  __int64 v2; // rcx
  __int64 result; // rax
  __int64 v4; // rdx
  unsigned __int64 v5; // rax
  __int64 v6; // r8
  __int64 v7; // r9
  void **v8; // r10

  v2 = a1[1];
  result = 0x6666666666666667LL * (a1[2] - v2);
  if ( !((a1[2] - v2) / 40) )
  {
    v4 = (v2 - *a1) / 40;
    if ( v4 == 0x666666666666666LL )
      std::_Xlength_error("vector<T> too long");
    v5 = std::vector<tagEXCLUSION_ITEM>::_Grow_to(a1, v4 + 1);
    return std::vector<tagEXCLUSION_ITEM>::_Reallocate(v8, v5, v6, v7);
  }
  return result;
}

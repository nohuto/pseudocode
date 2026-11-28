/*
 * XREFs of ?_Reallocate@?$vector@UtagEXCLUSION_ITEM@@V?$allocator@UtagEXCLUSION_ITEM@@@std@@@std@@IEAAX_K@Z @ 0x1801E2528
 * Callers:
 *     ?_Reserve@?$vector@UtagEXCLUSION_ITEM@@V?$allocator@UtagEXCLUSION_ITEM@@@std@@@std@@IEAAX_K@Z @ 0x1801E2630 (-_Reserve@-$vector@UtagEXCLUSION_ITEM@@V-$allocator@UtagEXCLUSION_ITEM@@@std@@@std@@IEAAX_K@Z.c)
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x18000C724 (--2@YAPEAX_K@Z.c)
 *     ?_Xbad_alloc@std@@YAXXZ @ 0x18000C9BC (-_Xbad_alloc@std@@YAXXZ.c)
 *     ??$_Uninit_move@PEAUtagEXCLUSION_ITEM@@PEAU1@V?$allocator@UtagEXCLUSION_ITEM@@@std@@U1@@std@@YAPEAUtagEXCLUSION_ITEM@@PEAU1@00AEAU?$_Wrap_alloc@V?$allocator@UtagEXCLUSION_ITEM@@@std@@@0@0U_Nonscalar_ptr_iterator_tag@0@@Z @ 0x1801E06F8 (--$_Uninit_move@PEAUtagEXCLUSION_ITEM@@PEAU1@V-$allocator@UtagEXCLUSION_ITEM@@@std@@U1@@std@@YAP.c)
 *     ?_Destroy@?$vector@UtagEXCLUSION_ITEM@@V?$allocator@UtagEXCLUSION_ITEM@@@std@@@std@@IEAAXPEAUtagEXCLUSION_ITEM@@0@Z @ 0x1801E2494 (-_Destroy@-$vector@UtagEXCLUSION_ITEM@@V-$allocator@UtagEXCLUSION_ITEM@@@std@@@std@@IEAAXPEAUtag.c)
 */

__int64 __fastcall std::vector<tagEXCLUSION_ITEM>::_Reallocate(void **a1, unsigned __int64 a2, __int64 a3, __int64 a4)
{
  tagEXCLUSION_ITEM *v6; // rbx
  __int64 v7; // rcx
  __int64 v8; // r14
  __int64 result; // rax
  __int64 v10; // [rsp+20h] [rbp-28h]
  tagEXCLUSION_ITEM *v11; // [rsp+58h] [rbp+10h]

  v6 = 0LL;
  v11 = 0LL;
  if ( a2 )
  {
    if ( a2 > 0x666666666666666LL || (v6 = (tagEXCLUSION_ITEM *)operator new(40 * a2), (v11 = v6) == 0LL) )
      std::_Xbad_alloc();
  }
  try
  {
    std::_Uninit_move<tagEXCLUSION_ITEM *,tagEXCLUSION_ITEM *,std::allocator<tagEXCLUSION_ITEM>,tagEXCLUSION_ITEM>(
      (struct tagEXCLUSION_ITEM *)*a1,
      (struct tagEXCLUSION_ITEM *)a1[1],
      v6,
      a4,
      v10);
  }
  catch ( ... )
  {
    operator delete(v11);
    throw;
  }
  v7 = (_BYTE *)a1[1] - (_BYTE *)*a1;
  v8 = v7 / 40;
  if ( *a1 )
  {
    std::vector<tagEXCLUSION_ITEM>::_Destroy(v7, *a1, a1[1]);
    operator delete(*a1);
  }
  a1[2] = (char *)v6 + 40 * a2;
  result = 5 * v8;
  a1[1] = (char *)v6 + 40 * v8;
  *a1 = v6;
  return result;
}

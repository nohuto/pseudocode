/*
 * XREFs of ?_Reallocate@?$vector@UBASELANGUAGETYPE@@V?$allocator@UBASELANGUAGETYPE@@@std@@@std@@IEAAX_K@Z @ 0x180210B5C
 * Callers:
 *     ?_Reserve@?$vector@UBASELANGUAGETYPE@@V?$allocator@UBASELANGUAGETYPE@@@std@@@std@@IEAAX_K@Z @ 0x180210D64 (-_Reserve@-$vector@UBASELANGUAGETYPE@@V-$allocator@UBASELANGUAGETYPE@@@std@@@std@@IEAAX_K@Z.c)
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x18000C724 (--2@YAPEAX_K@Z.c)
 *     ?_Xbad_alloc@std@@YAXXZ @ 0x18000C9BC (-_Xbad_alloc@std@@YAXXZ.c)
 *     ??$_Uninit_move@PEAUBASELANGUAGETYPE@@PEAU1@V?$allocator@UBASELANGUAGETYPE@@@std@@U1@@std@@YAPEAUBASELANGUAGETYPE@@PEAU1@00AEAU?$_Wrap_alloc@V?$allocator@UBASELANGUAGETYPE@@@std@@@0@0U_Nonscalar_ptr_iterator_tag@0@@Z @ 0x18020F3BC (--$_Uninit_move@PEAUBASELANGUAGETYPE@@PEAU1@V-$allocator@UBASELANGUAGETYPE@@@std@@U1@@std@@YAPEA.c)
 *     ?_Destroy@?$vector@UBASELANGUAGETYPE@@V?$allocator@UBASELANGUAGETYPE@@@std@@@std@@IEAAXPEAUBASELANGUAGETYPE@@0@Z @ 0x180210240 (-_Destroy@-$vector@UBASELANGUAGETYPE@@V-$allocator@UBASELANGUAGETYPE@@@std@@@std@@IEAAXPEAUBASEL.c)
 */

char *__fastcall std::vector<BASELANGUAGETYPE>::_Reallocate(__int64 a1, unsigned __int64 a2, __int64 a3, __int64 a4)
{
  BASELANGUAGETYPE *v6; // rbx
  __int64 v7; // rcx
  __int64 v8; // r14
  char *result; // rax
  __int64 v10; // [rsp+20h] [rbp-28h]
  BASELANGUAGETYPE *v11; // [rsp+58h] [rbp+10h]

  v6 = 0LL;
  v11 = 0LL;
  if ( a2 )
  {
    if ( a2 > 0x147AE147AE147AELL || (v6 = (BASELANGUAGETYPE *)operator new(200 * a2), (v11 = v6) == 0LL) )
      std::_Xbad_alloc();
  }
  try
  {
    std::_Uninit_move<BASELANGUAGETYPE *,BASELANGUAGETYPE *,std::allocator<BASELANGUAGETYPE>,BASELANGUAGETYPE>(
      *(struct BASELANGUAGETYPE **)a1,
      *(struct BASELANGUAGETYPE **)(a1 + 8),
      v6,
      a4,
      v10);
  }
  catch ( ... )
  {
    operator delete(v11);
    throw;
  }
  v7 = *(_QWORD *)(a1 + 8) - *(_QWORD *)a1;
  v8 = v7 / 200;
  if ( *(_QWORD *)a1 )
  {
    std::vector<BASELANGUAGETYPE>::_Destroy(v7, *(_QWORD *)a1, *(_QWORD *)(a1 + 8));
    operator delete(*(void **)a1);
  }
  *(_QWORD *)(a1 + 16) = (char *)v6 + 200 * a2;
  result = (char *)v6 + 200 * v8;
  *(_QWORD *)(a1 + 8) = result;
  *(_QWORD *)a1 = v6;
  return result;
}

/*
 * XREFs of ?_Buy@?$vector@IV?$allocator@_N@std@@@std@@IEAA_N_K@Z @ 0x1801158C4
 * Callers:
 *     ??0?$vector@IV?$allocator@_N@std@@@std@@QEAA@AEBV01@@Z @ 0x18010F960 (--0-$vector@IV-$allocator@_N@std@@@std@@QEAA@AEBV01@@Z.c)
 *     ??4?$vector@IV?$allocator@_N@std@@@std@@QEAAAEAV01@AEBV01@@Z @ 0x180110668 (--4-$vector@IV-$allocator@_N@std@@@std@@QEAAAEAV01@AEBV01@@Z.c)
 *     ?_Construct_n@?$vector@IV?$allocator@_N@std@@@std@@QEAAX_KPEBI@Z @ 0x180115FB0 (-_Construct_n@-$vector@IV-$allocator@_N@std@@@std@@QEAAX_KPEBI@Z.c)
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x18000C724 (--2@YAPEAX_K@Z.c)
 *     ?_Xbad_alloc@std@@YAXXZ @ 0x18000C9BC (-_Xbad_alloc@std@@YAXXZ.c)
 *     ?_Xlength_error@std@@YAXPEBD@Z @ 0x18000CA0C (-_Xlength_error@std@@YAXPEBD@Z.c)
 */

char __fastcall std::vector<unsigned int>::_Buy(_QWORD *a1, unsigned __int64 a2)
{
  __int64 v4; // rdi
  char *v5; // rax

  *a1 = 0LL;
  a1[1] = 0LL;
  a1[2] = 0LL;
  if ( !a2 )
    return 0;
  if ( a2 > 0x3FFFFFFFFFFFFFFFLL )
    std::_Xlength_error("vector<T> too long");
  v4 = 4 * a2;
  v5 = (char *)operator new(4 * a2);
  if ( !v5 )
    std::_Xbad_alloc();
  *a1 = v5;
  a1[1] = v5;
  a1[2] = &v5[v4];
  return 1;
}

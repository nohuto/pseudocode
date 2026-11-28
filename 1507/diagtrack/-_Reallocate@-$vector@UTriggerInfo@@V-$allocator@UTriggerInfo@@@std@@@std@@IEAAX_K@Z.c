/*
 * XREFs of ?_Reallocate@?$vector@UTriggerInfo@@V?$allocator@UTriggerInfo@@@std@@@std@@IEAAX_K@Z @ 0x180018988
 * Callers:
 *     ?_Reserve@?$vector@UTriggerInfo@@V?$allocator@UTriggerInfo@@@std@@@std@@IEAAX_K@Z @ 0x180018424 (-_Reserve@-$vector@UTriggerInfo@@V-$allocator@UTriggerInfo@@@std@@@std@@IEAAX_K@Z.c)
 * Callees:
 *     ??$_Uninit_move@PEAUTriggerInfo@@PEAU1@V?$allocator@UTriggerInfo@@@std@@U1@@std@@YAPEAUTriggerInfo@@PEAU1@00AEAU?$_Wrap_alloc@V?$allocator@UTriggerInfo@@@std@@@0@0U_Nonscalar_ptr_iterator_tag@0@@Z @ 0x18001B858 (--$_Uninit_move@PEAUTriggerInfo@@PEAU1@V-$allocator@UTriggerInfo@@@std@@U1@@std@@YAPEAUTriggerIn.c)
 *     ?_Xbad_alloc@std@@YAXXZ @ 0x1800DCE68 (-_Xbad_alloc@std@@YAXXZ.c)
 *     ??2@YAPEAX_K@Z @ 0x1800DCF20 (--2@YAPEAX_K@Z.c)
 */

char *__fastcall std::vector<TriggerInfo>::_Reallocate(_QWORD *a1, unsigned __int64 a2)
{
  char *v4; // rbx
  __int64 v5; // rcx
  __int64 v6; // r14
  char *result; // rax
  void *v8; // [rsp+58h] [rbp+10h]

  v4 = 0LL;
  v8 = 0LL;
  if ( a2 )
  {
    if ( a2 > 0x76B981DAE6076BLL || (v4 = (char *)operator new(552 * a2), (v8 = v4) == 0LL) )
      std::_Xbad_alloc();
  }
  try
  {
    std::_Uninit_move<TriggerInfo *,TriggerInfo *,std::allocator<TriggerInfo>,TriggerInfo>(*a1, a1[1], v4);
  }
  catch ( ... )
  {
    std::_Wrap_alloc<std::allocator<unsigned short>>::deallocate(v5, v8);
    throw;
  }
  v6 = (a1[1] - *a1) / 552LL;
  if ( *a1 )
    operator delete((void *)*a1);
  a1[2] = &v4[552 * a2];
  result = &v4[552 * v6];
  a1[1] = result;
  *a1 = v4;
  return result;
}

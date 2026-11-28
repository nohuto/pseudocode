/*
 * XREFs of ?_Reallocate@?$vector@UValueTypePair@@V?$allocator@UValueTypePair@@@std@@@std@@IEAAX_K@Z @ 0x180050AE4
 * Callers:
 *     ?_Reserve@?$vector@UValueTypePair@@V?$allocator@UValueTypePair@@@std@@@std@@IEAAX_K@Z @ 0x180050A34 (-_Reserve@-$vector@UValueTypePair@@V-$allocator@UValueTypePair@@@std@@@std@@IEAAX_K@Z.c)
 * Callees:
 *     ??$_Uninit_move@PEAUValueTypePair@@PEAU1@V?$allocator@UValueTypePair@@@std@@U1@@std@@YAPEAUValueTypePair@@PEAU1@00AEAU?$_Wrap_alloc@V?$allocator@UValueTypePair@@@std@@@0@0U_Nonscalar_ptr_iterator_tag@0@@Z @ 0x180050F84 (--$_Uninit_move@PEAUValueTypePair@@PEAU1@V-$allocator@UValueTypePair@@@std@@U1@@std@@YAPEAUValue.c)
 *     ?_Xbad_alloc@std@@YAXXZ @ 0x1800DCE68 (-_Xbad_alloc@std@@YAXXZ.c)
 *     ??2@YAPEAX_K@Z @ 0x1800DCF20 (--2@YAPEAX_K@Z.c)
 */

__int64 __fastcall std::vector<ValueTypePair>::_Reallocate(_QWORD *a1, unsigned __int64 a2)
{
  char *v4; // rdi
  __int64 v5; // rcx
  __int64 v6; // r12
  __int64 v7; // rbx
  __int64 v8; // r15
  __int64 result; // rax
  void *v10; // [rsp+78h] [rbp+10h]

  v4 = 0LL;
  v10 = 0LL;
  if ( a2 )
  {
    if ( a2 > 0x666666666666666LL || (v4 = (char *)operator new(40 * a2), (v10 = v4) == 0LL) )
      std::_Xbad_alloc();
  }
  try
  {
    std::_Uninit_move<ValueTypePair *,ValueTypePair *,std::allocator<ValueTypePair>,ValueTypePair>(*a1, a1[1], v4);
  }
  catch ( ... )
  {
    std::_Wrap_alloc<std::allocator<unsigned short>>::deallocate(v5, v10);
    throw;
  }
  v6 = a1[1];
  v7 = *a1;
  v8 = (v6 - *a1) / 40;
  if ( *a1 )
  {
    while ( v7 != v6 )
    {
      if ( *(_QWORD *)(v7 + 24) >= 8uLL )
        operator delete(*(void **)v7);
      *(_QWORD *)(v7 + 24) = 7LL;
      *(_QWORD *)(v7 + 16) = 0LL;
      *(_WORD *)v7 = 0;
      v7 += 40LL;
    }
    operator delete((void *)*a1);
  }
  a1[2] = &v4[40 * a2];
  result = 5 * v8;
  a1[1] = &v4[40 * v8];
  *a1 = v4;
  return result;
}

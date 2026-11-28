/*
 * XREFs of ?_Reallocate@?$vector@V?$tuple@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V12@_NKU_Nil@2@U32@U32@U32@@std@@V?$allocator@V?$tuple@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V12@_NKU_Nil@2@U32@U32@U32@@std@@@2@@std@@IEAAX_K@Z @ 0x18000A4BC
 * Callers:
 *     ?_Reserve@?$vector@V?$tuple@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V12@_NKU_Nil@2@U32@U32@U32@@std@@V?$allocator@V?$tuple@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V12@_NKU_Nil@2@U32@U32@U32@@std@@@2@@std@@IEAAX_K@Z @ 0x18000A40C (-_Reserve@-$vector@V-$tuple@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@V12@_N.c)
 * Callees:
 *     ??$_Uninit_move@PEAV?$tuple@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V12@_NKU_Nil@2@U32@U32@U32@@std@@PEAV12@V?$allocator@V?$tuple@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V12@_NKU_Nil@2@U32@U32@U32@@std@@@2@V12@@std@@YAPEAV?$tuple@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V12@_NKU_Nil@2@U32@U32@U32@@0@PEAV10@00AEAU?$_Wrap_alloc@V?$allocator@V?$tuple@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V12@_NKU_Nil@2@U32@U32@U32@@std@@@std@@@0@0U_Nonscalar_ptr_iterator_tag@0@@Z @ 0x18000A670 (--$_Uninit_move@PEAV-$tuple@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@V12@_N.c)
 *     ?_Xbad_alloc@std@@YAXXZ @ 0x1800DCE68 (-_Xbad_alloc@std@@YAXXZ.c)
 *     ??2@YAPEAX_K@Z @ 0x1800DCF20 (--2@YAPEAX_K@Z.c)
 */

__int64 __fastcall std::vector<std::tuple<std::wstring,std::wstring,bool,unsigned long,std::_Nil,std::_Nil,std::_Nil,std::_Nil>>::_Reallocate(
        _QWORD *a1,
        unsigned __int64 a2)
{
  char *v4; // rbx
  __int64 v5; // rcx
  __int64 v6; // r13
  __int64 v7; // r15
  __int64 v8; // r12
  _QWORD *v9; // rdi
  __int64 result; // rax
  void *v11; // [rsp+78h] [rbp+10h]

  v4 = 0LL;
  v11 = 0LL;
  if ( a2 )
  {
    if ( a2 > 0x38E38E38E38E38ELL || (v4 = (char *)operator new(72 * a2), (v11 = v4) == 0LL) )
      std::_Xbad_alloc();
  }
  try
  {
    std::_Uninit_move<std::tuple<std::wstring,std::wstring,bool,unsigned long,std::_Nil,std::_Nil,std::_Nil,std::_Nil> *,std::tuple<std::wstring,std::wstring,bool,unsigned long,std::_Nil,std::_Nil,std::_Nil,std::_Nil> *,std::allocator<std::tuple<std::wstring,std::wstring,bool,unsigned long,std::_Nil,std::_Nil,std::_Nil,std::_Nil>>,std::tuple<std::wstring,std::wstring,bool,unsigned long,std::_Nil,std::_Nil,std::_Nil,std::_Nil>>(
      *a1,
      a1[1],
      v4);
  }
  catch ( ... )
  {
    std::_Wrap_alloc<std::allocator<unsigned short>>::deallocate(v5, v11);
    throw;
  }
  v6 = a1[1];
  v7 = *a1;
  v8 = (v6 - *a1) / 72;
  if ( *a1 )
  {
    if ( v7 != v6 )
    {
      v9 = (_QWORD *)(v7 + 64);
      do
      {
        if ( *v9 >= 8uLL )
          operator delete((void *)*(v9 - 3));
        *v9 = 7LL;
        *(v9 - 1) = 0LL;
        *((_WORD *)v9 - 12) = 0;
        if ( *(v9 - 4) >= 8uLL )
          operator delete((void *)*(v9 - 7));
        *(v9 - 4) = 7LL;
        *(v9 - 5) = 0LL;
        *((_WORD *)v9 - 28) = 0;
        v7 += 72LL;
        v9 += 9;
      }
      while ( v7 != v6 );
    }
    operator delete((void *)*a1);
  }
  a1[2] = &v4[72 * a2];
  result = 9 * v8;
  a1[1] = &v4[72 * v8];
  *a1 = v4;
  return result;
}

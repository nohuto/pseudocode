/*
 * XREFs of ??$_Uninit_move@PEAV?$tuple@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V12@_NKU_Nil@2@U32@U32@U32@@std@@PEAV12@V?$allocator@V?$tuple@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V12@_NKU_Nil@2@U32@U32@U32@@std@@@2@V12@@std@@YAPEAV?$tuple@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V12@_NKU_Nil@2@U32@U32@U32@@0@PEAV10@00AEAU?$_Wrap_alloc@V?$allocator@V?$tuple@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V12@_NKU_Nil@2@U32@U32@U32@@std@@@std@@@0@0U_Nonscalar_ptr_iterator_tag@0@@Z @ 0x18000A670
 * Callers:
 *     ?_Reallocate@?$vector@V?$tuple@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V12@_NKU_Nil@2@U32@U32@U32@@std@@V?$allocator@V?$tuple@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V12@_NKU_Nil@2@U32@U32@U32@@std@@@2@@std@@IEAAX_K@Z @ 0x18000A4BC (-_Reallocate@-$vector@V-$tuple@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@V12.c)
 * Callees:
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@$$QEAV01@@Z @ 0x18000AAF0 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@$$QEAV01@@Z.c)
 */

_QWORD *__fastcall std::_Uninit_move<std::tuple<std::wstring,std::wstring,bool,unsigned long,std::_Nil,std::_Nil,std::_Nil,std::_Nil> *,std::tuple<std::wstring,std::wstring,bool,unsigned long,std::_Nil,std::_Nil,std::_Nil,std::_Nil> *,std::allocator<std::tuple<std::wstring,std::wstring,bool,unsigned long,std::_Nil,std::_Nil,std::_Nil,std::_Nil>>,std::tuple<std::wstring,std::wstring,bool,unsigned long,std::_Nil,std::_Nil,std::_Nil,std::_Nil>>(
        __int64 a1,
        __int64 a2,
        _QWORD *a3)
{
  _QWORD *v3; // rbx
  __int64 v5; // rdi
  _QWORD *v7; // rbx
  _QWORD *v8; // [rsp+50h] [rbp+18h]

  v8 = a3;
  v3 = a3;
  try
  {
    if ( a1 != a2 )
    {
      v5 = a1 + 8;
      do
      {
        if ( v3 )
        {
          *(_DWORD *)v3 = *(_DWORD *)(v5 - 8);
          *((_BYTE *)v3 + 4) = *(_BYTE *)(v5 - 4);
          std::wstring::wstring(v3 + 1, v5);
          std::wstring::wstring(v3 + 5, v5 + 32);
        }
        v3 += 9;
        v8 = v3;
        v5 += 72LL;
      }
      while ( v5 - 8 != a2 );
    }
  }
  catch ( ... )
  {
    if ( a3 != v8 )
    {
      v7 = a3 + 8;
      do
      {
        if ( *v7 >= 8uLL )
          operator delete((void *)*(v7 - 3));
        *v7 = 7LL;
        *(v7 - 1) = 0LL;
        *((_WORD *)v7 - 12) = 0;
        if ( *(v7 - 4) >= 8uLL )
          operator delete((void *)*(v7 - 7));
        *(v7 - 4) = 7LL;
        *(v7 - 5) = 0LL;
        *((_WORD *)v7 - 28) = 0;
        v7 += 9;
      }
      while ( v7 - 8 != v8 );
    }
    throw;
  }
  return v3;
}

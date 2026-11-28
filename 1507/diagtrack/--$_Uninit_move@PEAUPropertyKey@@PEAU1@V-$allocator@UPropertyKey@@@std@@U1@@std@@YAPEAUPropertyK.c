/*
 * XREFs of ??$_Uninit_move@PEAUPropertyKey@@PEAU1@V?$allocator@UPropertyKey@@@std@@U1@@std@@YAPEAUPropertyKey@@PEAU1@00AEAU?$_Wrap_alloc@V?$allocator@UPropertyKey@@@std@@@0@0U_Nonscalar_ptr_iterator_tag@0@@Z @ 0x1800B5488
 * Callers:
 *     ?_Reallocate@?$vector@UPropertyKey@@V?$allocator@UPropertyKey@@@std@@@std@@IEAAX_K@Z @ 0x1800B5518 (-_Reallocate@-$vector@UPropertyKey@@V-$allocator@UPropertyKey@@@std@@@std@@IEAAX_K@Z.c)
 * Callees:
 *     ?assign@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@AEBV12@_K1@Z @ 0x180005928 (-assign@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@AEBV12@_K1@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall std::_Uninit_move<PropertyKey *,PropertyKey *,std::allocator<PropertyKey>,PropertyKey>(
        __int64 a1,
        __int64 a2,
        __int64 a3)
{
  __int64 v3; // rbx
  __int64 i; // rbx
  __int64 v8; // [rsp+60h] [rbp+18h]

  v8 = a3;
  v3 = a3;
  try
  {
    while ( a1 != a2 )
    {
      if ( v3 )
      {
        *(_QWORD *)(v3 + 24) = 7LL;
        *(_QWORD *)(v3 + 16) = 0LL;
        *(_WORD *)v3 = 0;
        std::wstring::assign((void **)v3, (void **)a1, 0LL, 0xFFFFFFFFFFFFFFFFuLL);
        *(_QWORD *)(v3 + 32) = *(_QWORD *)(a1 + 32);
      }
      v3 += 40LL;
      v8 = v3;
      a1 += 40LL;
    }
  }
  catch ( ... )
  {
    for ( i = a3; i != v8; i += 40LL )
    {
      if ( *(_QWORD *)(i + 24) >= 8uLL )
        operator delete(*(void **)i);
      *(_QWORD *)(i + 24) = 7LL;
      *(_QWORD *)(i + 16) = 0LL;
      *(_WORD *)i = 0;
    }
    throw;
  }
  return v3;
}

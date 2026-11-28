/*
 * XREFs of ??$_Uninit_copy@V?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@UPropertyKey@@@std@@@std@@@std@@PEAUPropertyKey@@V?$allocator@UPropertyKey@@@2@@std@@YAPEAUPropertyKey@@V?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@UPropertyKey@@@std@@@std@@@0@0PEAU1@AEAU?$_Wrap_alloc@V?$allocator@UPropertyKey@@@std@@@0@U_Nonscalar_ptr_iterator_tag@0@@Z @ 0x1800B53F0
 * Callers:
 *     ??0?$vector@UPropertyKey@@V?$allocator@UPropertyKey@@@std@@@std@@QEAA@AEBV01@@Z @ 0x1800B51F4 (--0-$vector@UPropertyKey@@V-$allocator@UPropertyKey@@@std@@@std@@QEAA@AEBV01@@Z.c)
 * Callees:
 *     ?assign@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@AEBV12@_K1@Z @ 0x180005928 (-assign@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@AEBV12@_K1@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall std::_Uninit_copy<std::_Vector_const_iterator<std::_Vector_val<std::_Simple_types<PropertyKey>>>,PropertyKey *,std::allocator<PropertyKey>>(
        __int64 a1,
        __int64 a2,
        __int64 a3)
{
  __int64 v3; // rbx
  __int64 v4; // rdi
  __int64 i; // rbx
  __int64 v7; // [rsp+50h] [rbp+8h]
  __int64 v8; // [rsp+58h] [rbp+10h]
  __int64 v9; // [rsp+60h] [rbp+18h]

  v9 = a3;
  v8 = a2;
  v7 = a1;
  v3 = a3;
  v4 = a1;
  try
  {
    while ( v4 != a2 )
    {
      if ( v3 )
      {
        *(_QWORD *)(v3 + 24) = 7LL;
        *(_QWORD *)(v3 + 16) = 0LL;
        *(_WORD *)v3 = 0;
        std::wstring::assign((void **)v3, (void **)v4, 0LL, 0xFFFFFFFFFFFFFFFFuLL);
        *(_QWORD *)(v3 + 32) = *(_QWORD *)(v4 + 32);
        a2 = v8;
        v4 = v7;
      }
      v3 += 40LL;
      v9 = v3;
      v4 += 40LL;
      v7 = v4;
    }
  }
  catch ( ... )
  {
    for ( i = a3; i != v9; i += 40LL )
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

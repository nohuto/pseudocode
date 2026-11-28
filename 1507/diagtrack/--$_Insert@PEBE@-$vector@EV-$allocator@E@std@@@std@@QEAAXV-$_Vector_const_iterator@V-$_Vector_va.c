/*
 * XREFs of ??$_Insert@PEBE@?$vector@EV?$allocator@E@std@@@std@@QEAAXV?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@E@std@@@std@@@1@PEBE1Uforward_iterator_tag@1@@Z @ 0x18002FAC4
 * Callers:
 *     ??$_Construct@PEBE@?$vector@EV?$allocator@E@std@@@std@@QEAAXPEBE0@Z @ 0x18002EEB0 (--$_Construct@PEBE@-$vector@EV-$allocator@E@std@@@std@@QEAAXPEBE0@Z.c)
 * Callees:
 *     ?_Xlen@?$vector@V?$_List_unchecked_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CB_KUAppIdCacheEntry@CAppIdCache@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@U?$_Wrap_alloc@V?$allocator@V?$_List_unchecked_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CB_KUAppIdCacheEntry@CAppIdCache@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@@std@@@2@@std@@IEBAXXZ @ 0x1800076D8 (-_Xlen@-$vector@V-$_List_unchecked_iterator@V-$_List_val@U-$_List_simple_types@U-$pair@$$CB_KUAp.c)
 *     ??$rotate@PEAE@std@@YAPEAEPEAE00@Z @ 0x18001BE60 (--$rotate@PEAE@std@@YAPEAEPEAE00@Z.c)
 *     ?_Xbad_alloc@std@@YAXXZ @ 0x1800DCE68 (-_Xbad_alloc@std@@YAXXZ.c)
 *     ??2@YAPEAX_K@Z @ 0x1800DCF20 (--2@YAPEAX_K@Z.c)
 */

void __fastcall std::vector<unsigned char>::_Insert<unsigned char const *>(__int64 a1, char *a2, _BYTE *a3, _BYTE *a4)
{
  char *v5; // r15
  size_t v7; // rdi
  __int64 v8; // rbx
  char *v9; // rcx
  char *v10; // rcx
  unsigned __int64 v11; // rbx
  size_t v12; // rbx
  char *v13; // r14
  size_t v14; // r15
  char *v15; // rax
  char *v16; // rax
  __int64 v17; // rcx
  size_t v18; // rdi
  void *v20; // [rsp+70h] [rbp+18h]

  v5 = a2;
  v7 = a4 - a3;
  if ( a4 != a3 )
  {
    v8 = *(_QWORD *)(a1 + 16);
    v9 = *(char **)(a1 + 8);
    if ( v8 - (__int64)v9 >= v7 )
    {
      memmove(v9, a3, a4 - a3);
      std::rotate<unsigned char *>(a2, *(char **)(a1 + 8), (char *)(*(_QWORD *)(a1 + 8) + v7));
      *(_QWORD *)(a1 + 8) += v7;
    }
    else
    {
      if ( *(_QWORD *)a1 - (_QWORD)v9 - 1LL < v7 )
        std::vector<std::_List_unchecked_iterator<std::_List_val<std::_List_simple_types<std::pair<unsigned __int64 const,Microsoft::Diagnostics::CAppIdCache::AppIdCacheEntry>>>>,std::_Wrap_alloc<std::allocator<std::_List_unchecked_iterator<std::_List_val<std::_List_simple_types<std::pair<unsigned __int64 const,Microsoft::Diagnostics::CAppIdCache::AppIdCacheEntry>>>>>>>::_Xlen();
      v10 = &v9[v7 - *(_QWORD *)a1];
      v11 = v8 - *(_QWORD *)a1;
      if ( -1LL - (v11 >> 1) >= v11 )
        v12 = (v11 >> 1) + v11;
      else
        v12 = 0LL;
      if ( v12 < (unsigned __int64)v10 )
        v12 = (size_t)v10;
      v13 = 0LL;
      v20 = 0LL;
      if ( v12 )
      {
        v13 = (char *)operator new(v12);
        v20 = v13;
        if ( !v13 )
          std::_Xbad_alloc();
        v5 = a2;
      }
      try
      {
        v14 = (size_t)&v5[-*(_QWORD *)a1];
        v15 = (char *)memmove(v13, *(const void **)a1, v14);
        v16 = (char *)memmove(&v15[v14], a3, v7);
        memmove(&v16[v7], a2, *(_QWORD *)(a1 + 8) - (_QWORD)a2);
      }
      catch ( ... )
      {
        std::_Wrap_alloc<std::allocator<unsigned short>>::deallocate(v17, v20);
        throw;
      }
      v18 = *(_QWORD *)(a1 + 8) - *(_QWORD *)a1 + v7;
      if ( *(_QWORD *)a1 )
        operator delete(*(void **)a1);
      *(_QWORD *)(a1 + 16) = &v13[v12];
      *(_QWORD *)(a1 + 8) = &v13[v18];
      *(_QWORD *)a1 = v13;
    }
  }
}

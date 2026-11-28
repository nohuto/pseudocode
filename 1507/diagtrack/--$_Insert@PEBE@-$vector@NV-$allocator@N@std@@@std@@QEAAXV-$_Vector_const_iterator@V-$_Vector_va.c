/*
 * XREFs of ??$_Insert@PEBE@?$vector@NV?$allocator@N@std@@@std@@QEAAXV?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@N@std@@@std@@@1@PEBE1Uforward_iterator_tag@1@@Z @ 0x18002F924
 * Callers:
 *     ??$_Construct@PEBE@?$vector@NV?$allocator@N@std@@@std@@QEAAXPEBE0@Z @ 0x18002EE84 (--$_Construct@PEBE@-$vector@NV-$allocator@N@std@@@std@@QEAAXPEBE0@Z.c)
 * Callees:
 *     ?_Xlen@?$vector@V?$_List_unchecked_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CB_KUAppIdCacheEntry@CAppIdCache@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@U?$_Wrap_alloc@V?$allocator@V?$_List_unchecked_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CB_KUAppIdCacheEntry@CAppIdCache@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@@std@@@2@@std@@IEBAXXZ @ 0x1800076D8 (-_Xlen@-$vector@V-$_List_unchecked_iterator@V-$_List_val@U-$_List_simple_types@U-$pair@$$CB_KUAp.c)
 *     ??$rotate@PEAN@std@@YAPEANPEAN00@Z @ 0x18002FC24 (--$rotate@PEAN@std@@YAPEANPEAN00@Z.c)
 *     ??$_Uninit_copy@PEBEPEANV?$allocator@N@std@@@std@@YAPEANPEBE0PEANAEAU?$_Wrap_alloc@V?$allocator@N@std@@@0@U_Nonscalar_ptr_iterator_tag@0@@Z @ 0x18002FD08 (--$_Uninit_copy@PEBEPEANV-$allocator@N@std@@@std@@YAPEANPEBE0PEANAEAU-$_Wrap_alloc@V-$allocator@.c)
 *     ?_Xbad_alloc@std@@YAXXZ @ 0x1800DCE68 (-_Xbad_alloc@std@@YAXXZ.c)
 *     ??2@YAPEAX_K@Z @ 0x1800DCF20 (--2@YAPEAX_K@Z.c)
 */

char *__fastcall std::vector<double>::_Insert<unsigned char const *>(__int64 a1, void *a2, __int64 a3, __int64 a4)
{
  char *result; // rax
  unsigned __int64 v8; // r14
  __int64 v9; // r8
  __int64 v10; // r8
  unsigned __int64 v11; // rdi
  unsigned __int64 v12; // rdi
  char *v13; // r15
  void *v14; // rax
  __int64 v15; // rcx
  unsigned __int64 v16; // r14
  _UNKNOWN *retaddr; // [rsp+68h] [rbp+0h] BYREF
  void *Src; // [rsp+78h] [rbp+10h]
  void *v19; // [rsp+80h] [rbp+18h]

  result = (char *)&retaddr;
  Src = a2;
  v8 = a4 - a3;
  if ( a4 != a3 )
  {
    v9 = *(_QWORD *)(a1 + 8);
    if ( (*(_QWORD *)(a1 + 16) - v9) >> 3 >= v8 )
    {
      std::_Uninit_copy<unsigned char const *,double *,std::allocator<double>>(a3, a4);
      result = (char *)std::rotate<double *>(Src, *(_QWORD *)(a1 + 8), 8 * v8 + *(_QWORD *)(a1 + 8));
      *(_QWORD *)(a1 + 8) += 8 * v8;
    }
    else
    {
      v10 = (v9 - *(_QWORD *)a1) >> 3;
      if ( 0x1FFFFFFFFFFFFFFFLL - v10 < v8 )
        std::vector<std::_List_unchecked_iterator<std::_List_val<std::_List_simple_types<std::pair<unsigned __int64 const,Microsoft::Diagnostics::CAppIdCache::AppIdCacheEntry>>>>,std::_Wrap_alloc<std::allocator<std::_List_unchecked_iterator<std::_List_val<std::_List_simple_types<std::pair<unsigned __int64 const,Microsoft::Diagnostics::CAppIdCache::AppIdCacheEntry>>>>>>>::_Xlen();
      v11 = (__int64)(*(_QWORD *)(a1 + 16) - *(_QWORD *)a1) >> 3;
      if ( 0x1FFFFFFFFFFFFFFFLL - (v11 >> 1) >= v11 )
        v12 = (v11 >> 1) + v11;
      else
        v12 = 0LL;
      if ( v12 < v10 + v8 )
        v12 = v10 + v8;
      v13 = 0LL;
      v19 = 0LL;
      if ( v12 )
      {
        if ( v12 > 0x1FFFFFFFFFFFFFFFLL || (v13 = (char *)operator new(8 * v12), (v19 = v13) == 0LL) )
          std::_Xbad_alloc();
        a2 = Src;
      }
      try
      {
        memmove(v13, *(const void **)a1, 8 * (((__int64)a2 - *(_QWORD *)a1) >> 3));
        v14 = (void *)std::_Uninit_copy<unsigned char const *,double *,std::allocator<double>>(a3, a4);
        memmove(v14, Src, (*(_QWORD *)(a1 + 8) - (_QWORD)Src) & 0xFFFFFFFFFFFFFFF8uLL);
      }
      catch ( ... )
      {
        std::_Wrap_alloc<std::allocator<unsigned short>>::deallocate(v15, v19);
        throw;
      }
      v16 = ((__int64)(*(_QWORD *)(a1 + 8) - *(_QWORD *)a1) >> 3) + v8;
      if ( *(_QWORD *)a1 )
        operator delete(*(void **)a1);
      *(_QWORD *)(a1 + 16) = &v13[8 * v12];
      result = &v13[8 * v16];
      *(_QWORD *)(a1 + 8) = result;
      *(_QWORD *)a1 = v13;
    }
  }
  return result;
}

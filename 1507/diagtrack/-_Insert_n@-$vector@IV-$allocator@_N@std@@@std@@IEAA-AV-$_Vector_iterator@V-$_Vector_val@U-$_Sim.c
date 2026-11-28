/*
 * XREFs of ?_Insert_n@?$vector@IV?$allocator@_N@std@@@std@@IEAA?AV?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@I@std@@@std@@@2@V?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@I@std@@@std@@@2@_KAEBI@Z @ 0x1800BEE58
 * Callers:
 *     ?_Insert_x@?$vector@_NV?$allocator@_N@std@@@std@@QEAA_KV?$_Vb_const_iterator@U?$_Wrap_alloc@V?$allocator@I@std@@@std@@@2@_K@Z @ 0x1800BEC0C (-_Insert_x@-$vector@_NV-$allocator@_N@std@@@std@@QEAA_KV-$_Vb_const_iterator@U-$_Wrap_alloc@V-$a.c)
 * Callees:
 *     ?_Xlen@?$vector@V?$_List_unchecked_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CB_KUAppIdCacheEntry@CAppIdCache@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@U?$_Wrap_alloc@V?$allocator@V?$_List_unchecked_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CB_KUAppIdCacheEntry@CAppIdCache@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@@std@@@2@@std@@IEBAXXZ @ 0x1800076D8 (-_Xlen@-$vector@V-$_List_unchecked_iterator@V-$_List_val@U-$_List_simple_types@U-$pair@$$CB_KUAp.c)
 *     ?_Xbad_alloc@std@@YAXXZ @ 0x1800DCE68 (-_Xbad_alloc@std@@YAXXZ.c)
 *     ??2@YAPEAX_K@Z @ 0x1800DCF20 (--2@YAPEAX_K@Z.c)
 */

_QWORD *__fastcall std::vector<unsigned int>::_Insert_n(
        __int64 a1,
        _QWORD *a2,
        _BYTE *a3,
        unsigned __int64 a4,
        int *a5)
{
  _BYTE *v6; // r9
  __int64 v8; // r13
  __int64 v9; // r15
  __int64 v10; // r14
  __int64 v11; // r14
  unsigned __int64 v12; // rdi
  unsigned __int64 v13; // rdi
  char *v14; // r14
  __int64 v15; // r12
  char *v16; // rdx
  unsigned __int64 v17; // rcx
  __int64 v18; // rcx
  unsigned __int64 v19; // rbx
  __int64 v20; // r12
  char *v21; // rdi
  _DWORD *v22; // rdx
  unsigned __int64 v23; // rbx
  int v24; // r8d
  unsigned __int64 i; // rcx
  unsigned __int64 v26; // rcx
  int v27; // r12d
  __int64 v28; // r15
  const void *v29; // rbx
  _DWORD *v30; // rdx
  _QWORD *result; // rax
  void *v32; // [rsp+70h] [rbp+8h]
  int v33; // [rsp+70h] [rbp+8h]

  v6 = a3;
  v8 = (__int64)&a3[-*(_QWORD *)a1] >> 2;
  v9 = 0LL;
  if ( a4 )
  {
    v10 = *(_QWORD *)(a1 + 8);
    if ( (*(_QWORD *)(a1 + 16) - v10) >> 2 >= a4 )
    {
      if ( (v10 - (__int64)a3) >> 2 >= a4 )
      {
        v27 = *a5;
        v28 = 4 * a4;
        v29 = (const void *)(v10 - 4 * a4);
        *(_QWORD *)(a1 + 8) = (char *)memmove(*(void **)(a1 + 8), v29, (v10 - (_QWORD)v29) & 0xFFFFFFFFFFFFFFFCuLL)
                            + ((v10 - (_QWORD)v29) & 0xFFFFFFFFFFFFFFFCuLL);
        memmove((void *)(v10 - 4 * (((_BYTE *)v29 - a3) >> 2)), a3, 4 * (((_BYTE *)v29 - a3) >> 2));
        v30 = a3;
        if ( a3 != &a3[v28] )
        {
          do
            *v30++ = v27;
          while ( v30 != (_DWORD *)&a3[v28] );
        }
      }
      else
      {
        v33 = *a5;
        v20 = 4 * a4;
        memmove(&a3[4 * a4], a3, 4 * ((v10 - (__int64)a3) >> 2));
        try
        {
          v21 = *(char **)(a1 + 8);
          v22 = a3;
          v23 = a4 - ((v21 - a3) >> 2);
          if ( v23 )
          {
            v24 = v33;
            for ( i = v23; i; --i )
            {
              *(_DWORD *)v21 = v33;
              v21 += 4;
            }
            v22 = a3;
          }
          else
          {
            v24 = v33;
          }
        }
        catch ( ... )
        {
          throw;
        }
        *(_QWORD *)(a1 + 8) += v20;
        v26 = (unsigned __int64)(*(_QWORD *)(a1 + 8) - v20 - (_QWORD)v22 + 3) >> 2;
        if ( (unsigned __int64)v22 > *(_QWORD *)(a1 + 8) - v20 )
          v26 = 0LL;
        if ( v26 )
        {
          do
          {
            *v22++ = v24;
            ++v9;
          }
          while ( v9 != v26 );
        }
      }
    }
    else
    {
      v11 = (v10 - *(_QWORD *)a1) >> 2;
      if ( 0x3FFFFFFFFFFFFFFFLL - v11 < a4 )
        std::vector<std::_List_unchecked_iterator<std::_List_val<std::_List_simple_types<std::pair<unsigned __int64 const,Microsoft::Diagnostics::CAppIdCache::AppIdCacheEntry>>>>,std::_Wrap_alloc<std::allocator<std::_List_unchecked_iterator<std::_List_val<std::_List_simple_types<std::pair<unsigned __int64 const,Microsoft::Diagnostics::CAppIdCache::AppIdCacheEntry>>>>>>>::_Xlen();
      v12 = (__int64)(*(_QWORD *)(a1 + 16) - *(_QWORD *)a1) >> 2;
      if ( 0x3FFFFFFFFFFFFFFFLL - (v12 >> 1) >= v12 )
        v13 = (v12 >> 1) + v12;
      else
        v13 = 0LL;
      if ( v13 < v11 + a4 )
        v13 = v11 + a4;
      v14 = 0LL;
      v32 = 0LL;
      if ( v13 )
      {
        if ( v13 > 0x3FFFFFFFFFFFFFFFLL || (v14 = (char *)operator new(4 * v13), (v32 = v14) == 0LL) )
          std::_Xbad_alloc();
        v6 = a3;
      }
      v15 = (__int64)&v6[-*(_QWORD *)a1] >> 2;
      try
      {
        v16 = &v14[4 * v15];
        v17 = a4;
        do
        {
          *(_DWORD *)v16 = *a5;
          v16 += 4;
          --v17;
        }
        while ( v17 );
        memmove(v14, *(const void **)a1, 4 * ((__int64)&a3[-*(_QWORD *)a1] >> 2));
        memmove(&v14[4 * v15 + 4 * a4], a3, (*(_QWORD *)(a1 + 8) - (_QWORD)a3) & 0xFFFFFFFFFFFFFFFCuLL);
      }
      catch ( ... )
      {
        std::_Wrap_alloc<std::allocator<unsigned short>>::deallocate(v18, v32);
        throw;
      }
      v19 = ((__int64)(*(_QWORD *)(a1 + 8) - *(_QWORD *)a1) >> 2) + a4;
      if ( *(_QWORD *)a1 )
        operator delete(*(void **)a1);
      *(_QWORD *)(a1 + 16) = &v14[4 * v13];
      *(_QWORD *)(a1 + 8) = &v14[4 * v19];
      *(_QWORD *)a1 = v14;
    }
  }
  result = a2;
  *a2 = *(_QWORD *)a1 + 4 * v8;
  return result;
}

/*
 * XREFs of ?_Insert_n@?$vector@V?$_List_unchecked_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@QEBG_N@std@@@std@@@std@@@std@@U?$_Wrap_alloc@V?$allocator@V?$_List_unchecked_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@QEBG_N@std@@@std@@@std@@@std@@@std@@@2@@std@@IEAA?AV?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@V?$_List_unchecked_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@QEBG_N@std@@@std@@@std@@@std@@@std@@@std@@@2@V?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@V?$_List_unchecked_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@QEBG_N@std@@@std@@@std@@@std@@@std@@@std@@@2@_KAEBV?$_List_unchecked_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@QEBG_N@std@@@std@@@std@@@2@@Z @ 0x18024ACE4
 * Callers:
 *     ?_Init@?$_Hash@V?$_Hmap_traits@PEBG_NV?$hash_compare@PEBGU?$less@PEBG@std@@@stdext@@V?$allocator@U?$pair@QEBG_N@std@@@std@@$0A@@stdext@@@std@@IEAAX_K@Z @ 0x18024AC8C (-_Init@-$_Hash@V-$_Hmap_traits@PEBG_NV-$hash_compare@PEBGU-$less@PEBG@std@@@stdext@@V-$allocator.c)
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x18000C724 (--2@YAPEAX_K@Z.c)
 *     ?_Xbad_alloc@std@@YAXXZ @ 0x18000C9BC (-_Xbad_alloc@std@@YAXXZ.c)
 *     ?_Xlength_error@std@@YAXPEBD@Z @ 0x18000CA0C (-_Xlength_error@std@@YAXPEBD@Z.c)
 *     ??$_Uninit_move@PEAV?$_List_unchecked_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@QEBG_N@std@@@std@@@std@@@std@@PEAV12@U?$_Wrap_alloc@V?$allocator@V?$_List_unchecked_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@QEBG_N@std@@@std@@@std@@@std@@@std@@@2@V12@@std@@YAPEAV?$_List_unchecked_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@QEBG_N@std@@@std@@@std@@@0@PEAV10@00AEAU?$_Wrap_alloc@U?$_Wrap_alloc@V?$allocator@V?$_List_unchecked_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@QEBG_N@std@@@std@@@std@@@std@@@std@@@std@@@0@0U_Nonscalar_ptr_iterator_tag@0@@Z @ 0x18024A644 (--$_Uninit_move@PEAV-$_List_unchecked_iterator@V-$_List_val@U-$_List_simple_types@U-$pair@QEBG_N.c)
 *     ?_Ufill@?$vector@V?$_List_unchecked_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@QEBG_N@std@@@std@@@std@@@std@@U?$_Wrap_alloc@V?$allocator@V?$_List_unchecked_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@QEBG_N@std@@@std@@@std@@@std@@@std@@@2@@std@@IEAAPEAV?$_List_unchecked_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@QEBG_N@std@@@std@@@std@@@2@PEAV32@_KPEBV32@@Z @ 0x18024B024 (-_Ufill@-$vector@V-$_List_unchecked_iterator@V-$_List_val@U-$_List_simple_types@U-$pair@QEBG_N@s.c)
 */

_QWORD *__fastcall std::vector<std::_List_unchecked_iterator<std::_List_val<std::_List_simple_types<std::pair<unsigned short const * const,bool>>>>,std::_Wrap_alloc<std::allocator<std::_List_unchecked_iterator<std::_List_val<std::_List_simple_types<std::pair<unsigned short const * const,bool>>>>>>>::_Insert_n(
        __int64 a1,
        _QWORD *a2,
        _QWORD *a3,
        unsigned __int64 a4,
        void **a5)
{
  _QWORD *v6; // r15
  __int64 v8; // r13
  __int64 v9; // r12
  __int64 v10; // r14
  __int64 v11; // r14
  unsigned __int64 v12; // rbx
  unsigned __int64 v13; // rcx
  unsigned __int64 v14; // rbx
  char *v15; // r14
  __int64 v16; // r15
  unsigned __int64 v17; // rsi
  _QWORD *v18; // rdx
  void *v19; // rbx
  __int64 v20; // rcx
  __int64 v21; // rcx
  unsigned __int64 v22; // rax
  _QWORD *v23; // rcx
  unsigned __int64 v24; // rdx
  unsigned __int64 v25; // r15
  _QWORD *v26; // rsi
  _QWORD *v27; // rdx
  __int64 v28; // r14
  _QWORD *result; // rax
  void *v30; // [rsp+80h] [rbp+8h] BYREF
  _QWORD *v31; // [rsp+88h] [rbp+10h]
  _QWORD *v32; // [rsp+90h] [rbp+18h]
  __int64 v33; // [rsp+98h] [rbp+20h]

  v32 = a3;
  v31 = a2;
  v6 = a3;
  v8 = ((__int64)a3 - *(_QWORD *)a1) >> 3;
  v9 = 0LL;
  if ( a4 )
  {
    v10 = *(_QWORD *)(a1 + 8);
    if ( (*(_QWORD *)(a1 + 16) - v10) >> 3 >= a4 )
    {
      v18 = *(_QWORD **)(a1 + 8);
      v19 = *a5;
      if ( (v10 - (__int64)a3) >> 3 >= a4 )
      {
        v25 = a4;
        v26 = (_QWORD *)(v10 - 8 * a4);
        *(_QWORD *)(a1 + 8) = std::_Uninit_move<std::_List_unchecked_iterator<std::_List_val<std::_List_simple_types<std::pair<unsigned short const * const,bool>>>> *,std::_List_unchecked_iterator<std::_List_val<std::_List_simple_types<std::pair<unsigned short const * const,bool>>>> *,std::_Wrap_alloc<std::allocator<std::_List_unchecked_iterator<std::_List_val<std::_List_simple_types<std::pair<unsigned short const * const,bool>>>>>>,std::_List_unchecked_iterator<std::_List_val<std::_List_simple_types<std::pair<unsigned short const * const,bool>>>>>(
                                v26,
                                v18,
                                *(_QWORD **)(a1 + 8));
        v27 = v32;
        if ( v32 != v26 )
        {
          v28 = v10 - (_QWORD)v26;
          do
          {
            --v26;
            *(_QWORD *)((char *)v26 + v28) = *v26;
            v27 = v32;
          }
          while ( v32 != v26 );
        }
        if ( v27 != &v27[v25] )
        {
          do
            *v27++ = v19;
          while ( v27 != &v32[v25] );
        }
      }
      else
      {
        v30 = *a5;
        v33 = 8 * a4;
        std::_Uninit_move<std::_List_unchecked_iterator<std::_List_val<std::_List_simple_types<std::pair<unsigned short const * const,bool>>>> *,std::_List_unchecked_iterator<std::_List_val<std::_List_simple_types<std::pair<unsigned short const * const,bool>>>> *,std::_Wrap_alloc<std::allocator<std::_List_unchecked_iterator<std::_List_val<std::_List_simple_types<std::pair<unsigned short const * const,bool>>>>>>,std::_List_unchecked_iterator<std::_List_val<std::_List_simple_types<std::pair<unsigned short const * const,bool>>>>>(
          a3,
          v18,
          &a3[a4]);
        try
        {
          std::vector<std::_List_unchecked_iterator<std::_List_val<std::_List_simple_types<std::pair<unsigned short const * const,bool>>>>,std::_Wrap_alloc<std::allocator<std::_List_unchecked_iterator<std::_List_val<std::_List_simple_types<std::pair<unsigned short const * const,bool>>>>>>>::_Ufill(
            v20,
            *(_QWORD *)(a1 + 8),
            a4 - ((__int64)(*(_QWORD *)(a1 + 8) - (_QWORD)v32) >> 3),
            &v30);
        }
        catch ( ... )
        {
          throw;
        }
        v21 = v33;
        *(_QWORD *)(a1 + 8) += v33;
        v22 = *(_QWORD *)(a1 + 8) - v21;
        v23 = v32;
        v24 = (v22 - (unsigned __int64)v32 + 7) >> 3;
        if ( (unsigned __int64)v32 > v22 )
          v24 = 0LL;
        if ( v24 )
        {
          do
          {
            *v23++ = v19;
            ++v9;
          }
          while ( v9 != v24 );
        }
      }
    }
    else
    {
      v11 = (v10 - *(_QWORD *)a1) >> 3;
      if ( 0x1FFFFFFFFFFFFFFFLL - v11 < a4 )
        std::_Xlength_error("vector<T> too long");
      v12 = (__int64)(*(_QWORD *)(a1 + 16) - *(_QWORD *)a1) >> 3;
      v13 = v12 >> 1;
      if ( 0x1FFFFFFFFFFFFFFFLL - (v12 >> 1) >= v12 )
        v14 = v13 + v12;
      else
        v14 = 0LL;
      if ( v14 < v11 + a4 )
        v14 = v11 + a4;
      v15 = 0LL;
      v30 = 0LL;
      if ( v14 )
      {
        if ( v14 > 0x1FFFFFFFFFFFFFFFLL || (v15 = (char *)operator new(8 * v14), (v30 = v15) == 0LL) )
          std::_Xbad_alloc();
        v6 = v32;
      }
      v16 = ((__int64)v6 - *(_QWORD *)a1) >> 3;
      try
      {
        std::vector<std::_List_unchecked_iterator<std::_List_val<std::_List_simple_types<std::pair<unsigned short const * const,bool>>>>,std::_Wrap_alloc<std::allocator<std::_List_unchecked_iterator<std::_List_val<std::_List_simple_types<std::pair<unsigned short const * const,bool>>>>>>>::_Ufill(
          v13,
          &v15[8 * v16],
          a4,
          a5);
        std::_Uninit_move<std::_List_unchecked_iterator<std::_List_val<std::_List_simple_types<std::pair<unsigned short const * const,bool>>>> *,std::_List_unchecked_iterator<std::_List_val<std::_List_simple_types<std::pair<unsigned short const * const,bool>>>> *,std::_Wrap_alloc<std::allocator<std::_List_unchecked_iterator<std::_List_val<std::_List_simple_types<std::pair<unsigned short const * const,bool>>>>>>,std::_List_unchecked_iterator<std::_List_val<std::_List_simple_types<std::pair<unsigned short const * const,bool>>>>>(
          *(_QWORD **)a1,
          v32,
          v15);
        std::_Uninit_move<std::_List_unchecked_iterator<std::_List_val<std::_List_simple_types<std::pair<unsigned short const * const,bool>>>> *,std::_List_unchecked_iterator<std::_List_val<std::_List_simple_types<std::pair<unsigned short const * const,bool>>>> *,std::_Wrap_alloc<std::allocator<std::_List_unchecked_iterator<std::_List_val<std::_List_simple_types<std::pair<unsigned short const * const,bool>>>>>>,std::_List_unchecked_iterator<std::_List_val<std::_List_simple_types<std::pair<unsigned short const * const,bool>>>>>(
          v32,
          *(_QWORD **)(a1 + 8),
          &v15[8 * v16 + 8 * a4]);
      }
      catch ( ... )
      {
        operator delete(v30);
        throw;
      }
      v17 = ((__int64)(*(_QWORD *)(a1 + 8) - *(_QWORD *)a1) >> 3) + a4;
      if ( *(_QWORD *)a1 )
        operator delete(*(void **)a1);
      *(_QWORD *)(a1 + 16) = &v15[8 * v14];
      *(_QWORD *)(a1 + 8) = &v15[8 * v17];
      *(_QWORD *)a1 = v15;
    }
  }
  result = v31;
  *v31 = *(_QWORD *)a1 + 8 * v8;
  return result;
}

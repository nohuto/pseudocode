/*
 * XREFs of ?resize@?$vector@EV?$allocator@E@std@@@std@@QEAAX_K@Z @ 0x180017A64
 * Callers:
 *     ?ReadBytesFromFile@Utils@Diagnostics@Microsoft@@SAJPEBGAEAV?$vector@EV?$allocator@E@std@@@std@@@Z @ 0x18000E690 (-ReadBytesFromFile@Utils@Diagnostics@Microsoft@@SAJPEBGAEAV-$vector@EV-$allocator@E@std@@@std@@@.c)
 *     ??0CAsimovConstantEventBuffer@Diagnostics@Microsoft@@QEAA@_NAEBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@1W4TriggerPersistence@@I@Z @ 0x18007E9C8 (--0CAsimovConstantEventBuffer@Diagnostics@Microsoft@@QEAA@_NAEBV-$basic_string@DU-$char_traits@D.c)
 * Callees:
 *     ?_Xlen@?$vector@V?$_List_unchecked_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CB_KUAppIdCacheEntry@CAppIdCache@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@U?$_Wrap_alloc@V?$allocator@V?$_List_unchecked_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CB_KUAppIdCacheEntry@CAppIdCache@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@@std@@@2@@std@@IEBAXXZ @ 0x1800076D8 (-_Xlen@-$vector@V-$_List_unchecked_iterator@V-$_List_val@U-$_List_simple_types@U-$pair@$$CB_KUAp.c)
 *     ?_Reallocate@?$vector@EV?$allocator@E@std@@@std@@IEAAX_K@Z @ 0x18001881C (-_Reallocate@-$vector@EV-$allocator@E@std@@@std@@IEAAX_K@Z.c)
 *     memset_0 @ 0x1800DE072 (memset_0.c)
 */

char *__fastcall std::vector<unsigned char>::resize(__int64 a1, unsigned __int64 a2)
{
  char *result; // rax
  __int64 v5; // r8
  char *v6; // r9
  char *v7; // rbx
  unsigned __int64 v8; // r11
  unsigned __int64 v9; // rdx
  unsigned __int64 v10; // rdx

  result = *(char **)(a1 + 8);
  v5 = *(_QWORD *)a1;
  v6 = &result[-*(_QWORD *)a1];
  if ( (unsigned __int64)v6 <= a2 )
  {
    if ( (unsigned __int64)v6 < a2 )
    {
      v8 = v5 - (_QWORD)result + a2;
      if ( *(_QWORD *)(a1 + 16) - (_QWORD)result < v8 )
      {
        if ( v5 - (__int64)result - 1 < v8 )
          std::vector<std::_List_unchecked_iterator<std::_List_val<std::_List_simple_types<std::pair<unsigned __int64 const,Microsoft::Diagnostics::CAppIdCache::AppIdCacheEntry>>>>,std::_Wrap_alloc<std::allocator<std::_List_unchecked_iterator<std::_List_val<std::_List_simple_types<std::pair<unsigned __int64 const,Microsoft::Diagnostics::CAppIdCache::AppIdCacheEntry>>>>>>>::_Xlen();
        v9 = *(_QWORD *)(a1 + 16) - v5;
        if ( -1LL - (v9 >> 1) >= v9 )
          v10 = (v9 >> 1) + v9;
        else
          v10 = 0LL;
        if ( v10 < (unsigned __int64)&v6[v8] )
          v10 = (unsigned __int64)&v6[v8];
        std::vector<unsigned char>::_Reallocate(a1, v10);
      }
      try
      {
        result = (char *)memset_0(*(void **)(a1 + 8), 0, a2 + *(_QWORD *)a1 - *(_QWORD *)(a1 + 8));
      }
      catch ( ... )
      {
        std::vector<std::_List_unchecked_iterator<std::_List_val<std::_List_simple_types<std::pair<_GUID const,Microsoft::Diagnostics::ScenarioCacheState>>>>,std::_Wrap_alloc<std::allocator<std::_List_unchecked_iterator<std::_List_val<std::_List_simple_types<std::pair<_GUID const,Microsoft::Diagnostics::ScenarioCacheState>>>>>>>::~vector<std::_List_unchecked_iterator<std::_List_val<std::_List_simple_types<std::pair<_GUID const,Microsoft::Diagnostics::ScenarioCacheState>>>>,std::_Wrap_alloc<std::allocator<std::_List_unchecked_iterator<std::_List_val<std::_List_simple_types<std::pair<_GUID const,Microsoft::Diagnostics::ScenarioCacheState>>>>>>>(a1);
        throw;
      }
      *(_QWORD *)(a1 + 8) = a2 + *(_QWORD *)a1;
    }
  }
  else
  {
    v7 = (char *)(v5 + a2);
    if ( v5 + a2 == v5 )
    {
      *(_QWORD *)(a1 + 8) = v5;
    }
    else if ( v7 != result )
    {
      memmove(v7, *(const void **)(a1 + 8), 0LL);
      result = v7;
      *(_QWORD *)(a1 + 8) = v7;
    }
  }
  return result;
}

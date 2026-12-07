/*
 * XREFs of ?_Forced_rehash@?$_Hash@V?$_Umap_traits@Uhstring@winrt@@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$_Uhash_compare@Uhstring@winrt@@U?$hash@Uhstring@winrt@@@std@@U?$equal_to@Uhstring@winrt@@@4@@4@V?$allocator@U?$pair@$$CBUhstring@winrt@@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@@4@$0A@@std@@@std@@IEAAX_K@Z
 * Callers:
 *     ?_Rehash_for_1@?$_Hash@V?$_Umap_traits@Uhstring@winrt@@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$_Uhash_compare@Uhstring@winrt@@U?$hash@Uhstring@winrt@@@std@@U?$equal_to@Uhstring@winrt@@@4@@4@V?$allocator@U?$pair@$$CBUhstring@winrt@@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@@4@$0A@@std@@@std@@IEAAXXZ
 * Callees:
 *     ??$?RUhstring@winrt@@@?$_Uhash_compare@Uhstring@winrt@@U?$hash@Uhstring@winrt@@@std@@U?$equal_to@Uhstring@winrt@@@4@@std@@QEBA_KAEBUhstring@winrt@@@Z
 *     ??$?RUhstring@winrt@@U01@@?$_Uhash_compare@Uhstring@winrt@@U?$hash@Uhstring@winrt@@@std@@U?$equal_to@Uhstring@winrt@@@4@@std@@QEBA_NAEBUhstring@winrt@@0@Z
 *     ?_Assign_grow@?$_Hash_vec@V?$allocator@V?$_List_unchecked_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBUhstring@winrt@@U12@@std@@@std@@@std@@@std@@@std@@@std@@QEAAX_KV?$_List_unchecked_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBUhstring@winrt@@U12@@std@@@std@@@std@@@2@@Z
 *     __security_check_cookie
 */

char __fastcall std::_Hash<std::_Umap_traits<winrt::hstring,std::wstring,std::_Uhash_compare<winrt::hstring,std::hash<winrt::hstring>,std::equal_to<winrt::hstring>>,std::allocator<std::pair<winrt::hstring const,std::wstring>>,0>>::_Forced_rehash(
        _QWORD *a1,
        unsigned __int64 a2)
{
  _QWORD *v2; // rsi
  unsigned __int64 v3; // rcx
  unsigned __int64 v4; // rbp
  unsigned __int64 v5; // rcx
  __int64 *v6; // r15
  __int64 v7; // rbx
  _QWORD *v8; // rcx
  __int64 v9; // rax
  _QWORD *v10; // rbx
  _QWORD *v11; // rdi
  __int64 v12; // r15
  __int64 v13; // r14
  _QWORD *v14; // rsi
  __int64 v15; // r8
  _QWORD *v16; // rdx
  _QWORD *v17; // r12
  __int64 *v18; // r8
  __int64 v19; // r8
  _QWORD *v20; // rdx
  _QWORD *v21; // rdx

  v2 = a1;
  _BitScanReverse64(&v3, 0xFFFFFFFFFFFFFFFuLL);
  if ( a2 > 1LL << v3 )
  {
    std::_Xlength_error((__int64)"invalid hash bucket count");
  }
  v4 = v2[1];
  _BitScanReverse64(&v5, (a2 - 1) | 1);
  v6 = v2 + 3;
  v7 = 1LL << ((unsigned __int8)v5 + 1);
  std::_Hash_vec<std::allocator<std::_List_unchecked_iterator<std::_List_val<std::_List_simple_types<std::pair<winrt::hstring const,winrt::hstring>>>>>>::_Assign_grow(
    (__int64)(v2 + 3),
    2 * v7,
    v4);
  LOBYTE(v9) = v7 - 1;
  v2[7] = v7;
  v2[6] = v7 - 1;
  v10 = *(_QWORD **)v2[1];
  v11 = v10;
  while ( v10 != (_QWORD *)v4 )
  {
    v11 = (_QWORD *)*v11;
    v9 = std::_Uhash_compare<winrt::hstring,std::hash<winrt::hstring>,std::equal_to<winrt::hstring>>::operator()<winrt::hstring>(
           (__int64)v8,
           v10 + 2);
    v12 = *v6;
    v13 = 2 * (v2[6] & v9);
    if ( *(_QWORD *)(v12 + 16 * (v2[6] & v9)) == v4 )
    {
      *(_QWORD *)(v12 + 16 * (v2[6] & v9)) = v10;
      *(_QWORD *)(v12 + 8 * v13 + 8) = v10;
    }
    else
    {
      v14 = *(_QWORD **)(v12 + 16 * (v2[6] & v9) + 8);
      LOBYTE(v9) = std::_Uhash_compare<winrt::hstring,std::hash<winrt::hstring>,std::equal_to<winrt::hstring>>::operator()<winrt::hstring,winrt::hstring>(
                     (__int64)v8,
                     v10 + 2,
                     v14 + 2);
      if ( (_BYTE)v9 )
      {
        v17 = v14;
        while ( 1 )
        {
          v18 = v14 + 1;
          if ( *(_QWORD **)(v12 + 8 * v13) == v17 )
          {
            break;
          }
          v14 = (_QWORD *)*v18;
          v17 = (_QWORD *)*v18;
          if ( !std::_Uhash_compare<winrt::hstring,std::hash<winrt::hstring>,std::equal_to<winrt::hstring>>::operator()<winrt::hstring,winrt::hstring>(
                  (__int64)v8,
                  v10 + 2,
                  (__int64 *)(*v18 + 16)) )
          {
            v19 = *v14;
            v20 = (_QWORD *)v10[1];
            *v20 = v11;
            v8 = (_QWORD *)v11[1];
            *v8 = v19;
            v9 = *(_QWORD *)(v19 + 8);
            *(_QWORD *)v9 = v10;
            *(_QWORD *)(v19 + 8) = v8;
            v11[1] = v20;
            v10[1] = v9;
            goto LABEL_16;
          }
        }
        v21 = (_QWORD *)v10[1];
        *v21 = v11;
        v9 = v11[1];
        *(_QWORD *)v9 = v14;
        v8 = (_QWORD *)*v18;
        *v8 = v10;
        *v18 = v9;
        v11[1] = v21;
        v10[1] = v8;
        *(_QWORD *)(v12 + 8 * v13) = v10;
      }
      else
      {
        v15 = *v14;
        if ( (_QWORD *)*v14 != v10 )
        {
          v16 = (_QWORD *)v10[1];
          *v16 = v11;
          v8 = (_QWORD *)v11[1];
          *v8 = v15;
          v9 = *(_QWORD *)(v15 + 8);
          *(_QWORD *)v9 = v10;
          *(_QWORD *)(v15 + 8) = v8;
          v11[1] = v16;
          v10[1] = v9;
        }
        *(_QWORD *)(v12 + 8 * v13 + 8) = v10;
      }
LABEL_16:
      v2 = a1;
    }
    v10 = v11;
    v6 = v2 + 3;
  }
  return v9;
}

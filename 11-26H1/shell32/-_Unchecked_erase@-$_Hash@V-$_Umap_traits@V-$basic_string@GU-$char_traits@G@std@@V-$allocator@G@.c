/*
 * XREFs of ?_Unchecked_erase@?$_Hash@V?$_Umap_traits@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@U?$pair@_KV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@V?$_Uhash_compare@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@U?$hash@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@U?$equal_to@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@2@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@U?$pair@_KV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@std@@@2@$0A@@std@@@std@@AEAAPEAU?$_List_node@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@U?$pair@_KV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@std@@PEAX@2@PEAU32@QEAU32@@Z @ 0x18030AE4C
 * Callers:
 *     ??1?$_Clear_guard@V?$_Hash@V?$_Umap_traits@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@U?$pair@_KV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@V?$_Uhash_compare@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@U?$hash@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@U?$equal_to@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@2@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@U?$pair@_KV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@std@@@2@$0A@@std@@@std@@@std@@QEAA@XZ @ 0x1802FDC40 (--1-$_Clear_guard@V-$_Hash@V-$_Umap_traits@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G.c)
 * Callees:
 *     ?_Fnv1a_append_bytes@std@@YA_K_KQEBE_K@Z @ 0x1801AC998 (-_Fnv1a_append_bytes@std@@YA_K_KQEBE_K@Z.c)
 *     ?_Bump_erased@_Range_eraser@?$_Hash@V?$_Umap_traits@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@U?$pair@_KV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@V?$_Uhash_compare@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@U?$hash@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@U?$equal_to@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@2@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@U?$pair@_KV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@std@@@2@$0A@@std@@@std@@QEAAXXZ @ 0x180306100 (-_Bump_erased@_Range_eraser@-$_Hash@V-$_Umap_traits@V-$basic_string@GU-$char_traits@G@std@@V-$al.c)
 */

_QWORD *__fastcall std::_Hash<std::_Umap_traits<std::wstring,std::pair<unsigned __int64,std::wstring>,std::_Uhash_compare<std::wstring,std::hash<std::wstring>,std::equal_to<std::wstring>>,std::allocator<std::pair<std::wstring const,std::pair<unsigned __int64,std::wstring>>>,0>>::_Unchecked_erase(
        _QWORD *a1,
        _QWORD *a2,
        _QWORD *a3)
{
  _QWORD *v6; // r12
  _QWORD *v7; // r15
  __int64 v9; // rbp
  const unsigned __int8 *v10; // rdx
  bool v11; // cc
  __int64 v12; // r8
  __int64 appended; // rax
  _QWORD *v14; // r11
  __int64 v15; // r14
  _QWORD *v16; // rax
  bool v17; // bl
  __int64 v18; // rcx
  const unsigned __int8 *v19; // rdx
  __int64 v20; // rax
  __int64 v21; // rsi
  _QWORD *v22; // r14
  bool v23; // bl
  _QWORD *v24; // rax
  _QWORD *v26; // [rsp+20h] [rbp-58h] BYREF
  _QWORD *v27; // [rsp+28h] [rbp-50h]
  _QWORD *v28; // [rsp+30h] [rbp-48h]
  _QWORD *v29; // [rsp+88h] [rbp+10h]
  _QWORD *v30; // [rsp+90h] [rbp+18h]

  if ( a2 != a3 )
  {
    v6 = (_QWORD *)a2[1];
    v7 = (_QWORD *)a1[1];
    v9 = a1[3];
    v28 = a2;
    v10 = (const unsigned __int8 *)(a2 + 2);
    v26 = a1 + 1;
    v11 = a2[5] <= 7uLL;
    v12 = a2[4];
    v27 = v6;
    if ( !v11 )
      v10 = *(const unsigned __int8 **)v10;
    appended = std::_Fnv1a_append_bytes((__int64)a1, v10, 2 * v12);
    v15 = 2 * (a1[6] & appended);
    v29 = *(_QWORD **)(v9 + 16 * (a1[6] & appended));
    v16 = *(_QWORD **)(v9 + 16 * (a1[6] & appended) + 8);
    v30 = v16;
    while ( 1 )
    {
      v17 = v14 == v16;
      std::_Hash<std::_Umap_traits<std::wstring,std::pair<unsigned __int64,std::wstring>,std::_Uhash_compare<std::wstring,std::hash<std::wstring>,std::equal_to<std::wstring>>,std::allocator<std::pair<std::wstring const,std::pair<unsigned __int64,std::wstring>>>,0>>::_Range_eraser::_Bump_erased(&v26);
      if ( v17 )
        break;
      v14 = v28;
      v16 = v30;
      if ( v28 == a3 )
      {
        if ( v29 == a2 )
          *(_QWORD *)(v9 + 8 * v15) = v28;
        goto LABEL_19;
      }
    }
    if ( v29 == a2 )
    {
      *(_QWORD *)(v9 + 8 * v15) = v7;
      v6 = v7;
    }
    *(_QWORD *)(v9 + 8 * v15 + 8) = v6;
    while ( 1 )
    {
      v14 = v28;
      if ( v28 == a3 )
        break;
      v19 = (const unsigned __int8 *)(v28 + 2);
      if ( v28[5] > 7uLL )
        v19 = *(const unsigned __int8 **)v19;
      v20 = std::_Fnv1a_append_bytes(v18, v19, 2LL * v28[4]);
      v21 = 2 * (a1[6] & v20);
      v22 = *(_QWORD **)(v9 + 16 * (a1[6] & v20) + 8);
      while ( 1 )
      {
        v23 = v14 == v22;
        std::_Hash<std::_Umap_traits<std::wstring,std::pair<unsigned __int64,std::wstring>,std::_Uhash_compare<std::wstring,std::hash<std::wstring>,std::equal_to<std::wstring>>,std::allocator<std::pair<std::wstring const,std::pair<unsigned __int64,std::wstring>>>,0>>::_Range_eraser::_Bump_erased(&v26);
        if ( v23 )
          break;
        v14 = v28;
        if ( v28 == a3 )
        {
          *(_QWORD *)(v9 + 8 * v21) = v28;
          goto LABEL_19;
        }
      }
      *(_QWORD *)(v9 + 8 * v21) = v7;
      *(_QWORD *)(v9 + 8 * v21 + 8) = v7;
    }
LABEL_19:
    v24 = v27;
    *v27 = v14;
    v14[1] = v24;
  }
  return a3;
}

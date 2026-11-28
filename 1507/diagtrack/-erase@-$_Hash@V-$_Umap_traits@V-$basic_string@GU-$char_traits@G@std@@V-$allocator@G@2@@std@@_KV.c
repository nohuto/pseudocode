/*
 * XREFs of ?erase@?$_Hash@V?$_Umap_traits@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@_KV?$_Uhash_compare@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@U?$hash@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@U?$equal_to@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@2@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@_K@std@@@2@$0A@@std@@@std@@QEAA?AV?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@_K@std@@@std@@@std@@@2@V?$_List_const_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@_K@std@@@std@@@std@@@2@0@Z @ 0x180025DC4
 * Callers:
 *     ?UnregisterTelemetryFeature@CSettingsManager@Diagnostics@Microsoft@@AEAAXAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x180024A90 (-UnregisterTelemetryFeature@CSettingsManager@Diagnostics@Microsoft@@AEAAXAEBV-$basic_string@GU-$.c)
 * Callees:
 *     ?_Insert_n@?$vector@V?$_List_unchecked_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBIUSessionInfo@CAppIdMetadata@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@U?$_Wrap_alloc@V?$allocator@V?$_List_unchecked_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBIUSessionInfo@CAppIdMetadata@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@@std@@@2@@std@@IEAA?AV?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@V?$_List_unchecked_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBIUSessionInfo@CAppIdMetadata@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@@std@@@std@@@2@V?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@V?$_List_unchecked_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBIUSessionInfo@CAppIdMetadata@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@@std@@@std@@@2@_KAEBV?$_List_unchecked_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBIUSessionInfo@CAppIdMetadata@Diagnostics@Microsoft@@@std@@@std@@@std@@@2@@Z @ 0x180026930 (-_Insert_n@-$vector@V-$_List_unchecked_iterator@V-$_List_val@U-$_List_simple_types@U-$pair@$$CBI.c)
 */

void **__fastcall std::_Hash<std::_Umap_traits<std::wstring,unsigned __int64,std::_Uhash_compare<std::wstring,std::hash<std::wstring>,std::equal_to<std::wstring>>,std::allocator<std::pair<std::wstring const,unsigned __int64>>,0>>::erase(
        void ****a1,
        void **a2,
        void **a3,
        void **a4)
{
  void **v4; // rax
  void **v7; // rbx
  void **v8; // rsi
  void ***v9; // r8
  void **v10; // rax
  void **v11; // rbx
  void **v12; // rsi
  unsigned __int8 *v13; // rdx
  unsigned __int64 v14; // r9
  unsigned __int64 v15; // rcx
  unsigned __int64 v16; // r10
  __int64 v17; // rax
  void ***v18; // rcx
  unsigned __int64 v19; // rdx
  void ***v20; // rcx
  __int64 v21; // rdx
  void **v22; // rax
  char v24; // [rsp+30h] [rbp-10h] BYREF
  void **v25; // [rsp+70h] [rbp+30h] BYREF
  void **v26; // [rsp+80h] [rbp+40h]
  void **v27; // [rsp+88h] [rbp+48h]

  v27 = a4;
  v26 = a3;
  v4 = (void **)*a1;
  v7 = **a1;
  if ( a3 != v7 || a4 != v4 )
  {
    if ( a3 == v27 )
    {
LABEL_29:
      *a2 = a3;
      return a2;
    }
    while ( 1 )
    {
      v11 = a3;
      a3 = (void **)*a3;
      v26 = a3;
      v12 = v11 + 2;
      if ( (unsigned __int64)v11[5] < 8 )
        v13 = (unsigned __int8 *)(v11 + 2);
      else
        v13 = (unsigned __int8 *)*v12;
      v14 = 0xCBF29CE484222325uLL;
      v15 = 0LL;
      v16 = 2LL * (_QWORD)v11[4];
      if ( v16 )
      {
        do
        {
          v17 = v13[v15++];
          v14 = 0x100000001B3LL * (v17 ^ v14);
        }
        while ( v15 < v16 );
      }
      v18 = a1[5];
      v19 = (unsigned __int64)v18 & (v14 ^ HIDWORD(v14));
      if ( (unsigned __int64)a1[6] <= v19 )
        v19 += -1LL - ((unsigned __int64)v18 >> 1);
      v20 = a1[2];
      v21 = 2 * v19;
      if ( v20[v21 + 1] == v11 )
        break;
      if ( v20[v21] == v11 )
      {
        v20[v21] = (void **)*v11;
LABEL_23:
        a3 = v26;
      }
      if ( v11 != (void **)*a1 )
      {
        *(_QWORD *)v11[1] = *v11;
        *((_QWORD *)*v11 + 1) = v11[1];
        if ( (unsigned __int64)v11[5] >= 8 )
          operator delete(*v12);
        v11[5] = (void *)7;
        v11[4] = 0LL;
        *(_WORD *)v12 = 0;
        operator delete(v11);
        a1[1] = (void ***)((char *)a1[1] - 1);
        a3 = v26;
      }
      if ( a3 == v27 )
        goto LABEL_29;
    }
    if ( v20[v21] == v11 )
    {
      v20[v21] = (void **)*a1;
      v20 = a1[2];
      v22 = (void **)*a1;
    }
    else
    {
      v22 = (void **)v11[1];
    }
    v20[v21 + 1] = v22;
    goto LABEL_23;
  }
  *v4 = v4;
  (*a1)[1] = (void **)*a1;
  a1[1] = 0LL;
  if ( v7 != (void **)*a1 )
  {
    do
    {
      v8 = (void **)*v7;
      if ( (unsigned __int64)v7[5] >= 8 )
        operator delete(v7[2]);
      v7[5] = (void *)7;
      v7[4] = 0LL;
      *((_WORD *)v7 + 8) = 0;
      operator delete(v7);
      v7 = v8;
    }
    while ( v8 != (void **)*a1 );
  }
  v9 = a1[2];
  v25 = (void **)*a1;
  a1[3] = v9;
  std::vector<std::_List_unchecked_iterator<std::_List_val<std::_List_simple_types<std::pair<unsigned int const,Microsoft::Diagnostics::CAppIdMetadata::SessionInfo>>>>,std::_Wrap_alloc<std::allocator<std::_List_unchecked_iterator<std::_List_val<std::_List_simple_types<std::pair<unsigned int const,Microsoft::Diagnostics::CAppIdMetadata::SessionInfo>>>>>>>::_Insert_n(
    (_DWORD)a1 + 16,
    (unsigned int)&v24,
    (_DWORD)v9,
    16,
    (__int64)&v25);
  v10 = (void **)*a1;
  a1[5] = (void ***)7;
  a1[6] = (void ***)8;
  *a2 = *v10;
  return a2;
}

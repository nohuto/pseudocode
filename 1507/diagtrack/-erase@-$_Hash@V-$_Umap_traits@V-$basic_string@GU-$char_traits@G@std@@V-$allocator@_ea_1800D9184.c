/*
 * XREFs of ?erase@?$_Hash@V?$_Umap_traits@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@UMSAUserTicketData@Diagnostics@Microsoft@@V?$_Uhash_compare@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@U?$hash@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@U?$equal_to@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@2@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@UMSAUserTicketData@Diagnostics@Microsoft@@@std@@@2@$0A@@std@@@std@@QEAA_KAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@2@@Z @ 0x1800D9184
 * Callers:
 *     ?GetIdentityProperty@CMSAUserIdentityProvider@Diagnostics@Microsoft@@QEAA?AV?$shared_ptr@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@5@@Z @ 0x1800D82C8 (-GetIdentityProperty@CMSAUserIdentityProvider@Diagnostics@Microsoft@@QEAA-AV-$shared_ptr@$$CBV-$.c)
 * Callees:
 *     ?clear@?$list@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@UMSAUserTicketData@Diagnostics@Microsoft@@@std@@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@UMSAUserTicketData@Diagnostics@Microsoft@@@std@@@2@@std@@QEAAXXZ @ 0x180004584 (-clear@-$list@U-$pair@$$CBV-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@UMSAUser.c)
 *     ?_Insert_n@?$vector@V?$_List_unchecked_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBIUSessionInfo@CAppIdMetadata@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@U?$_Wrap_alloc@V?$allocator@V?$_List_unchecked_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBIUSessionInfo@CAppIdMetadata@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@@std@@@2@@std@@IEAA?AV?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@V?$_List_unchecked_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBIUSessionInfo@CAppIdMetadata@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@@std@@@std@@@2@V?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@V?$_List_unchecked_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBIUSessionInfo@CAppIdMetadata@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@@std@@@std@@@2@_KAEBV?$_List_unchecked_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBIUSessionInfo@CAppIdMetadata@Diagnostics@Microsoft@@@std@@@std@@@std@@@2@@Z @ 0x180026930 (-_Insert_n@-$vector@V-$_List_unchecked_iterator@V-$_List_val@U-$_List_simple_types@U-$pair@$$CBI.c)
 *     ??$?8GU?$char_traits@G@std@@V?$allocator@G@1@@std@@YA_NAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@0@0@Z @ 0x180028CA8 (--$-8GU-$char_traits@G@std@@V-$allocator@G@1@@std@@YA_NAEBV-$basic_string@GU-$char_traits@G@std@.c)
 *     ?erase@?$_Hash@V?$_Umap_traits@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@UMSAUserTicketData@Diagnostics@Microsoft@@V?$_Uhash_compare@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@U?$hash@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@U?$equal_to@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@2@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@UMSAUserTicketData@Diagnostics@Microsoft@@@std@@@2@$0A@@std@@@std@@QEAA?AV?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@UMSAUserTicketData@Diagnostics@Microsoft@@@std@@@std@@@std@@@2@V?$_List_const_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@UMSAUserTicketData@Diagnostics@Microsoft@@@std@@@std@@@std@@@2@@Z @ 0x1800D90A8 (-erase@-$_Hash@V-$_Umap_traits@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@UMS.c)
 */

__int64 __fastcall std::_Hash<std::_Umap_traits<std::wstring,Microsoft::Diagnostics::MSAUserTicketData,std::_Uhash_compare<std::wstring,std::hash<std::wstring>,std::equal_to<std::wstring>>,std::allocator<std::pair<std::wstring const,Microsoft::Diagnostics::MSAUserTicketData>>,0>>::erase(
        _QWORD *a1,
        _QWORD *a2)
{
  __int64 v3; // r9
  _QWORD *v5; // r8
  __int64 v6; // rbp
  unsigned __int64 v7; // rcx
  unsigned __int64 v8; // rdx
  unsigned __int64 v9; // r9
  __int64 v10; // rax
  unsigned __int64 v11; // rdx
  unsigned __int64 v12; // rsi
  _QWORD *v13; // r12
  __int64 v14; // rsi
  _QWORD *i; // rbx
  _QWORD *v16; // rax
  _QWORD *v17; // rdi
  _QWORD *v18; // rax
  _QWORD *j; // rax
  _QWORD *v20; // r8
  _QWORD *v21; // r8
  _QWORD *v23; // [rsp+70h] [rbp+8h] BYREF
  __int64 v24; // [rsp+78h] [rbp+10h] BYREF

  v3 = a2[2];
  if ( a2[3] < 8uLL )
    v5 = a2;
  else
    v5 = (_QWORD *)*a2;
  v6 = 0LL;
  v7 = 0xCBF29CE484222325uLL;
  v8 = 0LL;
  v9 = 2 * v3;
  if ( v9 )
  {
    do
    {
      v10 = *((unsigned __int8 *)v5 + v8++);
      v7 = 0x100000001B3LL * (v10 ^ v7);
    }
    while ( v8 < v9 );
  }
  v11 = a1[5];
  v12 = v11 & (v7 ^ HIDWORD(v7));
  if ( a1[6] <= v12 )
    v12 += -1LL - (v11 >> 1);
  v13 = a1 + 2;
  v14 = 2 * v12;
  for ( i = *(_QWORD **)(a1[2] + 8 * v14); ; i = (_QWORD *)*i )
  {
    v16 = (_QWORD *)*a1;
    if ( *(_QWORD *)(*v13 + 8 * v14) != *a1 )
      v16 = **(_QWORD ***)(*v13 + 8 * v14 + 8);
    if ( i == v16 )
      goto LABEL_21;
    if ( std::operator==<unsigned short>(i + 2, a2) )
      break;
  }
  v17 = i;
  while ( 1 )
  {
    v18 = (_QWORD *)*a1;
    if ( *(_QWORD *)(*v13 + 8 * v14) != *a1 )
      v18 = **(_QWORD ***)(*v13 + 8 * v14 + 8);
    if ( i == v18 || !std::operator==<unsigned short>(a2, i + 2) )
      break;
    i = (_QWORD *)*i;
  }
  if ( v17 == i )
  {
LABEL_21:
    i = (_QWORD *)*a1;
    v17 = (_QWORD *)*a1;
  }
  for ( j = v17; j != i; ++v6 )
    j = (_QWORD *)*j;
  if ( v17 == *(_QWORD **)*a1 && i == (_QWORD *)*a1 )
  {
    std::list<std::pair<std::wstring const,Microsoft::Diagnostics::MSAUserTicketData>>::clear((__int64)a1);
    v20 = (_QWORD *)*v13;
    v23 = (_QWORD *)*a1;
    a1[3] = v20;
    std::vector<std::_List_unchecked_iterator<std::_List_val<std::_List_simple_types<std::pair<unsigned int const,Microsoft::Diagnostics::CAppIdMetadata::SessionInfo>>>>,std::_Wrap_alloc<std::allocator<std::_List_unchecked_iterator<std::_List_val<std::_List_simple_types<std::pair<unsigned int const,Microsoft::Diagnostics::CAppIdMetadata::SessionInfo>>>>>>>::_Insert_n(
      a1 + 2,
      &v24,
      v20,
      0x10uLL,
      (void **)&v23);
    a1[5] = 7LL;
    a1[6] = 8LL;
  }
  else
  {
    while ( v17 != i )
    {
      v21 = v17;
      v17 = (_QWORD *)*v17;
      std::_Hash<std::_Umap_traits<std::wstring,Microsoft::Diagnostics::MSAUserTicketData,std::_Uhash_compare<std::wstring,std::hash<std::wstring>,std::equal_to<std::wstring>>,std::allocator<std::pair<std::wstring const,Microsoft::Diagnostics::MSAUserTicketData>>,0>>::erase(
        a1,
        (__int64)&v23,
        v21);
    }
  }
  return v6;
}

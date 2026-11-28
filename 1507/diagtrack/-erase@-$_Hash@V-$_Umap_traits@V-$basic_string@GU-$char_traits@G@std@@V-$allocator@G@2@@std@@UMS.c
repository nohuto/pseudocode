/*
 * XREFs of ?erase@?$_Hash@V?$_Umap_traits@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@UMSAUserTicketData@Diagnostics@Microsoft@@V?$_Uhash_compare@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@U?$hash@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@U?$equal_to@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@2@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@UMSAUserTicketData@Diagnostics@Microsoft@@@std@@@2@$0A@@std@@@std@@QEAA?AV?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@UMSAUserTicketData@Diagnostics@Microsoft@@@std@@@std@@@std@@@2@V?$_List_const_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@UMSAUserTicketData@Diagnostics@Microsoft@@@std@@@std@@@std@@@2@@Z @ 0x1800D90A8
 * Callers:
 *     ?PopulateTicketEntryPhone@CMSAUserIdentityProvider@Diagnostics@Microsoft@@AEAAJAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x1800D8C6C (-PopulateTicketEntryPhone@CMSAUserIdentityProvider@Diagnostics@Microsoft@@AEAAJAEBV-$basic_strin.c)
 *     ?erase@?$_Hash@V?$_Umap_traits@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@UMSAUserTicketData@Diagnostics@Microsoft@@V?$_Uhash_compare@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@U?$hash@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@U?$equal_to@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@2@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@UMSAUserTicketData@Diagnostics@Microsoft@@@std@@@2@$0A@@std@@@std@@QEAA_KAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@2@@Z @ 0x1800D9184 (-erase@-$_Hash@V-$_Umap_traits@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@_ea_1800D9184.c)
 * Callees:
 *     ?erase@?$list@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@UMSAUserTicketData@Diagnostics@Microsoft@@@std@@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@UMSAUserTicketData@Diagnostics@Microsoft@@@std@@@2@@std@@QEAA?AV?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@UMSAUserTicketData@Diagnostics@Microsoft@@@std@@@std@@@std@@@2@V?$_List_const_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@UMSAUserTicketData@Diagnostics@Microsoft@@@std@@@std@@@std@@@2@@Z @ 0x1800D9364 (-erase@-$list@U-$pair@$$CBV-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@UMSAUser.c)
 */

__int64 __fastcall std::_Hash<std::_Umap_traits<std::wstring,Microsoft::Diagnostics::MSAUserTicketData,std::_Uhash_compare<std::wstring,std::hash<std::wstring>,std::equal_to<std::wstring>>,std::allocator<std::pair<std::wstring const,Microsoft::Diagnostics::MSAUserTicketData>>,0>>::erase(
        _QWORD *a1,
        __int64 a2,
        _QWORD *a3)
{
  _QWORD *v5; // rcx
  unsigned __int64 v6; // rdx
  unsigned __int64 v7; // r10
  unsigned __int64 v8; // r11
  __int64 v9; // rax
  unsigned __int64 v10; // rcx
  unsigned __int64 v11; // rdx
  __int64 v12; // rcx
  __int64 v13; // rdx
  __int64 v14; // rax

  v5 = a3 + 2;
  if ( a3[5] >= 8uLL )
    v5 = (_QWORD *)*v5;
  v6 = 0LL;
  v7 = 0xCBF29CE484222325uLL;
  v8 = 2LL * a3[4];
  if ( v8 )
  {
    do
    {
      v9 = *((unsigned __int8 *)v5 + v6++);
      v7 = 0x100000001B3LL * (v9 ^ v7);
    }
    while ( v6 < v8 );
  }
  v10 = a1[5];
  v11 = v10 & (v7 ^ HIDWORD(v7));
  if ( a1[6] <= v11 )
    v11 += -1LL - (v10 >> 1);
  v12 = a1[2];
  v13 = 2 * v11;
  if ( *(_QWORD **)(v12 + 8 * v13 + 8) == a3 )
  {
    if ( *(_QWORD **)(v12 + 8 * v13) == a3 )
    {
      *(_QWORD *)(v12 + 8 * v13) = *a1;
      v12 = a1[2];
      v14 = *a1;
    }
    else
    {
      v14 = a3[1];
    }
    *(_QWORD *)(v12 + 8 * v13 + 8) = v14;
  }
  else if ( *(_QWORD **)(v12 + 8 * v13) == a3 )
  {
    *(_QWORD *)(v12 + 8 * v13) = *a3;
  }
  std::list<std::pair<std::wstring const,Microsoft::Diagnostics::MSAUserTicketData>>::erase(a1, a2, a3);
  return a2;
}

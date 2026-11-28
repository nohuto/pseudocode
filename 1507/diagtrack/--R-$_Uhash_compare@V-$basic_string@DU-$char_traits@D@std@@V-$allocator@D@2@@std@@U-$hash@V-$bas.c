/*
 * XREFs of ??R?$_Uhash_compare@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@U?$hash@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@2@U?$equal_to@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@2@@std@@QEBA_NAEBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@1@0@Z @ 0x1800745F8
 * Callers:
 *     ?GetIdentityMapping@CAsimovEventBuffer@Diagnostics@Microsoft@@QEAA_KW4IdentityProviderType@@AEBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@1@Z @ 0x180073EF0 (-GetIdentityMapping@CAsimovEventBuffer@Diagnostics@Microsoft@@QEAA_KW4IdentityProviderType@@AEBV.c)
 *     ??$_Insert@AEAU?$pair@$$CBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V?$tuple@_KW4IdentityProviderType@@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@U_Nil@3@U43@U43@U43@U43@@2@@std@@V?$_List_unchecked_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V?$tuple@_KW4IdentityProviderType@@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@U_Nil@3@U43@U43@U43@U43@@2@@std@@@std@@@std@@@2@@?$_Hash@V?$_Umap_traits@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V?$tuple@_KW4IdentityProviderType@@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@U_Nil@3@U43@U43@U43@U43@@2@V?$_Uhash_compare@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@U?$hash@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@2@U?$equal_to@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@2@@2@V?$allocator@U?$pair@$$CBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V?$tuple@_KW4IdentityProviderType@@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@U_Nil@3@U43@U43@U43@U43@@2@@std@@@2@$0A@@std@@@std@@IEAA?AU?$pair@V?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V?$tuple@_KW4IdentityProviderType@@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@U_Nil@3@U43@U43@U43@U43@@2@@std@@@std@@@std@@@std@@_N@1@AEAU?$pair@$$CBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V?$tuple@_KW4IdentityProviderType@@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@U_Nil@3@U43@U43@U43@U43@@2@@1@V?$_List_unchecked_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V?$tuple@_KW4IdentityProviderType@@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@U_Nil@3@U43@U43@U43@U43@@2@@std@@@std@@@std@@@1@@Z @ 0x1800746E8 (--$_Insert@AEAU-$pair@$$CBV-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@V-$tuple.c)
 * Callees:
 *     memcmp_0 @ 0x1800DE066 (memcmp_0.c)
 */

bool __fastcall std::_Uhash_compare<std::string,std::hash<std::string>,std::equal_to<std::string>>::operator()(
        __int64 a1,
        size_t *a2,
        size_t *a3)
{
  const void *v3; // r9
  size_t v4; // rsi
  const void *v5; // rax
  size_t v6; // rdi
  size_t v7; // r8
  int v8; // eax
  int v9; // ecx

  v3 = a3;
  v4 = a3[2];
  v5 = a2;
  if ( a3[3] >= 0x10 )
    v3 = (const void *)*a3;
  v6 = a2[2];
  if ( a2[3] >= 0x10 )
    v5 = (const void *)*a2;
  v7 = a3[2];
  if ( v6 < v4 )
    v7 = a2[2];
  if ( v7 )
    v8 = memcmp_0(v5, v3, v7);
  else
    v8 = 0;
  v9 = v6 != v4;
  if ( v6 < v4 )
    v9 = -1;
  if ( v8 )
    v9 = v8;
  return v9 != 0;
}

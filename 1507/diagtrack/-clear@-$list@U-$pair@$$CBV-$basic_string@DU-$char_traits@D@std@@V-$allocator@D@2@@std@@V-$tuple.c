/*
 * XREFs of ?clear@?$list@U?$pair@$$CBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V?$tuple@_KW4IdentityProviderType@@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@U_Nil@3@U43@U43@U43@U43@@2@@std@@V?$allocator@U?$pair@$$CBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V?$tuple@_KW4IdentityProviderType@@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@U_Nil@3@U43@U43@U43@U43@@2@@std@@@2@@std@@QEAAXXZ @ 0x180073760
 * Callers:
 *     ??1CAsimovEventBuffer@Diagnostics@Microsoft@@QEAA@XZ @ 0x18007179C (--1CAsimovEventBuffer@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??1?$unordered_map@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V?$tuple@_KW4IdentityProviderType@@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@U_Nil@3@U43@U43@U43@U43@@2@U?$hash@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@2@U?$equal_to@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V?$tuple@_KW4IdentityProviderType@@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@U_Nil@3@U43@U43@U43@U43@@2@@std@@@2@@std@@QEAA@XZ @ 0x180071878 (--1-$unordered_map@V-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@V-$tuple@_KW4Id.c)
 *     ??1?$list@U?$pair@$$CBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V?$tuple@_KW4IdentityProviderType@@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@U_Nil@3@U43@U43@U43@U43@@2@@std@@V?$allocator@U?$pair@$$CBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V?$tuple@_KW4IdentityProviderType@@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@U_Nil@3@U43@U43@U43@U43@@2@@std@@@2@@std@@QEAA@XZ @ 0x18007373C (--1-$list@U-$pair@$$CBV-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@V-$tuple@_KW.c)
 *     ?Clear@CAsimovEventBuffer@Diagnostics@Microsoft@@QEAAXXZ @ 0x180073CE0 (-Clear@CAsimovEventBuffer@Diagnostics@Microsoft@@QEAAXXZ.c)
 * Callees:
 *     <none>
 */

void __fastcall std::list<std::pair<std::string const,std::tuple<unsigned __int64,enum IdentityProviderType,std::string,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil>>>::clear(
        __int64 a1)
{
  void **v2; // rbx
  void **v3; // rsi

  v2 = **(void ****)a1;
  **(_QWORD **)a1 = *(_QWORD *)a1;
  *(_QWORD *)(*(_QWORD *)a1 + 8LL) = *(_QWORD *)a1;
  *(_QWORD *)(a1 + 8) = 0LL;
  if ( v2 != *(void ***)a1 )
  {
    do
    {
      v3 = (void **)*v2;
      if ( (unsigned __int64)v2[9] >= 0x10 )
        operator delete(v2[6]);
      v2[8] = 0LL;
      v2[9] = (void *)15;
      *((_BYTE *)v2 + 48) = 0;
      if ( (unsigned __int64)v2[5] >= 0x10 )
        operator delete(v2[2]);
      v2[4] = 0LL;
      v2[5] = (void *)15;
      *((_BYTE *)v2 + 16) = 0;
      operator delete(v2);
      v2 = v3;
    }
    while ( v3 != *(void ***)a1 );
  }
}

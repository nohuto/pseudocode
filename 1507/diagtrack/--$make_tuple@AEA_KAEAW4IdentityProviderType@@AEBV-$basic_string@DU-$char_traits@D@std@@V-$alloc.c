/*
 * XREFs of ??$make_tuple@AEA_KAEAW4IdentityProviderType@@AEBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@std@@YA?AV?$tuple@_KW4IdentityProviderType@@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@U_Nil@3@U43@U43@U43@U43@@0@AEA_KAEAW4IdentityProviderType@@AEBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@0@@Z @ 0x180074680
 * Callers:
 *     ?GetIdentityMapping@CAsimovEventBuffer@Diagnostics@Microsoft@@QEAA_KW4IdentityProviderType@@AEBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@1@Z @ 0x180073EF0 (-GetIdentityMapping@CAsimovEventBuffer@Diagnostics@Microsoft@@QEAA_KW4IdentityProviderType@@AEBV.c)
 * Callees:
 *     ?assign@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAAAEAV12@AEBV12@_K1@Z @ 0x1800020EC (-assign@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAAAEAV12@AEBV12@_K1@Z.c)
 */

void **__fastcall std::make_tuple<unsigned __int64 &,enum IdentityProviderType &,std::string const &>(
        void **a1,
        void **a2,
        _BYTE *a3,
        void **a4)
{
  a1[2] = 0LL;
  a1[3] = (void *)15;
  *(_BYTE *)a1 = 0;
  std::string::assign(a1, a4, 0LL, 0xFFFFFFFFFFFFFFFFuLL);
  *((_BYTE *)a1 + 32) = *a3;
  a1[5] = *a2;
  return a1;
}

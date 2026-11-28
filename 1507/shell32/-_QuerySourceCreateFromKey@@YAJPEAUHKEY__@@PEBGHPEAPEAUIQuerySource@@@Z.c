/*
 * XREFs of ?_QuerySourceCreateFromKey@@YAJPEAUHKEY__@@PEBGHPEAPEAUIQuerySource@@@Z @ 0x180031D14
 * Callers:
 *     ?_InitSource@CAssocApplicationElement@@MEAAJXZ @ 0x180003EF0 (-_InitSource@CAssocApplicationElement@@MEAAJXZ.c)
 *     ?_InitSource@CAssocStarElement@@MEAAJXZ @ 0x18001B740 (-_InitSource@CAssocStarElement@@MEAAJXZ.c)
 *     ?_InitSource@CAssocUnknownProgidElement@@MEAAJXZ @ 0x18001E620 (-_InitSource@CAssocUnknownProgidElement@@MEAAJXZ.c)
 *     ?_InitSource@CAssocExtensionElement@@MEAAJXZ @ 0x18001E660 (-_InitSource@CAssocExtensionElement@@MEAAJXZ.c)
 *     ?_QuerySourceCreateFromKey2@@YAJPEAUHKEY__@@PEBG1PEAPEAUIQuerySource@@@Z @ 0x180030680 (-_QuerySourceCreateFromKey2@@YAJPEAUHKEY__@@PEBG1PEAPEAUIQuerySource@@@Z.c)
 *     ?_InitProgid@CAssocProgidElement@@IEAAJPEBG_N@Z @ 0x180030CA4 (-_InitProgid@CAssocProgidElement@@IEAAJPEBG_N@Z.c)
 *     ?_MapProgIdToUserDefault@CAssocProgidElement@@IEAAJXZ @ 0x180030E24 (-_MapProgIdToUserDefault@CAssocProgidElement@@IEAAJXZ.c)
 *     ?_MapExtensionToUserDefault@CAssocProgidElement@@IEAAJXZ @ 0x180030F6C (-_MapExtensionToUserDefault@CAssocProgidElement@@IEAAJXZ.c)
 *     ?_FixNetscapeRegistration@CAssocClientElement@@AEAAJXZ @ 0x1802164E4 (-_FixNetscapeRegistration@CAssocClientElement@@AEAAJXZ.c)
 *     ?_InitSource@CAssocFolderElement@@MEAAJXZ @ 0x180216720 (-_InitSource@CAssocFolderElement@@MEAAJXZ.c)
 *     ?_InitSource@CAssocKindElement@@MEAAJXZ @ 0x180216740 (-_InitSource@CAssocKindElement@@MEAAJXZ.c)
 *     ?_InitSource@CAssocLocationElement@@MEAAJXZ @ 0x180216850 (-_InitSource@CAssocLocationElement@@MEAAJXZ.c)
 *     ?_InitSource@CAssocShellElement@@MEAAJXZ @ 0x180216910 (-_InitSource@CAssocShellElement@@MEAAJXZ.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall _QuerySourceCreateFromKey(HKEY a1, const unsigned __int16 *a2, __int64 a3, struct IQuerySource **a4)
{
  __int64 result; // rax

  result = QuerySourceCreateFromKey(a1, a2, 0LL, &GUID_7bc28ac2_0d9c_4941_bb9a_72becb184fac, a4);
  if ( (int)result < 0 )
    return QuerySourceCreateFromKeyEx(a1, a2, 0LL, 512LL, &GUID_7bc28ac2_0d9c_4941_bb9a_72becb184fac, a4);
  return result;
}

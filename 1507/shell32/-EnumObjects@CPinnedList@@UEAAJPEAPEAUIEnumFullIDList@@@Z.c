/*
 * XREFs of ?EnumObjects@CPinnedList@@UEAAJPEAPEAUIEnumFullIDList@@@Z @ 0x1800EF930
 * Callers:
 *     ?Prune@TaskbarPinListManager@@UEAAJPEAUITileDataLayerFindTile@@@Z @ 0x1800EF560 (-Prune@TaskbarPinListManager@@UEAAJPEAUITileDataLayerFindTile@@@Z.c)
 *     ??$_EnumeratePinnedList@V_lambda_cb384a4b8492c64442f490516193e6d2_@@@CAppResolverCacheBuilder@@AEAAJAEBU_GUID@@V_lambda_cb384a4b8492c64442f490516193e6d2_@@@Z @ 0x1800F86F0 (--$_EnumeratePinnedList@V_lambda_cb384a4b8492c64442f490516193e6d2_@@@CAppResolverCacheBuilder@@A.c)
 *     ??$s_EnumeratePinnedList@V_lambda_857f39ba87d321760a1869d4d2c75342_@@@CAppEnumerator@@SAJPEAUIPinnedList@@V_lambda_857f39ba87d321760a1869d4d2c75342_@@@Z @ 0x1800FA484 (--$s_EnumeratePinnedList@V_lambda_857f39ba87d321760a1869d4d2c75342_@@@CAppEnumerator@@SAJPEAUIPi.c)
 *     ??$s_EnumeratePinnedList@V_lambda_bf694bc6db41d2b7acf83936aae133ba_@@@CAppEnumerator@@SAJPEAUIPinnedList@@V_lambda_bf694bc6db41d2b7acf83936aae133ba_@@@Z @ 0x1800FA9DC (--$s_EnumeratePinnedList@V_lambda_bf694bc6db41d2b7acf83936aae133ba_@@@CAppEnumerator@@SAJPEAUIPi.c)
 *     ??$s_EnumeratePinnedList@V_lambda_3cca616d4161df3e3f92566853356197_@@@CAppEnumerator@@SAJPEAUIPinnedList@@V_lambda_3cca616d4161df3e3f92566853356197_@@@Z @ 0x1800FBA50 (--$s_EnumeratePinnedList@V_lambda_3cca616d4161df3e3f92566853356197_@@@CAppEnumerator@@SAJPEAUIPi.c)
 * Callees:
 *     ?HAllocAndZero@DirectUI@@YAPEAX_K@Z @ 0x180060F60 (-HAllocAndZero@DirectUI@@YAPEAX_K@Z.c)
 *     ?Release@CPinnedListEnum@@UEAAKXZ @ 0x1800EF9B0 (-Release@CPinnedListEnum@@UEAAKXZ.c)
 *     ??0CPinnedListEnum@@QEAA@PEAVCPinnedList@@@Z @ 0x1800EFCA0 (--0CPinnedListEnum@@QEAA@PEAVCPinnedList@@@Z.c)
 */

__int64 __fastcall CPinnedList::EnumObjects(CPinnedList *this, struct IEnumFullIDList **a2)
{
  CPinnedListEnum *v4; // rax
  CPinnedListEnum *v5; // rbx
  unsigned int v6; // edi

  *a2 = 0LL;
  v4 = (CPinnedListEnum *)DirectUI::HAllocAndZero((DirectUI *)0x30);
  if ( v4 )
    v5 = CPinnedListEnum::CPinnedListEnum(v4, (CPinnedList *)((char *)this - 16));
  else
    v5 = 0LL;
  if ( v5 )
  {
    v6 = QISearch(v5, &stru_18061EEB0, &GUID_d0191542_7954_4908_bc06_b2360bbe45ba, (void **)a2);
    CPinnedListEnum::Release(v5);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return v6;
}

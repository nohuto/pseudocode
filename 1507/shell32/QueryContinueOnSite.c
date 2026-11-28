/*
 * XREFs of QueryContinueOnSite @ 0x1804E9D4C
 * Callers:
 *     ?IItemCategorizer_SetCategories@@YAJPEAUIItemCategorizer@@PEAUIItemStore@@PEAUIItemKeyArray@@AEBU_tagpropertykey@@W4SETCAT_FLAGS@@PEAUIViewStateInfo@@PEAUIUnknown@@3@Z @ 0x180221514 (-IItemCategorizer_SetCategories@@YAJPEAUIItemCategorizer@@PEAUIItemStore@@PEAUIItemKeyArray@@AEB.c)
 *     ?QueryContinue@CPCSettingsEnum@@UEAAJXZ @ 0x180247B30 (-QueryContinue@CPCSettingsEnum@@UEAAJXZ.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     QueryShouldContinue @ 0x1804E9DB8 (QueryShouldContinue.c)
 */

__int64 __fastcall QueryContinueOnSite(IUnknown *a1)
{
  unsigned int ShouldContinue; // esi
  void *ppvOut; // [rsp+38h] [rbp+10h] BYREF

  ShouldContinue = 0;
  if ( IUnknown_QueryService(a1, &IID_IQueryContinue, &GUID_7307055c_b24a_486b_9f25_163e597a28a9, &ppvOut) >= 0 )
  {
    ShouldContinue = QueryShouldContinue(ppvOut);
    (*(void (__fastcall **)(void *))(*(_QWORD *)ppvOut + 16LL))(ppvOut);
  }
  return ShouldContinue;
}

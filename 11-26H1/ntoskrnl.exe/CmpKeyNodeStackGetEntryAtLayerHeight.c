/*
 * XREFs of CmpKeyNodeStackGetEntryAtLayerHeight
 * Callers:
 *     CmpCheckKeyNodeStackAccess
 *     CmpCopyMergeOfLayeredKeyNode
 *     CmpFullPromoteHiveRootFromKcbStack
 *     CmpFullPromoteSingleKeyFromKeyNodeStacks
 *     CmpGetSubKeyCountForKeyNodeStack
 *     CmpGetValueCountForKeyNodeStack
 *     CmpKeyEnumStackAdvance
 *     CmpKeyEnumStackAdvanceInternal
 *     CmpKeyEnumStackBeginEnumerationForKeyNodeStack
 *     CmpKeyEnumStackNotifyPromotion
 *     CmpPartialPromoteSingleKeyFromKeyNodeStacks
 *     CmpPartialPromoteSubkeys
 *     CmpPopulateKeyNodeStackFromKcbStack
 *     CmpPopulateKeyNodeStackFromKeyNodeStack
 *     CmpPromoteSingleKeyFromKcbStacks
 *     CmpPromoteSingleKeyFromParentKcbAndChildKeyNode
 *     CmpPromoteSubtree
 *     CmpQueryKeyDataFromKeyNodeStack
 *     CmpResetKeyNodeStack
 *     CmpSortedValueEnumStackStartFromKeyNodeStack
 *     CmpSubtreeEnumeratorAdvance
 *     CmpValueEnumStackStartFromKeyNodeStack
 *     CmRenameKey
 *     CmSaveKey
 * Callees:
 *     <none>
 */

__int64 __fastcall CmpKeyNodeStackGetEntryAtLayerHeight(__int64 a1, __int16 a2)
{
  if ( a2 >= 2 )
  {
    return *(_QWORD *)(a1 + 72) + 32 * (a2 - 2LL);
  }
  else
  {
    return a1 + ((32LL * a2) | 8);
  }
}

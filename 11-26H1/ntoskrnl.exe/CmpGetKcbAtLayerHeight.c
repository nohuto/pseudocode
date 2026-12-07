/*
 * XREFs of CmpGetKcbAtLayerHeight
 * Callers:
 *     CmpCreateTombstone
 *     CmpDoWritethroughReparse
 *     CmpFullPromoteHiveRootFromKcbStack
 *     CmpGetSymbolicLinkTarget
 *     CmpKeyEnumStackStartFromKcbStack
 *     CmpKeyEnumStackVerifyResumeContext
 *     CmpLockKcbStackExclusive
 *     CmpLockKcbStackFlusherLocksExclusive
 *     CmpLockKcbStackTopExclusiveRestShared
 *     CmpPartialPromoteSubkeys
 *     CmpPopulateKeyNodeStackFromKcbStack
 *     CmpPromoteKey
 *     CmpPromoteSingleKeyFromKcbStacks
 *     CmpPromoteSingleKeyFromParentKcbAndChildKeyNode
 *     CmpSubtreeEnumeratorAdvance
 *     CmpUnlockKcbStackFlusherLocksExclusive
 *     CmQueryLayeredKey
 *     CmQueryMultipleValueForLayeredKey
 *     CmRenameKey
 * Callees:
 *     <none>
 */

__int64 __fastcall CmpGetKcbAtLayerHeight(__int64 a1, __int16 a2)
{
  if ( a2 >= 2 )
  {
    return *(_QWORD *)(*(_QWORD *)(a1 + 24) + 8LL * a2 - 16);
  }
  else
  {
    return *(_QWORD *)(a1 + 8LL * a2 + 8);
  }
}

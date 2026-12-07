/*
 * XREFs of CmpGetEffectiveKeyNodeSemantics
 * Callers:
 *     CmpCheckKeyNodeStackAccess
 *     CmpCopyMergeOfLayeredKeyNode
 *     CmpGetSubKeyCountForKeyNodeStack
 *     CmpGetValueCountForKeyNodeStack
 *     CmpKeyEnumStackAdvance
 *     CmpKeyEnumStackBeginEnumerationForKeyNodeStack
 *     CmpQueryKeyDataFromKeyNodeStack
 *     CmpSortedValueEnumStackStartFromKeyNodeStack
 *     CmpSubtreeEnumeratorAdvance
 *     CmpValueEnumStackStartFromKeyNodeStack
 *     CmRenameKey
 * Callees:
 *     <none>
 */

__int64 __fastcall CmpGetEffectiveKeyNodeSemantics(__int64 a1, __int64 a2)
{
  if ( (*(_DWORD *)(a1 + 160) & 0x80000) != 0 )
  {
    return *(_BYTE *)(a2 + 13) & 3;
  }
  else
  {
    return 0LL;
  }
}

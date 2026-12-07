/*
 * XREFs of RtlpFreeTraverseNodes
 * Callers:
 *     LdrpMergeParentBaseLanguagesToList
 *     RtlpIsQualifiedLanguage
 * Callees:
 *     RtlFreeHeap_0
 */

__int64 __fastcall RtlpFreeTraverseNodes(PVOID BaseAddress)
{
  unsigned int v1; // ebx

  if ( BaseAddress )
  {
    v1 = 0;
    RtlFreeHeap_0(NtCurrentPeb()->ProcessHeap, 0, BaseAddress);
  }
  else
  {
    return (unsigned int)-1073741811;
  }
  return v1;
}

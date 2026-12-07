/*
 * XREFs of RtlNextUnicodePrefix
 * Callers:
 *     <none>
 * Callees:
 *     RtlRealSuccessor
 */

PUNICODE_PREFIX_TABLE_ENTRY __stdcall RtlNextUnicodePrefix(PUNICODE_PREFIX_TABLE PrefixTable, BOOLEAN Restart)
{
  PUNICODE_PREFIX_TABLE_ENTRY LastNextEntry; // rbx
  PUNICODE_PREFIX_TABLE_ENTRY result; // rax
  PRTL_SPLAY_LINKS p_Links; // rax
  PUNICODE_PREFIX_TABLE_ENTRY NextPrefixTree; // rcx
  RTL_SPLAY_LINKS *i; // rax
  _RTL_SPLAY_LINKS *LeftChild; // rcx

  if ( Restart || (LastNextEntry = PrefixTable->LastNextEntry) == 0LL )
  {
    NextPrefixTree = PrefixTable->NextPrefixTree;
    if ( NextPrefixTree->NodeTypeCode != 2048 )
    {
      p_Links = &NextPrefixTree->Links;
      if ( NextPrefixTree->Links.LeftChild )
      {
        do
        {
          p_Links = p_Links->LeftChild;
        }
        while ( p_Links->LeftChild );
      }
      goto LABEL_5;
    }
  }
  else
  {
    result = LastNextEntry->CaseMatch;
    if ( result->NodeTypeCode == 2051 )
    {
LABEL_6:
      PrefixTable->LastNextEntry = result;
      return result;
    }
    p_Links = RtlRealSuccessor(&result->Links);
    if ( p_Links )
    {
LABEL_5:
      result = (PUNICODE_PREFIX_TABLE_ENTRY)&p_Links[-1];
      goto LABEL_6;
    }
    for ( i = &LastNextEntry->Links; i->Parent != i; i = i->Parent )
    {
      ;
    }
    LeftChild = i[-1].LeftChild;
    if ( SWORD1(LeftChild->Parent) > 0 )
    {
      p_Links = LeftChild + 1;
      if ( LeftChild[1].LeftChild )
      {
        do
        {
          p_Links = p_Links->LeftChild;
        }
        while ( p_Links->LeftChild );
      }
      goto LABEL_5;
    }
  }
  return 0LL;
}

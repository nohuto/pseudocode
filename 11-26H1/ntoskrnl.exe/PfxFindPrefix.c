/*
 * XREFs of PfxFindPrefix
 * Callers:
 *     <none>
 * Callees:
 *     CompareNamesCaseSensitive
 *     ComputeNameLength
 *     RtlSplay
 */

PPREFIX_TABLE_ENTRY __stdcall PfxFindPrefix(PPREFIX_TABLE PrefixTable, PSTRING FullName)
{
  CSHORT v4; // ax
  PREFIX_TABLE *i; // rdi
  PREFIX_TABLE *j; // rsi
  int v7; // eax
  PREFIX_TABLE_ENTRY *p_LeftChild; // rcx
  _RTL_SPLAY_LINKS *NextPrefixTree; // rbx
  PRTL_SPLAY_LINKS v10; // rax

  v4 = ComputeNameLength(&FullName->Length);
  for ( i = (PREFIX_TABLE *)PrefixTable->NextPrefixTree; i->NameLength > v4; i = (PREFIX_TABLE *)i->NextPrefixTree )
  {
    PrefixTable = i;
  }
LABEL_4:
  if ( i->NameLength <= 0 )
  {
    return 0LL;
  }
  for ( j = i + 1; ; j = *(PREFIX_TABLE **)&j[1].NodeTypeCode )
  {
    while ( 1 )
    {
      if ( !j )
      {
        PrefixTable = i;
        i = (PREFIX_TABLE *)i->NextPrefixTree;
        goto LABEL_4;
      }
      v7 = CompareNamesCaseSensitive((unsigned __int16 *)j[1].NextPrefixTree, (__int64)FullName);
      if ( v7 != 3 )
      {
        break;
      }
      j = (PREFIX_TABLE *)j->NextPrefixTree;
    }
    p_LeftChild = (PREFIX_TABLE_ENTRY *)&j[-1];
    if ( v7 )
    {
      break;
    }
  }
  if ( p_LeftChild->NodeTypeCode == 514 )
  {
    NextPrefixTree = (_RTL_SPLAY_LINKS *)i->NextPrefixTree;
    i->NextPrefixTree = 0LL;
    i->NodeTypeCode = 514;
    v10 = RtlSplay((PRTL_SPLAY_LINKS)j);
    p_LeftChild = (PREFIX_TABLE_ENTRY *)&v10[-1].LeftChild;
    LOWORD(v10[-1].LeftChild) = 513;
    PrefixTable->NextPrefixTree = (PPREFIX_TABLE_ENTRY)&v10[-1].LeftChild;
    v10[-1].RightChild = NextPrefixTree;
  }
  return p_LeftChild;
}

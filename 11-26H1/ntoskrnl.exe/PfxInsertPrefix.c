/*
 * XREFs of PfxInsertPrefix
 * Callers:
 *     <none>
 * Callees:
 *     CompareNamesCaseSensitive
 *     ComputeNameLength
 *     RtlSplay
 */

BOOLEAN __stdcall PfxInsertPrefix(PPREFIX_TABLE PrefixTable, PSTRING Prefix, PPREFIX_TABLE_ENTRY PrefixTableEntry)
{
  CSHORT v6; // ax
  RTL_SPLAY_LINKS *p_Links; // r14
  PREFIX_TABLE *i; // rsi
  CSHORT NameLength; // dx
  PREFIX_TABLE *j; // rdi
  int v12; // eax
  PPREFIX_TABLE_ENTRY NextPrefixTree; // rax
  _RTL_SPLAY_LINKS *v14; // rbx
  PRTL_SPLAY_LINKS v15; // rax

  v6 = ComputeNameLength(&Prefix->Length);
  PrefixTableEntry->NameLength = v6;
  p_Links = &PrefixTableEntry->Links;
  PrefixTableEntry->Prefix = Prefix;
  PrefixTableEntry->Links.Parent = &PrefixTableEntry->Links;
  PrefixTableEntry->Links.LeftChild = 0LL;
  PrefixTableEntry->Links.RightChild = 0LL;
  for ( i = (PREFIX_TABLE *)PrefixTable->NextPrefixTree; ; i = (PREFIX_TABLE *)i->NextPrefixTree )
  {
    NameLength = i->NameLength;
    if ( NameLength <= v6 )
    {
      break;
    }
    PrefixTable = i;
  }
  if ( NameLength == v6 )
  {
    for ( j = i; ; j = (PREFIX_TABLE *)&NextPrefixTree[-1].Links.RightChild )
    {
      v12 = CompareNamesCaseSensitive((unsigned __int16 *)j[2].NextPrefixTree, (__int64)Prefix);
      if ( v12 == 2 )
      {
        break;
      }
      if ( v12 == 3 )
      {
        NextPrefixTree = j[1].NextPrefixTree;
        if ( !NextPrefixTree )
        {
          PrefixTableEntry->NextPrefixTree = 0LL;
          PrefixTableEntry->NodeTypeCode = 514;
          j[1].NextPrefixTree = (PPREFIX_TABLE_ENTRY)p_Links;
LABEL_15:
          p_Links->Parent = (_RTL_SPLAY_LINKS *)&j[1];
          v14 = (_RTL_SPLAY_LINKS *)i->NextPrefixTree;
          i->NextPrefixTree = 0LL;
          i->NodeTypeCode = 514;
          v15 = RtlSplay((PRTL_SPLAY_LINKS)&j[1]);
          LOWORD(v15[-1].LeftChild) = 513;
          PrefixTable->NextPrefixTree = (PPREFIX_TABLE_ENTRY)&v15[-1].LeftChild;
          v15[-1].RightChild = v14;
          return 1;
        }
      }
      else
      {
        NextPrefixTree = *(PPREFIX_TABLE_ENTRY *)&j[2].NodeTypeCode;
        if ( !NextPrefixTree )
        {
          PrefixTableEntry->NextPrefixTree = 0LL;
          PrefixTableEntry->NodeTypeCode = 514;
          *(_QWORD *)&j[2].NodeTypeCode = p_Links;
          goto LABEL_15;
        }
      }
    }
    return 0;
  }
  else
  {
    PrefixTable->NextPrefixTree = PrefixTableEntry;
    PrefixTableEntry->NextPrefixTree = (_PREFIX_TABLE_ENTRY *)i;
    PrefixTableEntry->NodeTypeCode = 513;
    return 1;
  }
}

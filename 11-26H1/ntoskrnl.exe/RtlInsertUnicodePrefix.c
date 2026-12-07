/*
 * XREFs of RtlInsertUnicodePrefix
 * Callers:
 *     <none>
 * Callees:
 *     CompareUnicodeStrings
 *     ComputeUnicodeNameLength
 *     RtlSplay
 */

BOOLEAN __stdcall RtlInsertUnicodePrefix(
        PUNICODE_PREFIX_TABLE PrefixTable,
        PUNICODE_STRING Prefix,
        PUNICODE_PREFIX_TABLE_ENTRY PrefixTableEntry)
{
  CSHORT v6; // ax
  RTL_SPLAY_LINKS *p_Links; // r14
  UNICODE_STRING *v8; // rdx
  UNICODE_PREFIX_TABLE *i; // rsi
  CSHORT NameLength; // dx
  UNICODE_PREFIX_TABLE *j; // rdi
  int v12; // eax
  PUNICODE_PREFIX_TABLE_ENTRY NextPrefixTree; // rax
  _RTL_SPLAY_LINKS *v14; // rbx
  PRTL_SPLAY_LINKS v15; // rax
  UNICODE_PREFIX_TABLE *v17; // rbp
  int v18; // eax

  v6 = ComputeUnicodeNameLength(&Prefix->Length);
  PrefixTableEntry->NameLength = v6;
  p_Links = &PrefixTableEntry->Links;
  PrefixTableEntry->Prefix = v8;
  PrefixTableEntry->Links.Parent = &PrefixTableEntry->Links;
  PrefixTableEntry->Links.LeftChild = 0LL;
  PrefixTableEntry->Links.RightChild = 0LL;
  for ( i = (UNICODE_PREFIX_TABLE *)PrefixTable->NextPrefixTree; ; i = (UNICODE_PREFIX_TABLE *)i->NextPrefixTree )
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
    for ( j = i; ; j = (UNICODE_PREFIX_TABLE *)&NextPrefixTree[-1].Links.LeftChild )
    {
      LOBYTE(v12) = CompareUnicodeStrings(*(_QWORD *)&j[2].NodeTypeCode, (__int64)Prefix, 0LL);
      if ( v12 == 2 )
      {
        break;
      }
      if ( v12 == 3 )
      {
        NextPrefixTree = j[1].NextPrefixTree;
        if ( !NextPrefixTree )
        {
          PrefixTableEntry->NodeTypeCode = 2050;
          PrefixTableEntry->NextPrefixTree = 0LL;
          PrefixTableEntry->CaseMatch = PrefixTableEntry;
          j[1].NextPrefixTree = (PUNICODE_PREFIX_TABLE_ENTRY)p_Links;
LABEL_12:
          p_Links->Parent = (_RTL_SPLAY_LINKS *)&j[1];
          goto LABEL_13;
        }
      }
      else
      {
        NextPrefixTree = j[1].LastNextEntry;
        if ( !NextPrefixTree )
        {
          PrefixTableEntry->NodeTypeCode = 2050;
          PrefixTableEntry->NextPrefixTree = 0LL;
          PrefixTableEntry->CaseMatch = PrefixTableEntry;
          j[1].LastNextEntry = (PUNICODE_PREFIX_TABLE_ENTRY)p_Links;
          goto LABEL_12;
        }
      }
    }
    v17 = j;
    do
    {
      LOBYTE(v18) = CompareUnicodeStrings(*(_QWORD *)&v17[2].NodeTypeCode, (__int64)Prefix, 0xFFFFFFFFLL);
      if ( v18 == 2 )
      {
        return 0;
      }
      v17 = (UNICODE_PREFIX_TABLE *)v17->LastNextEntry;
    }
    while ( v17 != j );
    PrefixTableEntry->NodeTypeCode = 2051;
    PrefixTableEntry->NextPrefixTree = 0LL;
    PrefixTableEntry->CaseMatch = j->LastNextEntry;
    j->LastNextEntry = PrefixTableEntry;
LABEL_13:
    v14 = (_RTL_SPLAY_LINKS *)i->NextPrefixTree;
    i->NodeTypeCode = 2050;
    i->NextPrefixTree = 0LL;
    v15 = RtlSplay((PRTL_SPLAY_LINKS)&j[1]);
    LOWORD(v15[-1].Parent) = 2049;
    PrefixTable->NextPrefixTree = (PUNICODE_PREFIX_TABLE_ENTRY)&v15[-1];
    v15[-1].LeftChild = v14;
  }
  else
  {
    PrefixTable->NextPrefixTree = PrefixTableEntry;
    PrefixTableEntry->NextPrefixTree = (_UNICODE_PREFIX_TABLE_ENTRY *)i;
    PrefixTableEntry->NodeTypeCode = 2049;
    PrefixTableEntry->CaseMatch = PrefixTableEntry;
  }
  return 1;
}

/*
 * XREFs of RtlRemoveUnicodePrefix
 * Callers:
 *     <none>
 * Callees:
 *     RtlDelete
 */

void __stdcall RtlRemoveUnicodePrefix(PUNICODE_PREFIX_TABLE PrefixTable, PUNICODE_PREFIX_TABLE_ENTRY PrefixTableEntry)
{
  _UNICODE_PREFIX_TABLE_ENTRY *CaseMatch; // rax
  RTL_SPLAY_LINKS *p_Links; // rcx
  _QWORD *p_Parent; // rbx
  _WORD *v5; // rdi
  PRTL_SPLAY_LINKS v6; // rax
  PRTL_SPLAY_LINKS v7; // rcx
  RTL_SPLAY_LINKS *v8; // rdx
  __int64 i; // rax
  __int64 v10; // rcx
  __int64 j; // rax
  _UNICODE_PREFIX_TABLE_ENTRY *v12; // rcx
  _UNICODE_PREFIX_TABLE_ENTRY *m; // rax
  _UNICODE_PREFIX_TABLE_ENTRY *v14; // rcx
  RTL_SPLAY_LINKS *v15; // rax
  UNICODE_PREFIX_TABLE_ENTRY *Parent; // r8
  _UNICODE_PREFIX_TABLE_ENTRY *k; // r8
  _RTL_SPLAY_LINKS *LeftChild; // rdx
  _RTL_SPLAY_LINKS *RightChild; // rdx

  PrefixTable->LastNextEntry = 0LL;
  if ( PrefixTableEntry->NodeTypeCode == 2049 || PrefixTableEntry->NodeTypeCode == 2050 )
  {
    CaseMatch = PrefixTableEntry->CaseMatch;
    if ( CaseMatch == PrefixTableEntry )
    {
      p_Links = &PrefixTableEntry->Links;
      p_Parent = &p_Links->Parent;
      if ( p_Links->Parent != p_Links )
      {
        do
        {
          p_Parent = (_QWORD *)*p_Parent;
        }
        while ( (_QWORD *)*p_Parent != p_Parent );
      }
      v5 = p_Parent - 3;
      v6 = RtlDelete(p_Links);
      v7 = v6;
      if ( v6 )
      {
        if ( p_Parent != (_QWORD *)v6 )
        {
          v8 = v6 - 1;
          for ( i = *(p_Parent - 2); *(_WORD **)(i + 8) != v5; i = *(_QWORD *)(i + 8) )
          {
            ;
          }
          LOWORD(v8->Parent) = 2049;
          *(_QWORD *)(i + 8) = v8;
          v7[-1].LeftChild = (_RTL_SPLAY_LINKS *)*(p_Parent - 2);
          *v5 = 2050;
          *(p_Parent - 2) = 0LL;
        }
      }
      else
      {
        v10 = *(p_Parent - 2);
        for ( j = v10; *(_WORD **)(j + 8) != v5; j = *(_QWORD *)(j + 8) )
        {
          ;
        }
        *(_QWORD *)(j + 8) = v10;
      }
    }
    else
    {
      v14 = PrefixTableEntry->CaseMatch;
      if ( CaseMatch->CaseMatch != PrefixTableEntry )
      {
        do
        {
          v14 = v14->CaseMatch;
        }
        while ( v14->CaseMatch != PrefixTableEntry );
      }
      v14->CaseMatch = CaseMatch;
      v14->NodeTypeCode = PrefixTableEntry->NodeTypeCode;
      v14->NextPrefixTree = PrefixTableEntry->NextPrefixTree;
      v15 = &v14->Links;
      v14->Links = PrefixTableEntry->Links;
      Parent = (UNICODE_PREFIX_TABLE_ENTRY *)PrefixTableEntry->Links.Parent;
      if ( Parent == (UNICODE_PREFIX_TABLE_ENTRY *)&PrefixTableEntry->Links )
      {
        v15->Parent = v15;
        for ( k = PrefixTableEntry->NextPrefixTree; k->NextPrefixTree != PrefixTableEntry; k = k->NextPrefixTree )
        {
          ;
        }
        k->NextPrefixTree = v14;
      }
      else if ( Parent->NextPrefixTree == (_UNICODE_PREFIX_TABLE_ENTRY *)&PrefixTableEntry->Links )
      {
        Parent->NextPrefixTree = (_UNICODE_PREFIX_TABLE_ENTRY *)v15;
      }
      else
      {
        Parent->CaseMatch = (_UNICODE_PREFIX_TABLE_ENTRY *)v15;
      }
      LeftChild = v14->Links.LeftChild;
      if ( LeftChild )
      {
        LeftChild->Parent = v15;
      }
      RightChild = v14->Links.RightChild;
      if ( RightChild )
      {
        RightChild->Parent = v15;
      }
    }
  }
  else if ( PrefixTableEntry->NodeTypeCode == 2051 )
  {
    v12 = PrefixTableEntry->CaseMatch;
    for ( m = v12; m->CaseMatch != PrefixTableEntry; m = m->CaseMatch )
    {
      ;
    }
    m->CaseMatch = v12;
  }
}

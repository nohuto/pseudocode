/*
 * XREFs of PfxRemovePrefix
 * Callers:
 *     <none>
 * Callees:
 *     RtlDelete
 */

void __stdcall PfxRemovePrefix(PPREFIX_TABLE PrefixTable, PPREFIX_TABLE_ENTRY PrefixTableEntry)
{
  RTL_SPLAY_LINKS *p_Links; // rcx
  _QWORD *p_Parent; // rbx
  _WORD *v4; // rdi
  PRTL_SPLAY_LINKS v5; // rax
  PRTL_SPLAY_LINKS v6; // rcx
  __int64 v7; // rcx
  __int64 j; // rax
  _WORD *p_LeftChild; // rdx
  __int64 i; // rax

  if ( PrefixTableEntry->NodeTypeCode == 513 || PrefixTableEntry->NodeTypeCode == 514 )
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
    v4 = p_Parent - 2;
    v5 = RtlDelete(p_Links);
    v6 = v5;
    if ( v5 )
    {
      if ( p_Parent != (_QWORD *)v5 )
      {
        p_LeftChild = &v5[-1].LeftChild;
        for ( i = *(p_Parent - 1); *(_WORD **)(i + 8) != v4; i = *(_QWORD *)(i + 8) )
        {
          ;
        }
        *p_LeftChild = 513;
        *(_QWORD *)(i + 8) = p_LeftChild;
        v6[-1].RightChild = (_RTL_SPLAY_LINKS *)*(p_Parent - 1);
        *v4 = 514;
        *(p_Parent - 1) = 0LL;
      }
    }
    else
    {
      v7 = *(p_Parent - 1);
      for ( j = v7; *(_WORD **)(j + 8) != v4; j = *(_QWORD *)(j + 8) )
      {
        ;
      }
      *(_QWORD *)(j + 8) = v7;
    }
  }
}

/*
 * XREFs of RtlDeleteElementGenericTableAvlEx
 * Callers:
 *     DifObjTrkQeuryInvokeDeleteRange
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 *     RebalanceNode
 */

void RtlDeleteElementGenericTableAvlEx(PRTL_AVL_TABLE Table, PVOID NodeOrParent)
{
  _RTL_BALANCED_LINKS *Parent; // rax
  _RTL_BALANCED_LINKS *v5; // rcx
  __int64 v6; // rax
  _QWORD *v7; // rdi
  __int64 v8; // rcx
  char v9; // dl
  _BYTE *v10; // rax
  __int64 v11; // rcx
  _QWORD *v12; // rcx
  _BYTE *v13; // r14
  char v14; // al
  bool v15; // zf
  __int64 v16; // rcx
  _QWORD *v17; // rax
  _QWORD *v18; // rax

  if ( NodeOrParent == Table->RestartKey )
  {
    Parent = (_RTL_BALANCED_LINKS *)*((_QWORD *)NodeOrParent + 1);
    if ( Parent )
    {
      for ( ; Parent->RightChild; Parent = Parent->RightChild )
      {
        ;
      }
    }
    else
    {
      Parent = *(_RTL_BALANCED_LINKS **)NodeOrParent;
      v5 = (_RTL_BALANCED_LINKS *)NodeOrParent;
      if ( *(PVOID *)(*(_QWORD *)NodeOrParent + 8LL) == NodeOrParent )
      {
        do
        {
          v5 = v5->Parent;
          Parent = v5->Parent;
        }
        while ( v5->Parent->LeftChild == v5 );
      }
      if ( Parent->RightChild != v5 || Parent->Parent == Parent )
      {
        Parent = 0LL;
      }
    }
    Table->RestartKey = Parent;
  }
  ++Table->DeleteCount;
  v6 = *((_QWORD *)NodeOrParent + 1);
  if ( v6 && (v7 = (_QWORD *)*((_QWORD *)NodeOrParent + 2)) != 0LL )
  {
    if ( *((char *)NodeOrParent + 24) < 0 )
    {
      v7 = (_QWORD *)*((_QWORD *)NodeOrParent + 1);
      if ( *(_QWORD *)(v6 + 16) )
      {
        do
        {
          v7 = (_QWORD *)v7[2];
        }
        while ( v7[2] );
      }
    }
    else
    {
      for ( ; v7[1]; v7 = (_QWORD *)v7[1] )
      {
        ;
      }
    }
  }
  else
  {
    v7 = NodeOrParent;
  }
  v8 = v7[1];
  v9 = -1;
  v10 = (_BYTE *)*v7;
  if ( v8 )
  {
    if ( *((_QWORD **)v10 + 1) == v7 )
    {
      *((_QWORD *)v10 + 1) = v8;
    }
    else
    {
      *((_QWORD *)v10 + 2) = v8;
      v9 = 1;
    }
    v12 = (_QWORD *)v7[1];
  }
  else
  {
    v11 = v7[2];
    if ( *((_QWORD **)v10 + 1) == v7 )
    {
      *((_QWORD *)v10 + 1) = v11;
    }
    else
    {
      *((_QWORD *)v10 + 2) = v11;
      v9 = 1;
    }
    v12 = (_QWORD *)v7[2];
    if ( !v12 )
    {
      goto LABEL_18;
    }
  }
  *v12 = *v7;
LABEL_18:
  Table->BalancedRoot.Balance = 0;
  v13 = (_BYTE *)*v7;
  while ( 1 )
  {
    v14 = v13[24];
    if ( v14 == v9 )
    {
      v13[24] = 0;
      goto LABEL_26;
    }
    if ( !v14 )
    {
      break;
    }
    if ( (unsigned int)RebalanceNode((__int64)v13) )
    {
      goto LABEL_23;
    }
    v13 = *(_BYTE **)v13;
LABEL_26:
    v9 = 1;
    v15 = *(_QWORD *)(*(_QWORD *)v13 + 16LL) == (_QWORD)v13;
    v13 = *(_BYTE **)v13;
    if ( !v15 )
    {
      v9 = -1;
    }
  }
  v13[24] = -v9;
  if ( Table->BalancedRoot.Balance )
  {
    --Table->DepthOfTree;
  }
LABEL_23:
  if ( NodeOrParent != v7 )
  {
    *(_OWORD *)v7 = *(_OWORD *)NodeOrParent;
    *((_OWORD *)v7 + 1) = *((_OWORD *)NodeOrParent + 1);
    v16 = *v7;
    if ( *(PVOID *)(*(_QWORD *)NodeOrParent + 8LL) == NodeOrParent )
    {
      *(_QWORD *)(v16 + 8) = v7;
    }
    else
    {
      *(_QWORD *)(v16 + 16) = v7;
    }
    v17 = (_QWORD *)v7[1];
    if ( v17 )
    {
      *v17 = v7;
    }
    v18 = (_QWORD *)v7[2];
    if ( v18 )
    {
      *v18 = v7;
    }
  }
  --Table->NumberGenericTableElements;
  Table->WhichOrderedElement = 0;
  Table->OrderedPointer = 0LL;
  guard_dispatch_icall_no_overrides((__int64)Table, NodeOrParent);
}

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
  _RTL_BALANCED_LINKS **v7; // rdi
  _RTL_BALANCED_LINKS *v8; // rcx
  char v9; // dl
  _RTL_BALANCED_LINKS *v10; // rax
  _RTL_BALANCED_LINKS *v11; // rcx
  _RTL_BALANCED_LINKS *v12; // rcx
  _RTL_BALANCED_LINKS *v13; // r14
  char Balance; // al
  bool v15; // zf
  _RTL_BALANCED_LINKS *v16; // rcx
  _RTL_BALANCED_LINKS *v17; // rax
  _RTL_BALANCED_LINKS *v18; // rax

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
  if ( v6 && (v7 = (_RTL_BALANCED_LINKS **)*((_QWORD *)NodeOrParent + 2)) != 0LL )
  {
    if ( *((char *)NodeOrParent + 24) < 0 )
    {
      v7 = (_RTL_BALANCED_LINKS **)*((_QWORD *)NodeOrParent + 1);
      if ( *(_QWORD *)(v6 + 16) )
      {
        do
        {
          v7 = (_RTL_BALANCED_LINKS **)v7[2];
        }
        while ( v7[2] );
      }
    }
    else
    {
      for ( ; v7[1]; v7 = (_RTL_BALANCED_LINKS **)v7[1] )
      {
        ;
      }
    }
  }
  else
  {
    v7 = (_RTL_BALANCED_LINKS **)NodeOrParent;
  }
  v8 = v7[1];
  v9 = -1;
  v10 = *v7;
  if ( v8 )
  {
    if ( (_RTL_BALANCED_LINKS **)v10->LeftChild == v7 )
    {
      v10->LeftChild = v8;
    }
    else
    {
      v10->RightChild = v8;
      v9 = 1;
    }
    v12 = v7[1];
  }
  else
  {
    v11 = v7[2];
    if ( (_RTL_BALANCED_LINKS **)v10->LeftChild == v7 )
    {
      v10->LeftChild = v11;
    }
    else
    {
      v10->RightChild = v11;
      v9 = 1;
    }
    v12 = v7[2];
    if ( !v12 )
    {
      goto LABEL_18;
    }
  }
  v12->Parent = *v7;
LABEL_18:
  Table->BalancedRoot.Balance = 0;
  v13 = *v7;
  while ( 1 )
  {
    Balance = v13->Balance;
    if ( Balance == v9 )
    {
      v13->Balance = 0;
      goto LABEL_26;
    }
    if ( !Balance )
    {
      break;
    }
    if ( (unsigned int)RebalanceNode(v13) )
    {
      goto LABEL_23;
    }
    v13 = v13->Parent;
LABEL_26:
    v9 = 1;
    v15 = v13->Parent->RightChild == v13;
    v13 = v13->Parent;
    if ( !v15 )
    {
      v9 = -1;
    }
  }
  v13->Balance = -v9;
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
      v16->LeftChild = (_RTL_BALANCED_LINKS *)v7;
    }
    else
    {
      v16->RightChild = (_RTL_BALANCED_LINKS *)v7;
    }
    v17 = v7[1];
    if ( v17 )
    {
      v17->Parent = (_RTL_BALANCED_LINKS *)v7;
    }
    v18 = v7[2];
    if ( v18 )
    {
      v18->Parent = (_RTL_BALANCED_LINKS *)v7;
    }
  }
  --Table->NumberGenericTableElements;
  Table->WhichOrderedElement = 0;
  Table->OrderedPointer = 0LL;
  guard_dispatch_icall_no_overrides((__int64)Table, NodeOrParent);
}

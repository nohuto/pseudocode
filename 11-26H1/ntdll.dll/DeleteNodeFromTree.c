/*
 * XREFs of DeleteNodeFromTree
 * Callers:
 *     RtlDeleteElementGenericTableAvl
 *     RtlDeleteElementGenericTableAvlEx
 * Callees:
 *     RebalanceNode
 */

__int64 __fastcall DeleteNodeFromTree(PRTL_AVL_TABLE a1, _RTL_BALANCED_LINKS *a2)
{
  _RTL_BALANCED_LINKS *LeftChild; // rax
  _RTL_BALANCED_LINKS *RightChild; // rbx
  _RTL_BALANCED_LINKS *v6; // rcx
  char v7; // dl
  _RTL_BALANCED_LINKS *Parent; // rax
  _RTL_BALANCED_LINKS *v9; // rcx
  _RTL_BALANCED_LINKS *v10; // rcx
  _RTL_BALANCED_LINKS *v11; // rdi
  __int64 result; // rax
  bool v13; // zf
  _RTL_BALANCED_LINKS *v14; // rcx
  _RTL_BALANCED_LINKS *v15; // rax

  LeftChild = a2->LeftChild;
  if ( LeftChild && (RightChild = a2->RightChild) != 0LL )
  {
    if ( a2->Balance < 0 )
    {
      RightChild = a2->LeftChild;
      if ( LeftChild->RightChild )
      {
        do
        {
          RightChild = RightChild->RightChild;
        }
        while ( RightChild->RightChild );
      }
    }
    else
    {
      for ( ; RightChild->LeftChild; RightChild = RightChild->LeftChild )
      {
        ;
      }
    }
  }
  else
  {
    RightChild = a2;
  }
  v6 = RightChild->LeftChild;
  v7 = -1;
  Parent = RightChild->Parent;
  if ( v6 )
  {
    if ( Parent->LeftChild == RightChild )
    {
      Parent->LeftChild = v6;
    }
    else
    {
      Parent->RightChild = v6;
      v7 = 1;
    }
    v10 = RightChild->LeftChild;
  }
  else
  {
    v9 = RightChild->RightChild;
    if ( Parent->LeftChild == RightChild )
    {
      Parent->LeftChild = v9;
    }
    else
    {
      Parent->RightChild = v9;
      v7 = 1;
    }
    v10 = RightChild->RightChild;
    if ( !v10 )
    {
      goto LABEL_8;
    }
  }
  v10->Parent = RightChild->Parent;
LABEL_8:
  a1->BalancedRoot.Balance = 0;
  v11 = RightChild->Parent;
  while ( 1 )
  {
    result = (unsigned __int8)v11->Balance;
    if ( (_BYTE)result == v7 )
    {
      v11->Balance = 0;
      goto LABEL_16;
    }
    if ( !(_BYTE)result )
    {
      break;
    }
    result = RebalanceNode(v11);
    if ( (_DWORD)result )
    {
      goto LABEL_13;
    }
    v11 = v11->Parent;
LABEL_16:
    v7 = 1;
    v13 = v11->Parent->RightChild == v11;
    v11 = v11->Parent;
    if ( !v13 )
    {
      v7 = -1;
    }
  }
  v11->Balance = -v7;
  if ( a1->BalancedRoot.Balance )
  {
    --a1->DepthOfTree;
  }
LABEL_13:
  if ( a2 != RightChild )
  {
    *(_OWORD *)&RightChild->Parent = *(_OWORD *)&a2->Parent;
    *(_OWORD *)&RightChild->RightChild = *(_OWORD *)&a2->RightChild;
    v14 = RightChild->Parent;
    if ( a2->Parent->LeftChild == a2 )
    {
      v14->LeftChild = RightChild;
    }
    else
    {
      v14->RightChild = RightChild;
    }
    v15 = RightChild->LeftChild;
    if ( v15 )
    {
      v15->Parent = RightChild;
    }
    result = (__int64)RightChild->RightChild;
    if ( result )
    {
      *(_QWORD *)result = RightChild;
    }
  }
  return result;
}

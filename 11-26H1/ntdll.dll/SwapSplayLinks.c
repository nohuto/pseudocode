/*
 * XREFs of SwapSplayLinks
 * Callers:
 *     RtlDelete
 *     RtlDeleteNoSplay
 * Callees:
 *     <none>
 */

__int64 **__fastcall SwapSplayLinks(_RTL_SPLAY_LINKS *a1, PRTL_SPLAY_LINKS a2)
{
  _RTL_SPLAY_LINKS *Parent; // rdx
  _RTL_SPLAY_LINKS *v4; // r9
  PRTL_SPLAY_LINKS v5; // r10
  _RTL_SPLAY_LINKS *v6; // r10
  _RTL_SPLAY_LINKS *v7; // rax
  _RTL_SPLAY_LINKS *LeftChild; // rdx
  _RTL_SPLAY_LINKS *RightChild; // rax
  _RTL_SPLAY_LINKS *v10; // rdx
  _RTL_SPLAY_LINKS *v11; // rax
  _RTL_SPLAY_LINKS *v12; // rax
  _RTL_SPLAY_LINKS *v13; // rax
  __int64 **result; // rax
  __int64 v15; // rbx
  __int64 v16; // r11
  _RTL_SPLAY_LINKS *v17; // rdx
  _RTL_SPLAY_LINKS *v18; // rax
  _RTL_SPLAY_LINKS *v19; // rdx
  __int64 v20; // rbx
  _RTL_SPLAY_LINKS *v21; // rdx
  _RTL_SPLAY_LINKS *v22; // rdx
  _RTL_SPLAY_LINKS *v23; // rax

  Parent = a1->Parent;
  if ( a1->Parent == a1 || (v4 = a2->Parent, a2->Parent == a1) )
  {
    v23 = a1;
    v5 = a2;
    a1 = a2;
    v4 = Parent;
    a2 = v23;
  }
  else
  {
    v5 = a1;
  }
  v6 = v5->Parent;
  if ( v6 == a2 )
  {
    if ( v4 == a2 )
    {
      v7 = a1;
    }
    else
    {
      v20 = 8LL;
      if ( v4->LeftChild != a2 )
      {
        v20 = 16LL;
      }
      *(_RTL_SPLAY_LINKS **)((char *)&v4->Parent + v20) = a1;
      v7 = a2->Parent;
    }
    a1->Parent = v7;
    LeftChild = a1->LeftChild;
    a1->LeftChild = a2->LeftChild;
    RightChild = a2->RightChild;
    a2->LeftChild = LeftChild;
    v10 = a1->RightChild;
    a1->RightChild = RightChild;
    a2->RightChild = v10;
    if ( a1->LeftChild == a1 )
    {
      a1->LeftChild = a2;
    }
    else
    {
      a1->RightChild = a2;
    }
  }
  else
  {
    v15 = 8LL;
    v16 = 8LL;
    if ( v6->LeftChild != a1 )
    {
      v16 = 16LL;
    }
    if ( v4 == a2 )
    {
      *(_RTL_SPLAY_LINKS **)((char *)&v6->Parent + v16) = a2;
      a2->Parent = a1->Parent;
      a1->Parent = a1;
    }
    else
    {
      v21 = *(_RTL_SPLAY_LINKS **)((char *)&v6->Parent + v16);
      if ( v4->LeftChild != a2 )
      {
        v15 = 16LL;
      }
      *(_RTL_SPLAY_LINKS **)((char *)&v6->Parent + v16) = *(_RTL_SPLAY_LINKS **)((char *)&v4->Parent + v15);
      *(_RTL_SPLAY_LINKS **)((char *)&v4->Parent + v15) = v21;
      v22 = a1->Parent;
      a1->Parent = a2->Parent;
      a2->Parent = v22;
    }
    v17 = a1->LeftChild;
    a1->LeftChild = a2->LeftChild;
    v18 = a2->RightChild;
    a2->LeftChild = v17;
    v19 = a1->RightChild;
    a1->RightChild = v18;
    a2->RightChild = v19;
  }
  v11 = a1->LeftChild;
  if ( v11 )
  {
    v11->Parent = a1;
  }
  v12 = a1->RightChild;
  if ( v12 )
  {
    v12->Parent = a1;
  }
  v13 = a2->LeftChild;
  if ( v13 )
  {
    v13->Parent = a2;
  }
  result = (__int64 **)a2->RightChild;
  if ( result )
  {
    *result = (__int64 *)a2;
  }
  return result;
}

/*
 * XREFs of SwapSplayLinks
 * Callers:
 *     RtlDelete
 *     RtlDeleteNoSplay
 * Callees:
 *     <none>
 */

__int64 **__fastcall SwapSplayLinks(RTL_SPLAY_LINKS *a1, PRTL_SPLAY_LINKS a2)
{
  RTL_SPLAY_LINKS *v2; // r8
  _RTL_SPLAY_LINKS *Parent; // rcx
  _RTL_SPLAY_LINKS *v4; // r9
  PRTL_SPLAY_LINKS v5; // r11
  RTL_SPLAY_LINKS *v6; // r11
  _RTL_SPLAY_LINKS *v7; // rax
  _RTL_SPLAY_LINKS *LeftChild; // rcx
  _RTL_SPLAY_LINKS *RightChild; // rax
  _RTL_SPLAY_LINKS *v10; // rcx
  _RTL_SPLAY_LINKS *v11; // rax
  _RTL_SPLAY_LINKS *v12; // rax
  _RTL_SPLAY_LINKS *v13; // rax
  __int64 **result; // rax
  __int64 v15; // r10
  __int64 v16; // rbx
  _RTL_SPLAY_LINKS *v17; // rcx
  _RTL_SPLAY_LINKS *v18; // rax
  _RTL_SPLAY_LINKS *v19; // rcx
  __int64 v20; // r10
  _RTL_SPLAY_LINKS *v21; // rcx
  _RTL_SPLAY_LINKS *v22; // rcx
  RTL_SPLAY_LINKS *v23; // rax

  v2 = a1;
  Parent = a1->Parent;
  if ( Parent == v2 || (v4 = a2->Parent, a2->Parent == v2) )
  {
    v23 = v2;
    v5 = a2;
    v2 = a2;
    v4 = Parent;
    a2 = v23;
  }
  else
  {
    v5 = v2;
  }
  v6 = v5->Parent;
  if ( v6 == a2 )
  {
    if ( v4 == a2 )
    {
      v7 = v2;
    }
    else
    {
      v20 = 8LL;
      if ( v4->LeftChild != a2 )
      {
        v20 = 16LL;
      }
      *(_RTL_SPLAY_LINKS **)((char *)&v4->Parent + v20) = v2;
      v7 = a2->Parent;
    }
    v2->Parent = v7;
    LeftChild = v2->LeftChild;
    v2->LeftChild = a2->LeftChild;
    RightChild = a2->RightChild;
    a2->LeftChild = LeftChild;
    v10 = v2->RightChild;
    v2->RightChild = RightChild;
    a2->RightChild = v10;
    if ( v2->LeftChild == v2 )
    {
      v2->LeftChild = a2;
    }
    else
    {
      v2->RightChild = a2;
    }
  }
  else
  {
    v15 = 8LL;
    v16 = 8LL;
    if ( v6->LeftChild != v2 )
    {
      v16 = 16LL;
    }
    if ( v4 == a2 )
    {
      *(_RTL_SPLAY_LINKS **)((char *)&v6->Parent + v16) = a2;
      a2->Parent = v2->Parent;
      v2->Parent = v2;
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
      v22 = v2->Parent;
      v2->Parent = a2->Parent;
      a2->Parent = v22;
    }
    v17 = v2->LeftChild;
    v2->LeftChild = a2->LeftChild;
    v18 = a2->RightChild;
    a2->LeftChild = v17;
    v19 = v2->RightChild;
    v2->RightChild = v18;
    a2->RightChild = v19;
  }
  v11 = v2->LeftChild;
  if ( v11 )
  {
    v11->Parent = v2;
  }
  v12 = v2->RightChild;
  if ( v12 )
  {
    v12->Parent = v2;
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

/*
 * XREFs of FsRtlSplitLocks
 * Callers:
 *     FsRtlPrivateFastUnlockAll
 *     FsRtlPrivateInsertSharedLock
 * Callees:
 *     ExAllocateFromNPagedLookasideList
 *     RtlRealSuccessor
 */

void __fastcall FsRtlSplitLocks(RTL_SPLAY_LINKS *a1, _RTL_SPLAY_LINKS *a2, unsigned __int64 *a3, _RTL_SPLAY_LINKS **a4)
{
  RTL_SPLAY_LINKS *v5; // rbp
  unsigned __int64 RightChild; // rdi
  _RTL_SPLAY_LINKS *v7; // rbx
  _RTL_SPLAY_LINKS *v8; // rcx
  int v9; // r13d
  _RTL_SPLAY_LINKS *LeftChild; // rsi
  _RTL_SPLAY_LINKS *Parent; // r14
  _RTL_SPLAY_LINKS *v12; // rax
  _RTL_SPLAY_LINKS *v13; // rax
  RTL_SPLAY_LINKS *v14; // rax
  RTL_SPLAY_LINKS *v15; // r15
  _RTL_SPLAY_LINKS *v16; // r14
  PRTL_SPLAY_LINKS v17; // rax
  _RTL_SPLAY_LINKS *v18; // rax
  _RTL_SPLAY_LINKS *v19; // [rsp+70h] [rbp+8h]

  v5 = a1;
  if ( LOBYTE(a1->LeftChild) )
  {
    RightChild = (unsigned __int64)a1->RightChild;
    v7 = 0LL;
    a2 = a1;
    LOBYTE(a1->LeftChild) = 0;
LABEL_4:
    v8 = a1->RightChild;
    v9 = 0;
    v19 = v8;
    LeftChild = 0LL;
    while ( 1 )
    {
      Parent = a2->Parent;
      if ( !a2->Parent )
      {
        v5->RightChild = v7;
        return;
      }
      if ( v5->Parent == Parent )
      {
        v7 = Parent[2].Parent;
        LeftChild = Parent->LeftChild;
        if ( (unsigned __int64)v8 <= RightChild )
        {
          v5->RightChild = v7;
        }
      }
      else
      {
        v12 = Parent->LeftChild;
        if ( v12 > v7 && (Parent->RightChild || v12 != LeftChild) )
        {
          v14 = (RTL_SPLAY_LINKS *)ExAllocateFromNPagedLookasideList((PPAGED_LOOKASIDE_LIST)&FsRtlLockTreeNodeLookasideList);
          v15 = v14;
          if ( v14 )
          {
            v14[1].LeftChild = 0LL;
            v16 = v14 + 1;
            v14[1].RightChild = 0LL;
            v14[1].Parent = v14 + 1;
            LOBYTE(v14->LeftChild) = 0;
            v17 = v5 + 1;
            if ( v5[1].RightChild )
            {
              v17 = RtlRealSuccessor(v5 + 1);
              v17->LeftChild = v16;
            }
            else
            {
              v5[1].RightChild = v16;
            }
            v16->Parent = v17;
            Parent = v15;
            v15->Parent = a2->Parent;
            a2->Parent = 0LL;
            v15[2].Parent = v5[2].Parent;
            v18 = v5->RightChild;
            v5[2].Parent = a2;
            v15->RightChild = v18;
            v5->RightChild = v7;
            if ( v9 )
            {
              v9 = 0;
            }
            else
            {
              LOBYTE(v5->LeftChild) = 0;
            }
            v8 = v19;
            v5 = v15;
            goto LABEL_10;
          }
          v8 = v19;
          if ( LOBYTE(v5->LeftChild) )
          {
            v9 = 1;
          }
          LOBYTE(v5->LeftChild) = 1;
        }
        if ( (unsigned __int64)v8 > RightChild && Parent->LeftChild > (_RTL_SPLAY_LINKS *)RightChild )
        {
          return;
        }
        v13 = Parent[2].Parent;
        if ( v7 < v13 )
        {
          v7 = Parent[2].Parent;
          if ( (unsigned __int64)v8 <= RightChild )
          {
            v5->RightChild = v13;
          }
        }
      }
LABEL_10:
      a2 = Parent;
    }
  }
  if ( a1->Parent )
  {
    RightChild = *a3;
    v7 = *a4;
    if ( *a3 > (unsigned __int64)*a4 )
    {
      goto LABEL_4;
    }
  }
}

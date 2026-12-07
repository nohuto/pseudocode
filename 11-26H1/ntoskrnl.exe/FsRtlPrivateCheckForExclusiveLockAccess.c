/*
 * XREFs of FsRtlPrivateCheckForExclusiveLockAccess
 * Callers:
 *     FsRtlPrivateCheckWaitingLocks
 *     FsRtlPrivateLock
 * Callees:
 *     FsRtlFindFirstOverlapInNode
 *     RtlSplay
 */

char __fastcall FsRtlPrivateCheckForExclusiveLockAccess(__int64 a1, unsigned __int64 *a2)
{
  RTL_SPLAY_LINKS *v2; // r8
  RTL_SPLAY_LINKS *v3; // r11
  RTL_SPLAY_LINKS *v6; // rax
  unsigned __int64 v8; // r9
  RTL_SPLAY_LINKS *v9; // rcx
  unsigned __int64 RightChild; // r10
  RTL_SPLAY_LINKS *v11; // rsi
  RTL_SPLAY_LINKS *v12; // rdi
  unsigned __int64 v13; // r8
  unsigned __int64 v14; // rdx
  __int64 v15; // rdx
  __int64 v16; // rcx
  _QWORD *v17; // rax
  __int64 v18; // r9
  __int64 v19; // rdi
  RTL_SPLAY_LINKS *v20; // rbp
  _RTL_SPLAY_LINKS *Parent; // rcx
  unsigned __int64 LeftChild; // rdx
  unsigned __int64 v23; // r10
  unsigned __int64 *v24; // rsi

  v2 = *(RTL_SPLAY_LINKS **)(a1 + 8);
  v3 = 0LL;
  if ( !v2 )
  {
    goto LABEL_2;
  }
  v23 = *a2;
  v24 = a2 + 5;
  v18 = 0LL;
  while ( 1 )
  {
    v19 = (__int64)&v2[-1];
    v20 = v2;
    Parent = v2[-1].Parent;
    if ( v2[-1].RightChild < (_RTL_SPLAY_LINKS *)v23 )
    {
      break;
    }
    LeftChild = (unsigned __int64)Parent->LeftChild;
    if ( !LeftChild && !Parent->RightChild )
    {
      break;
    }
    if ( LeftChild <= *v24 && (*v24 != -1LL || v23) )
    {
      if ( LeftChild <= v23 )
      {
        goto LABEL_42;
      }
      v18 = (__int64)&v2[-1];
    }
    v2 = v2->LeftChild;
LABEL_41:
    v3 = v20;
    if ( !v2 )
    {
      goto LABEL_42;
    }
  }
  if ( Parent[2].Parent != (_RTL_SPLAY_LINKS *)*v24 || Parent->LeftChild != (_RTL_SPLAY_LINKS *)v23 )
  {
    v2 = v2->RightChild;
    goto LABEL_41;
  }
LABEL_42:
  if ( v2 )
  {
    v18 = v19;
  }
  if ( (-(__int64)(v18 != 0) & (v18 + 24)) != 0 )
  {
    v15 = -16LL;
    v16 = -24LL;
    if ( v18 )
    {
      v15 = v18 + 8;
      v16 = v18;
    }
    v17 = *(_BYTE *)v15 ? FsRtlFindFirstOverlapInNode((_QWORD *)v16, a2, v24) : *(_QWORD **)v16;
    if ( v17 && (a2[1] || v17[2]) )
    {
      return 0;
    }
  }
  if ( v3 )
  {
    *(_QWORD *)(a1 + 8) = RtlSplay(v3);
    v3 = 0LL;
  }
LABEL_2:
  v6 = *(RTL_SPLAY_LINKS **)(a1 + 16);
  if ( !v6 )
  {
    goto LABEL_3;
  }
  v8 = *a2;
  v9 = 0LL;
  v3 = 0LL;
  while ( 2 )
  {
    RightChild = (unsigned __int64)v6[2].RightChild;
    v11 = v6;
    v12 = v6;
    if ( RightChild >= v8 && ((v13 = (unsigned __int64)v6[1].Parent) != 0 || v6[1].LeftChild) )
    {
      v14 = a2[5];
      if ( v13 <= v14 && (v14 != -1LL || v8) )
      {
        if ( v13 <= v8 )
        {
          break;
        }
LABEL_31:
        v9 = v6;
      }
      v6 = v6->LeftChild;
    }
    else
    {
      if ( RightChild == a2[5] && v6[1].Parent == (_RTL_SPLAY_LINKS *)v8 )
      {
        goto LABEL_31;
      }
      v6 = v6->RightChild;
    }
    v3 = v11;
    if ( v6 )
    {
      continue;
    }
    break;
  }
  if ( v6 )
  {
    v9 = v12;
  }
  if ( v9 && (a2[1] || v9[1].LeftChild) )
  {
    return 0;
  }
LABEL_3:
  if ( v3 )
  {
    *(_QWORD *)(a1 + 16) = RtlSplay(v3);
  }
  return 1;
}

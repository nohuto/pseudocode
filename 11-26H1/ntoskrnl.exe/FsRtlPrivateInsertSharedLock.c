/*
 * XREFs of FsRtlPrivateInsertSharedLock
 * Callers:
 *     FsRtlPrivateInsertLock
 *     FsRtlPrivateLock
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 *     ExFreeToNPagedLookasideList
 *     FsRtlSplitLocks
 *     RtlDeleteNoSplay
 *     RtlpInterlockedPopEntrySList
 *     RtlRealSuccessor
 *     RtlSplay
 */

char __fastcall FsRtlPrivateInsertSharedLock(__int64 a1, _QWORD *a2)
{
  PRTL_SPLAY_LINKS *v2; // rdi
  _RTL_SPLAY_LINKS *v3; // rcx
  char v4; // r12
  _RTL_SPLAY_LINKS *v6; // r14
  unsigned __int64 v7; // r10
  __int64 v8; // rsi
  __int64 v9; // rdx
  _RTL_SPLAY_LINKS *v10; // r9
  _RTL_SPLAY_LINKS *Parent; // r11
  unsigned __int64 LeftChild; // rax
  unsigned __int64 v13; // r8
  __int64 v14; // rax
  PRTL_SPLAY_LINKS v15; // rdx
  _QWORD *v16; // rdx
  _QWORD *v17; // rcx
  unsigned __int64 v18; // rax
  PRTL_SPLAY_LINKS i; // rbx

  v2 = (PRTL_SPLAY_LINKS *)(a1 + 8);
  v3 = *(_RTL_SPLAY_LINKS **)(a1 + 8);
  v4 = 0;
  v6 = 0LL;
  if ( !v3 )
  {
    goto LABEL_14;
  }
  v7 = a2[1];
  v8 = 0LL;
  do
  {
    v9 = (__int64)&v3[-1];
    v10 = v3;
    Parent = v3[-1].Parent;
    if ( v3[-1].RightChild >= (_RTL_SPLAY_LINKS *)v7 )
    {
      LeftChild = (unsigned __int64)Parent->LeftChild;
      if ( LeftChild || Parent->RightChild )
      {
        v13 = a2[6];
        if ( LeftChild <= v13 && (v13 != -1LL || v7) )
        {
          if ( LeftChild <= v7 )
          {
            break;
          }
          v8 = (__int64)&v3[-1];
        }
        v3 = v3->LeftChild;
        v4 = 1;
        goto LABEL_10;
      }
    }
    if ( Parent[2].Parent == (_RTL_SPLAY_LINKS *)a2[6] && Parent->LeftChild == (_RTL_SPLAY_LINKS *)v7 )
    {
      break;
    }
    v3 = v3->RightChild;
    v4 = 0;
LABEL_10:
    v6 = v10;
  }
  while ( v3 );
  if ( v3 )
  {
    v8 = v9;
  }
  if ( v8 && v8 != -24 )
  {
    v16 = *(_QWORD **)v8;
    v17 = (_QWORD *)v8;
    if ( *(_QWORD *)v8 )
    {
      do
      {
        if ( v7 < v16[1] || v7 == v16[1] && (!a2[2] || v16[2]) )
        {
          break;
        }
        v17 = v16;
        v16 = (_QWORD *)*v16;
      }
      while ( v16 );
    }
    if ( !*v17 )
    {
      *(_QWORD *)(v8 + 48) = a2;
    }
    *a2 = *v17;
    *v17 = a2;
    *v2 = RtlSplay((PRTL_SPLAY_LINKS)(v8 + 24));
    v18 = a2[6];
    if ( v18 > *(_QWORD *)(v8 + 16) )
    {
      *(_QWORD *)(v8 + 16) = v18;
      for ( i = RtlRealSuccessor((PRTL_SPLAY_LINKS)(v8 + 24)); i; i = RtlRealSuccessor((PRTL_SPLAY_LINKS)(v8 + 24)) )
      {
        if ( i[-1].Parent->LeftChild > (_RTL_SPLAY_LINKS *)*(_QWORD *)(v8 + 16) )
        {
          break;
        }
        if ( !*(_BYTE *)(v8 + 8) && LOBYTE(i[-1].LeftChild) )
        {
          FsRtlSplitLocks((__int64)&i[-1], 0LL, 0LL, 0LL);
        }
        **(_QWORD **)(v8 + 48) = i[-1].Parent;
        *(_QWORD *)(v8 + 48) = i[1].Parent;
        if ( i[-1].RightChild > (_RTL_SPLAY_LINKS *)*(_QWORD *)(v8 + 16) )
        {
          if ( LOBYTE(i[-1].LeftChild) )
          {
            *(_BYTE *)(v8 + 8) = 1;
          }
          *(_QWORD *)(v8 + 16) = i[-1].RightChild;
        }
        RtlDeleteNoSplay(i, v2);
        ExFreeToNPagedLookasideList((PNPAGED_LOOKASIDE_LIST)&FsRtlLockTreeNodeLookasideList, &i[-1]);
      }
    }
    if ( *(_BYTE *)(v8 + 8) )
    {
      FsRtlSplitLocks(v8, 0LL, 0LL, 0LL);
    }
    goto LABEL_21;
  }
LABEL_14:
  ++dword_140E11794;
  v14 = (__int64)RtlpInterlockedPopEntrySList(&FsRtlLockTreeNodeLookasideList);
  if ( v14
    || (++dword_140E11798,
        (v14 = guard_dispatch_icall_no_overrides(
                 (unsigned int)dword_140E117A4,
                 (unsigned int)dword_140E117AC,
                 (unsigned int)dword_140E117A8)) != 0) )
  {
    *(_QWORD *)(v14 + 32) = 0LL;
    v15 = (PRTL_SPLAY_LINKS)(v14 + 24);
    *(_QWORD *)(v14 + 24) = v14 + 24;
    *(_QWORD *)(v14 + 40) = 0LL;
    *(_BYTE *)(v14 + 8) = 0;
    *(_QWORD *)(v14 + 48) = a2;
    *(_QWORD *)v14 = a2;
    *(_QWORD *)(v14 + 16) = a2[6];
    *a2 = 0LL;
    if ( v6 )
    {
      if ( v4 )
      {
        v6->LeftChild = v15;
      }
      else
      {
        v6->RightChild = v15;
      }
      v15->Parent = v6;
      v15 = RtlSplay((PRTL_SPLAY_LINKS)(v14 + 24));
    }
    *v2 = v15;
LABEL_21:
    LOBYTE(v14) = 1;
  }
  return v14;
}

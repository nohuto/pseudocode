/*
 * XREFs of FsRtlPrivateCheckForSharedLockAccess
 * Callers:
 *     FsRtlPrivateCheckWaitingLocks
 * Callees:
 *     RtlRealSuccessor
 *     RtlSplay
 */

char __fastcall FsRtlPrivateCheckForSharedLockAccess(__int64 a1, __int64 a2)
{
  RTL_SPLAY_LINKS *v2; // rax
  _RTL_SPLAY_LINKS *v6; // r10
  PRTL_SPLAY_LINKS v7; // rcx
  RTL_SPLAY_LINKS *v8; // rbp
  char v9; // si
  _RTL_SPLAY_LINKS *RightChild; // r9
  RTL_SPLAY_LINKS *v11; // r11
  RTL_SPLAY_LINKS *v12; // r15
  _RTL_SPLAY_LINKS *Parent; // r8
  _RTL_SPLAY_LINKS *v14; // rbx

  v2 = *(RTL_SPLAY_LINKS **)(a1 + 16);
  if ( !v2 )
  {
    return 1;
  }
  v6 = *(_RTL_SPLAY_LINKS **)a2;
  v7 = 0LL;
  v8 = 0LL;
  v9 = 1;
  do
  {
    RightChild = v2[2].RightChild;
    v11 = v2;
    v12 = v2;
    if ( RightChild >= v6 && ((Parent = v2[1].Parent) != 0LL || v2[1].LeftChild) )
    {
      v14 = *(_RTL_SPLAY_LINKS **)(a2 + 40);
      if ( Parent > v14 || v14 == (_RTL_SPLAY_LINKS *)-1LL && !v6 )
      {
        goto LABEL_22;
      }
      if ( Parent <= v6 )
      {
        break;
      }
    }
    else
    {
      v14 = *(_RTL_SPLAY_LINKS **)(a2 + 40);
      if ( RightChild != v14 || v2[1].Parent != v6 )
      {
        v2 = v2->RightChild;
        goto LABEL_17;
      }
    }
    v7 = v2;
LABEL_22:
    v2 = v2->LeftChild;
LABEL_17:
    v8 = v11;
  }
  while ( v2 );
  if ( v2 )
  {
    v7 = v12;
  }
  while ( v7 && v7[1].Parent <= v14 )
  {
    if ( (v7[2].Parent != *(_RTL_SPLAY_LINKS **)(a2 + 24)
       || v7[2].LeftChild != *(_RTL_SPLAY_LINKS **)(a2 + 32)
       || HIDWORD(v7[1].RightChild) != *(_DWORD *)(a2 + 20))
      && (*(_QWORD *)(a2 + 8) || v7[1].LeftChild) )
    {
      v9 = 0;
      break;
    }
    v7 = RtlRealSuccessor(v7);
  }
  if ( v8 )
  {
    *(_QWORD *)(a1 + 16) = RtlSplay(v8);
  }
  return v9;
}

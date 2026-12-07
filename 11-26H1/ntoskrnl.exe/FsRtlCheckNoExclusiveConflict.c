/*
 * XREFs of FsRtlCheckNoExclusiveConflict
 * Callers:
 *     FsRtlFastCheckLockForRead
 *     FsRtlFastCheckLockForWrite
 * Callees:
 *     RtlRealSuccessor
 *     RtlSplay
 */

char __fastcall FsRtlCheckNoExclusiveConflict(
        __int64 a1,
        _RTL_SPLAY_LINKS **a2,
        _RTL_SPLAY_LINKS **a3,
        int a4,
        _RTL_SPLAY_LINKS *a5,
        _RTL_SPLAY_LINKS *a6)
{
  RTL_SPLAY_LINKS *v7; // rbx
  PRTL_SPLAY_LINKS v8; // rcx
  char v12; // bp
  RTL_SPLAY_LINKS *v13; // rax
  _RTL_SPLAY_LINKS *v14; // r10
  _RTL_SPLAY_LINKS *RightChild; // r9
  RTL_SPLAY_LINKS *v16; // rdi
  RTL_SPLAY_LINKS *v17; // r11
  _RTL_SPLAY_LINKS *Parent; // r8

  v7 = 0LL;
  v8 = 0LL;
  v12 = 1;
  v13 = *(RTL_SPLAY_LINKS **)(a1 + 16);
  if ( v13 )
  {
    v14 = *a2;
    while ( 1 )
    {
      RightChild = v13[2].RightChild;
      v16 = v13;
      v17 = v13;
      if ( RightChild >= v14 && ((Parent = v13[1].Parent) != 0LL || v13[1].LeftChild) )
      {
        if ( Parent > *a3 || *a3 == (_RTL_SPLAY_LINKS *)-1LL && !v14 )
        {
          goto LABEL_9;
        }
        if ( Parent <= v14 )
        {
          goto LABEL_11;
        }
      }
      else if ( RightChild != *a3 || v13[1].Parent != v14 )
      {
        v13 = v13->RightChild;
        goto LABEL_19;
      }
      v8 = v13;
LABEL_9:
      v13 = v13->LeftChild;
LABEL_19:
      v7 = v16;
      if ( !v13 )
      {
        goto LABEL_11;
      }
    }
  }
  v17 = 0LL;
LABEL_11:
  if ( v13 )
  {
    v8 = v17;
  }
  while ( v8 && *a3 >= v8[1].Parent )
  {
    if ( *a2 <= v8[2].RightChild && (v8[2].Parent != a5 || v8[2].LeftChild != a6 || HIDWORD(v8[1].RightChild) != a4) )
    {
      v12 = 0;
      break;
    }
    v8 = RtlRealSuccessor(v8);
  }
  if ( v7 )
  {
    *(_QWORD *)(a1 + 16) = RtlSplay(v7);
  }
  return v12;
}

/*
 * XREFs of FsRtlPrivateInsertExclusiveLock
 * Callers:
 *     FsRtlPrivateInsertLock
 *     FsRtlPrivateLock
 * Callees:
 *     RtlRealSuccessor
 */

PRTL_SPLAY_LINKS __fastcall FsRtlPrivateInsertExclusiveLock(__int64 a1, _RTL_SPLAY_LINKS *a2)
{
  RTL_SPLAY_LINKS *v3; // r8
  RTL_SPLAY_LINKS *v4; // rdx
  _RTL_SPLAY_LINKS *Parent; // r11
  PRTL_SPLAY_LINKS result; // rax
  char v8; // r9
  _RTL_SPLAY_LINKS *RightChild; // rsi
  RTL_SPLAY_LINKS *v10; // rbp
  _RTL_SPLAY_LINKS *v11; // r10
  _RTL_SPLAY_LINKS *v12; // rcx

  v3 = 0LL;
  v4 = *(RTL_SPLAY_LINKS **)(a1 + 16);
  if ( !v4 )
  {
    v8 = 0;
LABEL_11:
    result = 0LL;
    goto LABEL_12;
  }
  Parent = a2[1].Parent;
  result = 0LL;
  v8 = 0;
  do
  {
    RightChild = v4[2].RightChild;
    v10 = v4;
    if ( RightChild >= Parent && ((v11 = v4[1].Parent) != 0LL || v4[1].LeftChild) )
    {
      v12 = a2[2].RightChild;
      if ( v11 <= v12 && (v12 != (_RTL_SPLAY_LINKS *)-1LL || Parent) )
      {
        if ( v11 <= Parent )
        {
          break;
        }
        result = v4;
      }
      v4 = v4->LeftChild;
      v8 = 1;
    }
    else
    {
      if ( RightChild == a2[2].RightChild && v4[1].Parent == Parent )
      {
        result = v4;
        v4 = v4->LeftChild;
      }
      else
      {
        v4 = v4->RightChild;
      }
      v8 = 0;
    }
    v3 = v10;
  }
  while ( v4 );
  if ( v4 )
  {
    result = v10;
  }
  if ( !result )
  {
    goto LABEL_11;
  }
LABEL_12:
  a2->Parent = a2;
  a2->LeftChild = 0LL;
  a2->RightChild = 0LL;
  if ( result )
  {
    if ( result->RightChild )
    {
      if ( result->LeftChild )
      {
        result = RtlRealSuccessor(result);
      }
      result->LeftChild = a2;
    }
    else
    {
      result->RightChild = a2;
    }
    a2->Parent = result;
  }
  else if ( v3 )
  {
    if ( v8 )
    {
      v3->LeftChild = a2;
    }
    else
    {
      v3->RightChild = a2;
    }
    a2->Parent = v3;
  }
  else
  {
    *(_QWORD *)(a1 + 16) = a2;
  }
  return result;
}

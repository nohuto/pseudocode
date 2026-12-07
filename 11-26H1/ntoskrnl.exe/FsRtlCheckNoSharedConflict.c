/*
 * XREFs of FsRtlCheckNoSharedConflict
 * Callers:
 *     FsRtlFastCheckLockForWrite
 * Callees:
 *     FsRtlFindFirstOverlapInNode
 *     RtlSplay
 */

bool __fastcall FsRtlCheckNoSharedConflict(__int64 a1, unsigned __int64 *a2, unsigned __int64 *a3)
{
  RTL_SPLAY_LINKS *v3; // r9
  __int64 v4; // rbx
  RTL_SPLAY_LINKS *v5; // r10
  __int64 v9; // rdx
  unsigned __int64 v11; // r11
  RTL_SPLAY_LINKS *v12; // r8
  _RTL_SPLAY_LINKS *Parent; // rcx
  unsigned __int64 LeftChild; // rax
  __int64 v15; // rcx
  __int64 v16; // rcx

  v3 = *(RTL_SPLAY_LINKS **)(a1 + 8);
  v4 = 0LL;
  v5 = 0LL;
  if ( v3 )
  {
    v11 = *a2;
    while ( 1 )
    {
      v9 = (__int64)&v3[-1];
      v12 = v3;
      Parent = v3[-1].Parent;
      if ( v3[-1].RightChild >= (_RTL_SPLAY_LINKS *)v11
        && ((LeftChild = (unsigned __int64)Parent->LeftChild) != 0 || Parent->RightChild) )
      {
        if ( LeftChild <= *a3 && (*a3 != -1LL || v11) )
        {
          if ( LeftChild <= v11 )
          {
            goto LABEL_3;
          }
          v4 = (__int64)&v3[-1];
        }
        v3 = v3->LeftChild;
      }
      else
      {
        if ( Parent[2].Parent == (_RTL_SPLAY_LINKS *)*a3 && Parent->LeftChild == (_RTL_SPLAY_LINKS *)v11 )
        {
          goto LABEL_3;
        }
        v3 = v3->RightChild;
      }
      v5 = v12;
      if ( !v3 )
      {
        goto LABEL_3;
      }
    }
  }
  v9 = 0LL;
LABEL_3:
  if ( v3 )
  {
    v4 = v9;
  }
  if ( v5 )
  {
    *(_QWORD *)(a1 + 8) = RtlSplay(v5);
  }
  if ( ((v4 + 24) & -(__int64)(v4 != 0)) == 0 )
  {
    return 1;
  }
  v15 = -16LL;
  if ( v4 )
  {
    v15 = v4 + 8;
  }
  if ( !*(_BYTE *)v15 )
  {
    return 0;
  }
  v16 = -24LL;
  if ( v4 )
  {
    v16 = v4;
  }
  return FsRtlFindFirstOverlapInNode((_QWORD *)v16, a2, a3) == 0LL;
}

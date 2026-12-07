/*
 * XREFs of FsRtlDeleteKeyFromTunnelCache
 * Callers:
 *     <none>
 * Callees:
 *     ExAcquireFastMutex
 *     FsRtlEmptyFreePoolList
 *     KeReleaseGuardedMutex
 *     RtlDelete
 *     RtlDeleteNoSplay
 *     RtlRealSuccessor
 */

void __stdcall FsRtlDeleteKeyFromTunnelCache(TUNNEL *Cache, ULONGLONG DirectoryKey)
{
  RTL_SPLAY_LINKS *v4; // rbx
  char v5; // r15
  PRTL_SPLAY_LINKS v6; // rax
  PRTL_SPLAY_LINKS v7; // rbp
  RTL_SPLAY_LINKS *v8; // rax
  _RTL_SPLAY_LINKS *Parent; // rcx
  _RTL_SPLAY_LINKS *LeftChild; // rdx
  __int64 v11; // rcx
  _QWORD v12[9]; // [rsp+20h] [rbp-48h] BYREF

  if ( TunnelMaxEntries )
  {
    v4 = 0LL;
    v12[1] = v12;
    v5 = 1;
    v12[0] = v12;
    ExAcquireFastMutex(&Cache->Mutex);
    v6 = Cache->Cache;
    while ( v6 )
    {
      if ( v6[2].Parent < (_RTL_SPLAY_LINKS *)DirectoryKey )
      {
        if ( v4 )
        {
          goto LABEL_13;
        }
        v6 = v6->RightChild;
      }
      else
      {
        if ( v6[2].Parent <= (_RTL_SPLAY_LINKS *)DirectoryKey )
        {
          v4 = v6;
        }
        v6 = v6->LeftChild;
      }
    }
    while ( v4 )
    {
LABEL_13:
      v7 = RtlRealSuccessor(v4);
      if ( v4[2].Parent != (_RTL_SPLAY_LINKS *)DirectoryKey )
      {
        break;
      }
      if ( v5 )
      {
        Cache->Cache = RtlDelete(v4);
        v5 = 0;
      }
      else
      {
        RtlDeleteNoSplay(v4, &Cache->Cache);
      }
      v8 = v4 + 1;
      Parent = v4[1].Parent;
      if ( Parent->LeftChild != &v4[1]
        || (LeftChild = v4[1].LeftChild, LeftChild->Parent != v8)
        || (LeftChild->Parent = Parent,
            Parent->LeftChild = LeftChild,
            --Cache->NumEntries,
            v11 = v12[0],
            *(_QWORD **)(v12[0] + 8LL) != v12) )
      {
        __fastfail(3u);
      }
      v8->Parent = (_RTL_SPLAY_LINKS *)v12[0];
      v4[1].LeftChild = (_RTL_SPLAY_LINKS *)v12;
      v4 = v7;
      *(_QWORD *)(v11 + 8) = v8;
      v12[0] = v8;
    }
    KeReleaseGuardedMutex(&Cache->Mutex);
    FsRtlEmptyFreePoolList(v12);
  }
}

/*
 * XREFs of RtlDelete
 * Callers:
 *     FsRtlDeleteKeyFromTunnelCache
 *     FsRtlFastUnlockSingle
 *     FsRtlFastUnlockSingleExclusive
 *     FsRtlFastUnlockSingleShared
 *     FsRtlPrivateFastUnlockAll
 *     FsRtlPruneTunnelCache
 *     PfxRemovePrefix
 *     RtlDeleteElementGenericTable
 *     RtlRemoveUnicodePrefix
 * Callees:
 *     RtlSplay
 *     SwapSplayLinks
 */

PRTL_SPLAY_LINKS __stdcall RtlDelete(PRTL_SPLAY_LINKS Links)
{
  __int64 *LeftChild; // rcx
  PRTL_SPLAY_LINKS result; // rax
  _RTL_SPLAY_LINKS *v4; // rcx
  _RTL_SPLAY_LINKS *Parent; // rcx
  __int64 v6; // rdx
  __int64 v7; // rdx

  LeftChild = (__int64 *)Links->LeftChild;
  if ( LeftChild && Links->RightChild )
  {
    for ( ; LeftChild[2]; LeftChild = (__int64 *)LeftChild[2] )
    {
      ;
    }
    SwapSplayLinks(LeftChild, (__int64 *)Links);
  }
  result = Links->LeftChild;
  if ( result || (result = Links->RightChild) != 0LL )
  {
    Parent = Links->Parent;
    if ( Links->Parent == Links )
    {
      result->Parent = result;
      return result;
    }
    v7 = 8LL;
    if ( Parent->LeftChild != Links )
    {
      v7 = 16LL;
    }
    *(_RTL_SPLAY_LINKS **)((char *)&Parent->Parent + v7) = result;
    v4 = Links->Parent;
    result->Parent = Links->Parent;
    return RtlSplay(v4);
  }
  v4 = Links->Parent;
  if ( Links->Parent != Links )
  {
    v6 = 8LL;
    if ( v4->LeftChild != Links )
    {
      v6 = 16LL;
    }
    *(_RTL_SPLAY_LINKS **)((char *)&v4->Parent + v6) = 0LL;
    return RtlSplay(v4);
  }
  return result;
}

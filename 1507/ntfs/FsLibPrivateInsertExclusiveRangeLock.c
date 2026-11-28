/*
 * XREFs of FsLibPrivateInsertExclusiveRangeLock @ 0x1C0001248
 * Callers:
 *     FsLibPrivateInsertRangeLock @ 0x1C001D6E0 (FsLibPrivateInsertRangeLock.c)
 * Callees:
 *     FsLibFindFirstOverlappingExclusiveRangeNode @ 0x1C00012AC (FsLibFindFirstOverlappingExclusiveRangeNode.c)
 */

PRTL_SPLAY_LINKS __fastcall FsLibPrivateInsertExclusiveRangeLock(__int64 a1, _RTL_SPLAY_LINKS *a2)
{
  PRTL_SPLAY_LINKS result; // rax
  char v5; // [rsp+40h] [rbp+8h] BYREF
  _RTL_SPLAY_LINKS *v6; // [rsp+48h] [rbp+10h] BYREF

  result = (PRTL_SPLAY_LINKS)FsLibFindFirstOverlappingExclusiveRangeNode(
                               *(_QWORD *)(a1 + 16),
                               (int)a2 + 24,
                               (int)a2 + 48,
                               (unsigned int)&v6,
                               (__int64)&v5);
  a2->Parent = a2;
  a2->LeftChild = 0LL;
  a2->RightChild = 0LL;
  if ( result )
  {
    if ( !result->RightChild )
    {
LABEL_9:
      result->RightChild = a2;
      goto LABEL_10;
    }
    if ( result->LeftChild )
      result = RtlRealSuccessor(result);
  }
  else
  {
    result = v6;
    if ( !v6 )
    {
      *(_QWORD *)(a1 + 16) = a2;
      return result;
    }
    if ( !v5 )
      goto LABEL_9;
  }
  result->LeftChild = a2;
LABEL_10:
  a2->Parent = result;
  return result;
}

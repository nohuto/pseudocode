/*
 * XREFs of FsLibPrivateCheckForExclusiveRangeLockAccess @ 0x1C000149C
 * Callers:
 *     FsLibLockRange @ 0x1C001D4B4 (FsLibLockRange.c)
 *     FsLibPrivateCheckWaitingRangeLocks @ 0x1C004C21C (FsLibPrivateCheckWaitingRangeLocks.c)
 * Callees:
 *     FsLibFindFirstOverlappingExclusiveRangeNode @ 0x1C00012AC (FsLibFindFirstOverlappingExclusiveRangeNode.c)
 *     FsLibFindFirstOverlappingSharedRangeNode @ 0x1C001D93C (FsLibFindFirstOverlappingSharedRangeNode.c)
 *     FsLibFindFirstOverlapInRangeNode @ 0x1C004C194 (FsLibFindFirstOverlapInRangeNode.c)
 */

char __fastcall FsLibPrivateCheckForExclusiveRangeLockAccess(__int64 a1, unsigned __int64 *a2)
{
  _RTL_SPLAY_LINKS *v4; // rcx
  __int64 v5; // rax
  _QWORD *v6; // rax
  __int64 FirstOverlappingSharedRangeNode; // rax
  PRTL_SPLAY_LINKS v9; // rax
  __int64 v10; // rax
  _QWORD *FirstOverlappingExclusiveRangeNode; // rax
  PRTL_SPLAY_LINKS Links; // [rsp+40h] [rbp+8h] BYREF

  v4 = 0LL;
  Links = 0LL;
  v5 = *(_QWORD *)(a1 + 8);
  if ( v5 )
  {
    FirstOverlappingSharedRangeNode = FsLibFindFirstOverlappingSharedRangeNode(
                                        v5,
                                        (_DWORD)a2,
                                        (int)a2 + 24,
                                        (unsigned int)&Links,
                                        0LL);
    if ( FirstOverlappingSharedRangeNode )
    {
      v10 = *(_BYTE *)(FirstOverlappingSharedRangeNode - 16)
          ? FsLibFindFirstOverlapInRangeNode(FirstOverlappingSharedRangeNode - 24, a2, a2 + 3)
          : *(_QWORD *)(FirstOverlappingSharedRangeNode - 24);
      if ( v10 && (a2[1] || *(_QWORD *)(v10 + 16)) )
        return 0;
    }
    v4 = Links;
    if ( Links )
    {
      v9 = RtlSplay(Links);
      v4 = 0LL;
      *(_QWORD *)(a1 + 8) = v9;
      Links = 0LL;
    }
  }
  v6 = *(_QWORD **)(a1 + 16);
  if ( v6 )
  {
    FirstOverlappingExclusiveRangeNode = FsLibFindFirstOverlappingExclusiveRangeNode(v6, a2, a2 + 3, &Links, 0LL);
    if ( !FirstOverlappingExclusiveRangeNode || !a2[1] && !FirstOverlappingExclusiveRangeNode[4] )
    {
      v4 = Links;
      goto LABEL_3;
    }
    return 0;
  }
LABEL_3:
  if ( v4 )
    *(_QWORD *)(a1 + 16) = RtlSplay(v4);
  return 1;
}

/*
 * XREFs of MiMovePageToFreeList
 * Callers:
 *     MiCanPageBeScrubbed
 * Callees:
 *     MiGetPfnPageSizeIndex
 *     MiInsertPageInFreeOrZeroedList
 *     MiPageToNode
 *     MiUnlinkFreeOrZeroedPage
 *     MiUpdatePageMoveInProgressInternal
 */

_BOOL8 __fastcall MiMovePageToFreeList(ULONG_PTR BugCheckParameter2)
{
  __int64 v2; // rbp
  unsigned int PfnPageSizeIndex; // edi
  __int64 v4; // rbx
  __int64 v5; // rbx
  unsigned int v6; // r8d
  signed __int32 v8[18]; // [rsp+0h] [rbp-48h] BYREF

  v2 = 48 * BugCheckParameter2 - 0x220000000000LL;
  PfnPageSizeIndex = MiGetPfnPageSizeIndex(v2);
  v4 = *((_QWORD *)qword_140E2EF88 + ((*(_QWORD *)(v2 + 40) >> 43) & 0x3FFLL));
  v5 = 56320LL * (unsigned int)MiPageToNode(BugCheckParameter2) + *(_QWORD *)(v4 + 16);
  MiUpdatePageMoveInProgressInternal(v5, PfnPageSizeIndex, 1, 0);
  MiUnlinkFreeOrZeroedPage(BugCheckParameter2, 0LL, 0);
  MiInsertPageInFreeOrZeroedList(BugCheckParameter2, 66);
  MiUpdatePageMoveInProgressInternal(v5, PfnPageSizeIndex, 0, 0);
  _InterlockedOr(v8, v6);
  return (*(_DWORD *)(v2 + 32) & 0x70000) == 0x10000;
}

/*
 * XREFs of ExpFreePoolChecks
 * Callers:
 *     ?ScrubCache@CUmaFnEnt@@AEAAXXZ
 *     ExAllocateContiguousHeapPool
 *     ExAllocateHeapPoolShortLived
 *     ExFreeHeapPool
 *     ExpAllocatePoolWithTagFromNode
 *     ExpFreeHeapSpecialPool
 *     ExRemovePoolTag
 * Callees:
 *     ExpCheckForLookaside
 *     ExpCheckForResource
 *     ExpCheckForWorker
 *     KeCheckForTimer
 *     VfPtFreePoolNotification
 */

void __fastcall ExpFreePoolChecks(__int64 *BugCheckParameter3, int a2, __int64 a3, char a4, __int64 a5)
{
  if ( (ExpPoolFlags & 0x207) != 0 )
  {
    if ( (ExpPoolFlags & 0x200) != 0 && (a4 & 0xC0) != 0 )
    {
      ExpCheckForLookaside(BugCheckParameter3, a3);
    }
    if ( (ExpPoolFlags & 1) != 0 )
    {
      KeCheckForTimer((ULONG_PTR)BugCheckParameter3, a3);
    }
    if ( (ExpPoolFlags & 4) != 0 )
    {
      ExpCheckForResource(BugCheckParameter3, a3);
    }
    if ( (ExpPoolFlags & 2) != 0 )
    {
      ExpCheckForWorker((ULONG_PTR)BugCheckParameter3, a3);
    }
  }
  if ( (ExpPoolFlags & 0x10) != 0 )
  {
    VfPtFreePoolNotification((unsigned __int64)BugCheckParameter3, a2, a3, a5);
  }
}

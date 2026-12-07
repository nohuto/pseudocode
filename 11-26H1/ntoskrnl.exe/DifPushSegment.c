/*
 * XREFs of DifPushSegment
 * Callers:
 *     DifClearCallerContext
 *     DifObjTrkFreeNode
 *     DifPopThreadContextData
 *     DifPushThreadContextData
 *     DifSetCallerContext
 * Callees:
 *     memset_0
 *     RtlpInterlockedPushEntrySList
 */

_SLIST_ENTRY *__fastcall DifPushSegment(__int64 a1, _SLIST_ENTRY *a2)
{
  _SLIST_ENTRY *result; // rax

  result = a2;
  if ( a2 )
  {
    memset_0(a2, 0, *(unsigned int *)(a1 + 40));
    RtlpInterlockedPushEntrySList((PSLIST_HEADER)(a1 + 16), a2);
    result = (_SLIST_ENTRY *)a1;
    _InterlockedDecrement((volatile signed __int32 *)(a1 + 48));
  }
  return result;
}

/*
 * XREFs of PfTFullEventListAdd
 * Callers:
 *     PfpEventHandleFullBuffer
 *     PfpFlushEventBuffers
 * Callees:
 *     PfFbBufferListInsertInFree
 *     RtlpInterlockedPopEntrySList
 *     RtlpInterlockedPushEntrySList
 */

PSLIST_ENTRY __fastcall PfTFullEventListAdd(__int64 a1, _SLIST_ENTRY *a2)
{
  _SLIST_HEADER *v2; // rdi
  PSLIST_ENTRY result; // rax

  v2 = (_SLIST_HEADER *)(a1 + 544);
  RtlpInterlockedPushEntrySList((PSLIST_HEADER)(a1 + 544), a2);
  while ( 1 )
  {
    result = (PSLIST_ENTRY)LOWORD(v2->Alignment);
    if ( (unsigned int)result <= *(_DWORD *)(a1 + 560) )
    {
      break;
    }
    result = RtlpInterlockedPopEntrySList(v2);
    if ( !result )
    {
      break;
    }
    PfFbBufferListInsertInFree(
      (_SLIST_ENTRY *)(a1 + 416),
      result,
      LODWORD(result[2].Next) - (_DWORD)result,
      *((_DWORD *)&result[2].Next + 3),
      1);
  }
  return result;
}
